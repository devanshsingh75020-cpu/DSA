class Solution {
public:
    bool isPathCrossing(string path) {
        unordered_map<char,pair<int,int>>mp;
        mp['N']={1,0};
        mp['S']={-1,0};
        mp['E']={0,1};
        mp['W']={0,-1};

        set<pair<int,int>> st;

        int x = 0, y = 0;
        st.insert({x, y});

        for(int i = 0; i < path.size(); i++) {
            x += mp[path[i]].first;
            y += mp[path[i]].second;

            if(st.find({x, y}) != st.end())
                return true;

            st.insert({x, y});
        }
        return false;
    }
};