class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // <k: sorted string, v: vector of unsorted strings>

        std::unordered_map<string, vector<string>> res;
        
        for (const string& str : strs) {

            // deep copy so we can scramble the letters
            std::string key = str;
            std::sort(key.begin(), key.end());

            // will dynamically allocate the vec, if it does not exist at that key
            res[key].push_back(str);
        }

        
        vector<vector<string>> fres;
        fres.reserve(res.size());
        for (auto& [key, group] : res) {
            fres.push_back(std::move(group));
        }
        

        return fres;
    }
};
