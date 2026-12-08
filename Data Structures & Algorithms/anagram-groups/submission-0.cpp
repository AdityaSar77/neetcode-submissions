#include <algorithm>
#include <unordered_map>
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        /*
        strs = ["eat","tea","tan","ate","nat","bat"]
        
        input = vector<string>
        output = vector<vector<string>>
        hashmap
        key = string, sorted
        value = latest index
        vector<vector<string>> anagrams_grouped = {};
        
        iterate through strs (from 0 to strs.size())
        first, sort strs[i] (call it "sorted_strs")
        search for sorted_strs in hashmap
        if sorted_strs not found {
            anagrams_grouped.append(strs[i]);
            hashmap(sorted_strs) = anagrams_grouped.size() - 1;
        }
        
        else if sorted_strs found {
            anagrams_grouped[hashmap(sorted_strs)].append(strs[i]);
        }

        end loop

        return anagrams_grouped;             
        */

        vector<vector<string>> anagrams_grouped;
        int size = strs.size();
        if (size <= 1) {
            anagrams_grouped.push_back(strs);
            return anagrams_grouped;
        }

        std::unordered_map<string, int> hashmap;

        for (int i = 0; i < size; i++) {
           string sorted_str = strs[i];
           std::sort(sorted_str.begin(), sorted_str.end());

           if (hashmap.find(sorted_str) == hashmap.end()) {
            anagrams_grouped.push_back({strs[i]});
            hashmap[sorted_str] = anagrams_grouped.size() - 1;
           }

           else {
            anagrams_grouped[hashmap[sorted_str]].push_back(strs[i]);
           }
        }
        return anagrams_grouped;
    }
};