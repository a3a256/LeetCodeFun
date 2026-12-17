// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int start = 1;
        int end = n;
        int mid;
        int cur;
        while(start <= end){
            mid = (start+end)/2;
            if(isBadVersion(mid)){
                cur = mid;
                end = mid-1;
            }
        }
    }
};
