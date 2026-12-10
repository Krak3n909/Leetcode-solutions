class Solution {
public:
    bool isPalindrome(int x) {
        if(x < 0)
        {
            return false;
        }
        long long tmp = 0;

        int xCopy = x;

        while(xCopy)
        {
            tmp *= 10;
            tmp += xCopy % 10;
            xCopy /= 10;
        }

        return tmp == x;
    }
};