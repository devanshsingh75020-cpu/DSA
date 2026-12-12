class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();

        vector<int>idx;
        unordered_set<int> st;

        for(int i=0; i<n; i++){
            if(hamsters[i]=='H'){
                idx.push_back(i);
            }
        }

        for(auto i:idx){
            if(st.count(i-1) || st.count(i+1)){
                continue;
            }
            else if(i+1 < n && hamsters[i+1] == '.'){
                st.insert(i+1);
            }
            else if(i-1 >= 0 && hamsters[i-1] == '.'){
                st.insert(i-1);
            }
            else{
                return -1;
            }
        }
        return st.size();
    }
};