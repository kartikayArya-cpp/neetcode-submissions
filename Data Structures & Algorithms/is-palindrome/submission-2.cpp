class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size();
        int left = 0;
        int right = n - 1;

        while (left < right) {
            char a = s[left];
            char b = s[right];

            bool aIsAlphaNum = (a >= 'a' && a <= 'z') || (a >= 'A' && a <= 'Z') || (a >= '0' && a <= '9');
            bool bIsAlphaNum = (b >= 'a' && b <= 'z') || (b >= 'A' && b <= 'Z') || (b >= '0' && b <= '9');

            if (!aIsAlphaNum) {
                left++;
                continue;
            }
            if (!bIsAlphaNum) {
                right--;
                continue;
            }

            if (a >= 'A' && a <= 'Z') {
                a = a - 'A' + 'a';
            }
            if (b >= 'A' && b <= 'Z') {
                b = b - 'A' + 'a';
            }

            if (a != b) {
                return false;
            }

            left++;
            right--;
        }

        return true;
    }
};