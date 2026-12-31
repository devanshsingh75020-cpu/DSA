class Solution {
public:
    vector<int> findOriginalArray(vector<int>& changed) {
        sort(changed.begin(), changed.end());

        int n = changed.size();

        if(n % 2 == 1) return {};

        vector<int> ans;
        unordered_map<int,int>mp;

        for(int i=0; i<n; i++){
            mp[changed[i]]++;
        }

        for(int i=0; i<n; i++){
            // Fix 1: Skip if already used as a doubled element
            if(mp.find(changed[i]) == mp.end()){
                continue;
            }

            // Fix 2: Handle the edge case where changed[i] == 0 (need at least two 0s)
            if(changed[i] == 0 && mp[0] % 2 == 1){
                return {};
            }

            if(mp.find(2*changed[i])!=mp.end() && mp.find(changed[i])!=mp.end()){
                ans.push_back(changed[i]);
                mp[changed[i]]--;
                mp[2*changed[i]]--;

                if(mp[changed[i]]==0)
                  mp.erase(changed[i]);
                
                // Fix 4: Added [i] and checked mp.find(...) first so it doesn't re-insert 0
                if(mp[2*changed[i]]==0){
                    mp.erase(2*changed[i]);
                }
            }
            else{
                return {}; // Fix 5: Changed [] to {}
            }
        }
        return ans;
    }
};