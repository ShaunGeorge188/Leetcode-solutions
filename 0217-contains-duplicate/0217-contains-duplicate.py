class Solution:
    def containsDuplicate(self, nums: list[int]) -> bool:
        s = set()
        for p in nums:
            if p in s:
                return True
            s.add(p)
        return False