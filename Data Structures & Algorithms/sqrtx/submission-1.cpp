class Solution {
public:
// Binary Search on Answer
    int mySqrt(int x) {
        int start = 0, end = x;
        int ans;
        while(start <= end){
            int mid = start + (end-start)/2;

            if(1ll * mid * mid <= x){
                ans = mid;
                start = mid + 1;
            }

            else
                end = mid - 1;

        }
        return ans;
    }
};