class Solution {
public:
    int longestPalindrome(string s) {
        //1. Store freq of all chars in an array.

        //2. count all pairs of characters after found convert them back to find the total no of letters from total pairs. bc, a palli is just made of mirrored chars, but pairs, unless one single char in the middle.

        //3. if any left over char is there just add it to the len. 

        //Step-1. 128 bc upper and lower case and ascii ranges from 65 to 122, so 128 is just a safe option.
        int freq[128] = {0}; //all are now set to zero.

        for(char c : s) freq[c]++; //so when you write freq[c]++, it automatically searches for freq[97] (if c is 'a').

        //Step-2. traverse freq and count all pairs and then convert them back.
        int len = 0;
        for(int i = 0; i < 128; i++){ // we could have started from 65 also instead of 0 bc 65 is ascii for 'A' but from 0 to 128 is just safer and does no harm to computer
            len += freq[i] / 2 * 2;  // so if freq for a = 5, then 5/2 is 2 pairs, for no of chars, multiply it back with 2 since it was divided with 2.
        }

        if(len < s.size()) len++; //something for the middle was left over so add that char.

        return len;
    }
};