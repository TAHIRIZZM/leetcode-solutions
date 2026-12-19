from collections import defaultdict
from typing import List


class Solution:
    def groupAnagrams(self, strs: List[str]) -> List[List[str]]:
        """Group strings that are anagrams using character frequency keys."""
        groups: dict[tuple[int, ...], List[str]] = defaultdict(list)
        for word in strs:
            counts = [0] * 26
            for ch in word:
                counts[ord(ch) - ord("a")] += 1
            groups[tuple(counts)].append(word)
        return list(groups.values())


if __name__ == "__main__":
    sol = Solution()

    def normalize(res: List[List[str]]) -> List[List[str]]:
        return sorted([sorted(group) for group in res])

    assert normalize(sol.groupAnagrams(["eat", "tea", "tan", "ate", "nat", "bat"])) == [
        ["ate", "eat", "tea"],
        ["bat"],
        ["nat", "tan"],
    ]
    assert normalize(sol.groupAnagrams([""])) == [[""]]
    assert normalize(sol.groupAnagrams(["a"])) == [["a"]]
    print("0049-group-anagrams: all local tests passed!")
