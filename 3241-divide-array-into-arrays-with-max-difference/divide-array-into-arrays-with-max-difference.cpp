class Solution {
public:
    vector<vector<int>> divideArray(vector<int>& nums, int k) {
        int n=nums.size();
        sort(nums.begin(),nums.end());

        vector<vector<int>>ans;

        if(n%3!=0){
            return {};
        }

        for(int i=0; i<n; i+=3){
            if(nums[i+2]-nums[i]>k){
                return {};
            }
            vector<int> temp(nums.begin() + i, nums.begin() + i + 3);
            ans.push_back(temp);
        }
        return ans;
    }
};