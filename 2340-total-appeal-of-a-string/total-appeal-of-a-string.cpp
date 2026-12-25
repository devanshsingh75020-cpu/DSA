class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        vector<int>prev(n,-1);
        vector<int>next(n,n);
        vector<int>last(26,-1);

        for(int i=0; i<n; i++){
            prev[i]=last[s[i]-'a'];
            last[s[i]-'a'] = i;
        }

        for(int i = 0; i < 26; i++)
            last[i] = n;

        for(int i = n-1; i >= 0; i--) {
            next[i] = last[s[i]-'a'];
            last[s[i]-'a'] = i;
        }

        long long ans=0;

        for(int i=0; i<n; i++){
            ans+=1LL*(n-i)*(i-prev[i]);
        }
        return ans;
    }
};