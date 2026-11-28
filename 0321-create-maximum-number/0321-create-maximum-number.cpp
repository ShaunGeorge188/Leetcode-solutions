#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<int> maxNumber(vector<int>& nums1, vector<int>& nums2, int k) {
        int m = nums1.size();
        int n = nums2.size();
        vector<int> best(k, 0);

        int start = max(0, k - n);
        int end = min(k, m);

        for (int i = start; i <= end; ++i) {
            vector<int> sub1 = maxSubsequence(nums1, i);
            vector<int> sub2 = maxSubsequence(nums2, k - i);
            vector<int> candidate = merge(sub1, sub2);
            
            if (candidate > best) {
                best = move(candidate);
            }
        }

        return best;
    }

private:
    // Monotonic stack to extract the largest subsequence of length len
    vector<int> maxSubsequence(const vector<int>& nums, int len) {
        vector<int> stack;
        int drop = (int)nums.size() - len; // Number of digits allowed to discard

        for (int num : nums) {
            while (!stack.empty() && drop > 0 && stack.back() < num) {
                stack.pop_back();
                --drop;
            }
            stack.push_back(num);
        }

        stack.resize(len);
        return stack;
    }

    // Returns true if sub1[p1:] > sub2[p2:] lexicographically
    bool greaterSuffix(const vector<int>& sub1, int p1, const vector<int>& sub2, int p2) {
        int n1 = sub1.size(), n2 = sub2.size();
        while (p1 < n1 && p2 < n2 && sub1[p1] == sub2[p2]) {
            ++p1;
            ++p2;
        }
        // If sub2 ran out of elements, sub1 is considered greater
        return p2 == n2 || (p1 < n1 && sub1[p1] > sub2[p2]);
    }

    // Greedily merges two subsequences into the maximum possible array
    vector<int> merge(const vector<int>& sub1, const vector<int>& sub2) {
        int n1 = sub1.size(), n2 = sub2.size();
        vector<int> merged;
        merged.reserve(n1 + n2);

        int p1 = 0, p2 = 0;
        while (p1 < n1 || p2 < n2) {
            if (greaterSuffix(sub1, p1, sub2, p2)) {
                merged.push_back(sub1[p1++]);
            } else {
                merged.push_back(sub2[p2++]);
            }
        }

        return merged;
    }
};