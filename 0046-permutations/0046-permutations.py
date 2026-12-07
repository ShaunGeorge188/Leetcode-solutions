class Solution:
    def permute(self, nums: list[int]) -> list[list[int]]:
        res = []
        def bt(path):
            if(len(nums) == len(path)):
                res.append(path[:])
            for i in nums:
                if i not in path:
                    path.append(i)
                    bt(path)
                    path.pop()
        bt([])
        return res