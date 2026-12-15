class Solution {
public:
    int maxActiveSectionsAfterTrade(string s) {
        int totalOnes = 0;
        for (char c : s) {
            if (c == '1') totalOnes++;
        }

        string t = "1" + s + "1";
        int n = t.size();
        vector<pair<char, int>> blocks;
        
        for (int i = 0; i < n; ) {
            int j = i;
            while (j < n && t[j] == t[i]) {
                j++;
            }
            blocks.push_back({t[i], j - i});
            i = j;
        }

        int maxGain = 0;
        for (int i = 1; i + 1 < blocks.size(); ++i) {
            if (blocks[i].first == '1' && blocks[i - 1].first == '0' && blocks[i + 1].first == '0') {
                maxGain = max(maxGain, blocks[i - 1].second + blocks[i + 1].second);
            }
        }

        return totalOnes + maxGain;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna