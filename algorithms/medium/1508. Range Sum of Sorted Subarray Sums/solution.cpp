class Solution {
public:
    int rangeSum(vector<int>& nums, int n, int left, int right) {
        vector<int> v;
        int i, j;
        for(i=0; i<nums.size(); i++){
            for(j=i; j<nums.size(); j++){
                if(j == i){
                    v.push_back(nums[j]);
                }else{
                    v.push_back(v.back()+nums[j]);
                }
            }
        }
        sort(v.begin(), v.end());
        return accumulate(v.begin()+left-1, v.begin()+right, 0LL)%(1000000007);
    }
};
