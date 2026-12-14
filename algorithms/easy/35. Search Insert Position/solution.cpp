class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        if(target <= nums[0]){return 0;}
        if(target >= nums.back()){return nums.size()-(target==nums.back());}
        int start, end, mid;
        start = 0;
        end = nums.size()-1;
        while(start <= end){
            mid = (start+end)/2;
            if(nums[mid] == target){
                return mid;
            }else if(nums[mid] > target && nums[mid-1] < target){
                return mid;
            }else if(nums[mid] < target && nums[mid + 1] > target){
                return mid+1;
            }else if(nums[mid] > target){
                end = mid-1;
            }else{
                start = mid+1;
            }
        }
        return -1;
    }
};
