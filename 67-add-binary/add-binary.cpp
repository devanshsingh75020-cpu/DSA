class Solution {
public:
    string addBinary(string a, string b) {
        int carry = 0;
        int res = 0;
        int sum = 0;
        string str = "";

        reverse(a.begin(), a.end());
        reverse(b.begin(), b.end());

        int minLen = min(a.size(), b.size());
        int maxLen = max(a.size(), b.size());

        for (int i = 0; i < minLen; i++) {
            int x = a[i] - '0';
            int y = b[i] - '0';

            sum = x + y + carry;

            if (sum == 0) {
                res = 0;
                carry = 0;
            }
            if (sum == 1) {
                res = 1;
                carry = 0;
            }
            if (sum == 2) {
                res = 0;
                carry = 1;
            }
            if (sum == 3) {
                res = 1;
                carry = 1;
            }
            str.push_back(res + '0');
        }

        for (int i = minLen; i < maxLen; i++) {
            if (a.size() > b.size()) {
                sum = (a[i] - '0') + carry;
            } else {
                sum = (b[i] - '0') + carry;
            }

            if (sum == 0) {
                res = 0;
                carry = 0;
            }
            if (sum == 1) {
                res = 1;
                carry = 0;
            }
            if (sum == 2) {
                res = 0;
                carry = 1;
            }
            str.push_back(res + '0');
        }

        if (carry == 1) {
            str.push_back('1');
        }

        reverse(str.begin(), str.end());
        return str;
    }
};