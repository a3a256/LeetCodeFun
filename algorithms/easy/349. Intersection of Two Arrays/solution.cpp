class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        set<int> one, two, res;
        for(int i: nums1){
            one.insert(i);
        }
        for(int i: nums2){
            two.insert(i);
        }
        set_intersection(one.begin(), one.end(),
                        two.begin(), two.end(),
                        inserter(res, res.begin()));
        vector<int> out;
        for(auto it: res){
            out.push_back(it);
        }
        return out;
    }
};


class Solution {
public:
    int search(vector<int> &nums, int target){
        int start, end, mid;
        start = 0;
        end = nums.size()-1;
        while(start <= end){
            mid = (start+end)/2;
            if(nums[mid] == target){
                return mid;
            }else if(nums[mid] < target){
                start = mid+1;
            }else{
                end = mid-1;
            }
        }
        return -1;
    }

    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());
        vector<int> res;
        int i;
        for(i=0; i<nums1.size(); i++){
            if(search(nums2, nums1[i]) != -1){
                if(!res.empty()){
                    if(res.back() != nums1[i]){
                        res.push_back(nums1[i]);
                    }
                }else{
                    res.push_back(nums1[i]);
                }
            }
        }
        return res;
    }
};
