class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>ans(nums.size());
        long long prod=1;
        long long p=1;
        int zerocount=0;

        for(int i=0; i<nums.size(); i++){
            if(nums[i]!=0) p*=nums[i];
            prod*=nums[i];

            if(nums[i] == 0) zerocount++;
        }

        for(int i=0; i<nums.size(); i++){
            if(nums[i]==0 && zerocount==1) ans[i]=p;
            else if(nums[i]==0) ans[i]=prod;
            else ans[i]=prod/nums[i];
        }

        return ans;
    }
};