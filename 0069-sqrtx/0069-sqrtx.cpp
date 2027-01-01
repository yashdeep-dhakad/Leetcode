  class Solution {
public:
    int mySqrt(int x) {
        int low = 0;
        int high = x;
        int ans = 0;

        while (low <= high) {
            long long mid = low + (high - low) / 2;
         long long a=mid*mid;
            if (a <= x) {
                ans = mid;
                low=mid+1;
            }
            else if(a > x) {
                high = mid - 1;
            }
            else{
                low=mid+1;
            }
        
        }

        return ans;
    }
};