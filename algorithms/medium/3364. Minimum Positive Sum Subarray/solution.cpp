class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {
        int i, j, k, total, res;
        res = -1;
        for(i=l; i<=r; i++){
            total = 0;
            k = 0;
            for(j=0; j<nums.size(); j++){
                total += nums[j];
                if(j-k+1 == i){
                    if(total > 0){
                        res = (res == -1)? total:min(total, res);
                    }
                    total -= nums[k];
                    k++;
                }
            }
        }

        return res;
    }
};
