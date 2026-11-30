class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int, int>freq;
        for(int i : nums){
            freq[i]++;
        }
        int n = nums.size();
        for(auto& i : freq){
            if (i.second > (n / 2)) return i.first;
        }
        return -1;
    }
};