class Solution {
public:
    string reverseWords(string s) 
    { // 1. Reverse the entire string
        reverse(s.begin(), s.end());
        
        int n = s.length();
        int idx = 0; // Tracks the position for the cleaned string
        
        for (int i = 0; i < n; i++) {
            if (s[i] != ' ') {
                // Add a single space before the next word (if not the first word)
                if (idx != 0) s[idx++] = ' ';
                
                // Copy the word to the front and find its end
                int start = idx;
                while (i < n && s[i] != ' ') {
                    s[idx++] = s[i++];
                }
                
                // 2. Reverse the individual word back to normal
                reverse(s.begin() + start, s.begin() + idx);
            }
        }
        
        // Remove trailing characters left over from extra spaces
        s.resize(idx);
        return s;
    }
};
