#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

class Solution {
public:
    std::vector<std::vector<std::string>> groupAnagrams(std::vector<std::string>& strs) {
        std::unordered_map<std::string, std::vector<std::string>> groups;
        for (const std::string& word : strs) {
            std::string key = word;
            std::sort(key.begin(), key.end());
            groups[key].push_back(word);
        }
        std::vector<std::vector<std::string>> result;
        result.reserve(groups.size());
        for (auto& [_, group] : groups) {
            result.push_back(std::move(group));
        }
        return result;
    }
};

static std::vector<std::vector<std::string>> normalize(std::vector<std::vector<std::string>> res) {
    for (auto& g : res) {
        std::sort(g.begin(), g.end());
    }
    std::sort(res.begin(), res.end());
    return res;
}

int main() {
    Solution sol;

    std::vector<std::string> s1{"eat", "tea", "tan", "ate", "nat", "bat"};
    std::vector<std::vector<std::string>> expected1{{"ate", "eat", "tea"}, {"bat"}, {"nat", "tan"}};
    assert(normalize(sol.groupAnagrams(s1)) == expected1);

    std::vector<std::string> s2{""};
    assert((normalize(sol.groupAnagrams(s2)) == std::vector<std::vector<std::string>>{{""}}));

    std::vector<std::string> s3{"a"};
    assert((normalize(sol.groupAnagrams(s3)) == std::vector<std::vector<std::string>>{{"a"}}));

    std::cout << "0049-group-anagrams: all local tests passed!\n";
    return 0;
}
