from collections import defaultdict
class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        mp = defaultdict(list);
        for i in range(len(strs)):
            temp = strs[i]
            real = "".join(sorted(temp))
            mp[real].append(temp);
        ans = list(mp.values())
        return ans
