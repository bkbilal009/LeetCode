class Solution {
public:
    bool isPalindrome(int x) {

        if (x < 0 || (x % 10 == 0 && x != 0)) {
            return false;
        }

        int revN = 0;
        int dup = x;
        while(x > revN){
            int last = x%10;
            revN = (revN*10) + last;
            x = x/10;
            }

        return (x == revN || x == revN / 10);
    }
};