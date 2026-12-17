class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {

        // inverted index: a search data structure that maps content to where it lives
        unordered_map<string, size_t> idx;

        vector<vector<string>> res;

        for (auto& s : strs) {
            string key = s;
            sort(key.begin(), key.end());

            // try to get inverted index, otherwise assign a fresh one
            auto [it, inserted] = idx.try_emplace(std::move(key), res.size());

            // new key, gets a new row using an empty vector ctor
            if (inserted) res.emplace_back();

            // nit: technically modifies the input by invalidating its ownership
            res[it->second].push_back(move(s));
        }

        return res;
        
    }
};
