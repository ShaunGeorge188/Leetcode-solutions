class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char>seen;
        int l = 0;
        int m = 0;

        for(int r = 0; r < s.size(); r++){
            while(seen.count(s[r]) > 0){
                seen.erase(s[l]);
                l+=1;
            }
            seen.insert(s[r]);
            int d = r - l + 1;
            m = max(m, d);
        }
        return m;
    }
};