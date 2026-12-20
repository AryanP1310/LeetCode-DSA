class Solution {
public:
    int maxProduct(int n){
        int low = 0, high = 0;
        while (n > 0)
        {
            int digit = n % 10;
            if (digit >= low)
            {
                high = low;
                low = digit;
            }
            else if (digit > high)
            {
                high = digit;
            }
            n /= 10;
        }
        return high * low;
    }
};