class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> mp(26, -1);
        vector<int> res;
        int i, j, prev;
        for(i=0; i<s.size(); i++){
            mp[s[i] - 'a'] = i;
        }
        j = 0;
        prev = -1;
        for(i=0; i<s.size(); i++){
            prev = max(mp[s[i] - 'a'], prev);
            if(prev == i){
                res.push_back(i-j+1);
                j = i+1;
                prev = -1;
            }
        }
        return res;
    }
};
