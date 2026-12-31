class Solution {
public:
    vector<int> pancakeSort(vector<int>& arr) {
        int sz = arr.size();
        vector<int> ans;

        while (sz > 1) {
            int largest = INT_MIN;
            int lidx = 0;

            for (int i = 0; i < sz; i++) {
                if (arr[i] > largest) {
                    lidx = i;
                    largest = arr[i];
                }
            }

            if (lidx == sz - 1) {
                sz--;
                continue;
            }

            if (lidx != 0) {
                ans.push_back(lidx + 1);
                reverse(arr.begin(), arr.begin() + lidx + 1);
            }
            
            ans.push_back(sz);
            reverse(arr.begin(), arr.begin() + sz);

            sz--;
        }
        return ans;
    }
};