class Solution {
public:
    vector<int> getStrongest(vector<int>& arr, int k) {
        sort(arr.begin(), arr.end());
        int n = arr.size();
        int m = (n-1)/2;
        int i, j;
        i = 0;
        j = n-1;
        vector<int> res;
        while(i<=j && res.size() < k){
            if(abs(arr[j] - arr[m]) >= abs(arr[i] - arr[m])){
                res.push_back(arr[j]);
                j--;
            }else{
                res.push_back(arr[i]);
                i++;
            }
        }
        return res;
    }
};
