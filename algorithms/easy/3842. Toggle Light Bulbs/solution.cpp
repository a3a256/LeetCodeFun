class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int arr[101] = {0};
        for(int i: bulbs){
            arr[i]++;
        }
        vector<int> res;
        for(int i = 0; i<101; i++){
            if(arr[i] != 0 && arr[i]%2 != 0){
                res.push_back(i);
            }
        }
        return res;
    }
};
