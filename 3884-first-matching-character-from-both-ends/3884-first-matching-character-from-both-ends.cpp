class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        for(int i = 0; i < n; i++) {
            int j = n - i - 1;
            if(s[i] == s[j]) {
                return i;
            }
        }
        return -1;
    }
};