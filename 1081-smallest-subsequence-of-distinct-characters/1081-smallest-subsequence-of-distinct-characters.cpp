class Solution {
public:
    string smallestSubsequence(string s) {
        int lastIndex[26] = {0};
        for (int i = 0; i < s.size(); ++i) {
            lastIndex[s[i] - 'a'] = i;
        }
        
        bool seen[26] = {false};
        string st = "";
        
        for (int i = 0; i < s.size(); ++i) {
            int curr = s[i] - 'a';
            if (seen[curr]) continue;
            
            while (!st.empty() && st.back() > s[i] && i < lastIndex[st.back() - 'a']) {
                seen[st.back() - 'a'] = false;
                st.pop_back();
            }
            
            st.push_back(s[i]);
            seen[curr] = true;
        }
        
        return st;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna