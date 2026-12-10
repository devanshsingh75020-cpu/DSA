class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>>mp;
        int i=0,j=0;

        for(int m=0; m<mappings.size(); m++){
           mp[mappings[m][0]].insert(mappings[m][1]);
        }

        while(i<s.size()){
                if(s[i]==sub[j] || mp[sub[j]].count(s[i])){
                    j++;
                    if(j == sub.size()){
                        break;
                    }
                }
                else{
                    i=i-j;
                    j=0;
                }
                i++;
        }
        if(j == sub.size()){
            return true;
        }
        return false;
    }
};