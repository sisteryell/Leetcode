class Solution {
public:
    string reverseVowels(string s) {
        int n = s.size();
        int left = 0, right = n - 1;
        string vowels = "aeiouAEIOU";
        while(left < right) {
            while(left < right and vowels.find(s[left]) == string::npos) {
                left++;
            }
            while(left < right and vowels.find(s[right]) == string::npos) {
                right--;
            }
            swap(s[left], s[right]);
            left++;
            right--;
        }
        return s;
    }
};