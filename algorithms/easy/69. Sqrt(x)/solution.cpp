class Solution {
public:
    int mySqrt(int x) {
        long long start, end, mid, res;
        start = 0;
        end = x;
        res = 0;
        while(start<=end){
            mid = (start+end)/2;
            if(1LL*mid*mid == x){
                return mid;
            }else if(1LL*mid*mid < x){
                res = max(res, mid);
                start = mid+1;
            }else{
                end = mid-1;
            }
        }
        return res;
    }
};
