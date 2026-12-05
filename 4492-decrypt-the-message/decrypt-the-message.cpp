class Solution {
public:
    string decryptMessage(string s) {
        auto shift = [&](char c, int x) -> char {
            c = c - 'a' - x;
            c = (c % 26 + 26) % 26;
            return char(c + 'a');
        };
        auto isAlpha = [&](char c) -> char { return c >= 'a' and c <= 'z'; };
        auto isNum = [&](char c) -> char { return c >= '0' and c <= '9'; };
        int n = s.size();
        string res = "", cur = "";
        for (int i = 0; i < n; i++) {
            if (isAlpha(s[i])) {
                cur += s[i];
            } else if(s[i] == '#'){
                ++i; // skip #
                int num = 0;
                while(i < n and isNum(s[i])) {
                    num  = num * 10 + (s[i] - '0');
                    ++i;
                }
                --i;
                for(auto c: cur) {
                    res += shift(c, num % 26);
                }
                cur = "";
            } else if(s[i] == ' ') {
                res += s[i];
            }
        }
        return res;
    }
};