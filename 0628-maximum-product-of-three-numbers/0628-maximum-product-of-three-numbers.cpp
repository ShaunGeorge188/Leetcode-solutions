class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int prod = 1;
        if (nums.size() <= 3) {
            for(int i : nums) prod *= i;
            return prod;
        } 
        //one key observation: negative numbers mulitply to become positive.
        // max product can be obtained in two ways:
        //1. product of all 3 largest +ve numbers
        //2. product of two smallest -ve numbers and of one +ve number.

        //sorting puts the smallest at the front and the largest at the back so both options are easy to pick.

        sort(nums.begin(), nums.end());
        int n = nums.size();
        int option1 = nums[n-1] * nums[n-2] * nums[n-3];
        int option2 = nums[0] * nums[1] * nums[n-1];

        return max(option1, option2);
    }
};