class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        if(len(s)!=len(t)):
            return False
        d={}
        for p in s:
            if p not in d:
                d[p] = 1
            else:
                d[p] = d[p] + 1
        for  p  in t:
            if p not in d:
                return False
            d[p] = d[p] -1
        for p in d.values():
            if(p!=0):
                return False
        return True