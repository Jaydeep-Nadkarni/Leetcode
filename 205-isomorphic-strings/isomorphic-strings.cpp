
class Solution {
public:
    bool isIsomorphic(string s, string t) {

        int map1[256] = {0};
        int map2[256] = {0};

        for(int i = 0; i < s.size(); i++)
        {
            if(map1[s[i]] != 0 && map1[s[i]] != t[i] + 1)
                return false;

            if(map2[t[i]] != 0 && map2[t[i]] != s[i] + 1)
                return false;

            map1[s[i]] = t[i] + 1;
            map2[t[i]] = s[i] + 1;
        }

        return true;
    }
};
