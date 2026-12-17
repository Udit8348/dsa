class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        // <k: sorted string, v: vector of unsorted strings>

        std::unordered_map<string, vector<string>> res;
        
        for (const string& str : strs) {
            std::string key = str;
            std::sort(key.begin(), key.end());

            // will dynamically allocate the vec, if it does not exist at that key
            res[key].push_back(str);
        }

        
        vector<vector<string>> fres;
        for (const pair<string, vector<string>>& r : res) {
            vector<string> t;
            for (const string & s : r.second) {
                t.push_back(s);
            }
            fres.push_back(t);
        }
        

        return fres;
    }
};
