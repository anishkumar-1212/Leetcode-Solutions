#include <climits> // Required for INT_MAX and INT_MIN

class Solution {
public:
    int reverse(int x) {
        int reversed_x = 0;

        while (x != 0) {
            int remainder = x % 10;
            
            // Check for overflow before multiplying by 10
            if (reversed_x > INT_MAX / 10 || reversed_x < INT_MIN / 10) {
                return 0; 
            }
            
            reversed_x = reversed_x * 10 + remainder;
            x /= 10;    
        }
        return reversed_x;
    }
};
