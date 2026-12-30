class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;

        for(int i = 0; i < arr.size(); i++) {
            mp[arr[i]]++;
        }

        for(int i = 0; i < arr.size(); i++) {
            string str = arr[i];

            if(mp[str] == 1) {
                if(k == 1) return str;
                k--;
            }
        }

        return "";
    }
};