class Solution {
public:
    int secondHighest(string s) {
        int first = -1, second = -1;
        for (char ch : s) {
            int digit = ch - '0';
            if (digit >= 0 and digit <= 9) {
                if(digit > first) {
                    second = first;
                    first = digit;
                } else if (digit > second and digit < first) {
                    second = digit;
                }
            }
        }
        return second;
    }
};