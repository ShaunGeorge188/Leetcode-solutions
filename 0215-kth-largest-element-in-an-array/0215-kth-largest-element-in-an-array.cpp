class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        //so we need to solve it without sorting.
        //we can use min heap, which uses underlying algo to sort from smallest on top to largest on bottom.

        //step1-make a min heap by reverting the default priority queue(max-heap).

        priority_queue<int, vector<int>, greater<int>>pq;

        for(int x : nums){
            pq.push(x);
            if(pq.size() > k) pq.pop(); //it continues to chop off the small numbers that come on top as soon as the size exceeds k, so at last, when only three nums remain, the smallest at the top is the kth largest.
            
        }
        return pq.top();
    }
};