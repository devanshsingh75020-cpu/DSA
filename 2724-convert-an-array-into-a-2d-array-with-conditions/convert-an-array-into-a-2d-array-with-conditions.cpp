class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> ans;
        unordered_map<int,int> freq;

        for(int i = 0; i < n; i++){
            freq[nums[i]]++;
        }

        while(!freq.empty()){
            vector<int> temp;
            
            for(auto it = freq.begin(); it != freq.end();){
                temp.push_back(it->first);
                it->second--;

                if(it->second == 0){
                  it = freq.erase(it);
                }
                else{
                  it++;
                }
            }
            ans.push_back(temp);
        }
        return ans;
    }
};