class Solution {
public:
    int myAtoi(string s) {
        int i = 0;
        int l = s.size();
        // whitespce
        while (i<l and isspace(s[i])) {
            i++;
        }
        // agar string khatam ho gayi
        if (i == l) return 0;

        // +/-
        bool negative = false;
        if (s[i] == '-') {
            // negtive hai
            negative = true;
            i++;
        } else if (s[i] == '+') {
            // positive hai
            i++;
        } else if (!isdigit(s[i])) {
            // digit hi nahi mili
            return 0;
        }
        // itne sab k baad agar string khatam ho gayi
        if (i == l) return 0;

        // shuru k 0
        while (i<l and s[i] == '0') {
            i++;
        }
        if (i==l) return 0;

        // number mile
        int value = 0;
        int max = INT_MAX/10;
        int min = INT_MIN/10;
        while (i<l and isdigit(s[i])) {
            int digit = s[i]-'0';
            
            // overflow
            if (value > max) {
                return INT_MAX;
            } else if (value == max and digit>7) {
                return INT_MAX;
            }
            // underflow
            if (value < min) {
                return INT_MIN;
            } else if (value == min and digit>8) {
                return INT_MIN;
            }


            if (negative) {
                value = value*10 - digit;
            } else {
                value = value*10 + digit;
            }
            i++;
        }
        return value;
    }
};