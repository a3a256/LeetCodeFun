class Solution {
public:
    int minMoves(vector<int>& nums) {
        int big = *max_element(nums.begin(), nums.end());
        int i, res;
        res = 0;
        for(i=0; i<nums.size(); i++){
            res += (big - nums[i]);
        }
        return res;
    }
};
