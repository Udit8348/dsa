class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        // inverted index: a search data structure that maps content to where it lives
        unordered_map<string, int> idx;

        vector<vector<string>> res;

        for (auto& s : strs) {
            string key = s;
            sort(key.begin(), key.end());

            // try to get inverted index, otherwise assign a fresh one
            auto [it, inserted] = idx.try_emplace(move(key), res.size());

            // new key, gets a new row
            if (inserted) res.push_back({});

            res[it->second].push_back(move(s));
        }

        return res;
        
    }
};
