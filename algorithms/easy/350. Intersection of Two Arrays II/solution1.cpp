class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());

        int i, j, l_len, r_len;
        i = 0;

        vector<int> res;
        while(i<nums1.size()){
            l_len = searchRange(nums1, nums1[i]);
            r_len = searchRange(nums2, nums1[i]);
            if(r_len != -1){
                j = 0;
                while(j<min(r_len, l_len)){
                    res.push_back(nums1[i]);
                    j++;
                }
            }
            i += l_len;
        }

        return res;
    }

private:

    int searchRange(vector<int>& nums, int target) {
        int l_start, l_end, h_start, h_end, mid, low, high;
        bool found = false;
        low = nums.size()-1;
        high = 0;
        l_start = 0;
        h_start = 0;
        h_end = nums.size()-1;
        l_end = nums.size()-1;
        while((l_start <= l_end) || (h_start <= h_end)){
            if(l_start <= l_end){
                mid = (l_start+l_end)/2;
                if(nums[mid] >= target){
                    if(nums[mid] == target){
                        found = true;
                        low = min(mid, low);
                    }
                    l_end = mid-1;
                }else{
                    l_start = mid+1;
                }
            }
            if(h_start <= h_end){
                mid = (h_start+h_end)/2;
                if(nums[mid] <= target){
                    if(nums[mid] == target) high = max(high, mid);
                    h_start = mid+1;
                }else{
                    h_end = mid-1;
                }
            }
        }

        return (found)? (high-low+1): -1;
    }
};
