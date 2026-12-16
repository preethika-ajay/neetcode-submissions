class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) {
            return false;
        }

        // sort(s.begin(), s.end());
        // sort(t.begin(), t.end());

        // if (s == t) return true;
        // return false;

        // hashmap
        // unordered_map<char, int> s_map;
        // unordered_map<char, int> t_map;

        int n = s.length();

        // for (int i = 0; i < n; i ++){
        //     s_map[s[i]] ++;
        //     t_map[t[i]] ++; 
        // }

        // return s_map == t_map;

        // hashmap with arrays

        vector<int> count(26, 0);

        for (int i = 0; i <  n; i ++){
            count[s[i] - 'a'] ++;
            count[t[i] - 'a'] --;
        }

        for (auto val : count) {
            if (val != 0) {
                return false;
            }
        }

        return true;
    }
};
