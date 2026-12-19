class Solution {
public:
    int freq(string &s, char target){
        int start, end, mid, cur;
        cur = -1;
        start = 0;
        end = s.size()-1;
        while(start <= end){
            mid = (start+end)/2;
            if(s[mid] <= target){
                if(s[mid] == target){
                    cur = mid;
                }
                start = mid+1;
            }else{
                end = mid-1;
            }
        }

        return cur + 1;
    }

    vector<int> numSmallerByFrequency(vector<string>& queries, vector<string>& words) {
        int i, j, count, start, end, mid, n;
        vector<int> q_freq (queries.size(), 0), w_freq (words.size(), 0);
        for(i=0; i<queries.size(); i++){
            sort(queries[i].begin(), queries[i].end());
            q_freq[i] = freq(queries[i], queries[i][0]);
        }
        for(i=0; i<words.size(); i++){
            sort(words[i].begin(), words[i].end());
            w_freq[i] = freq(words[i], words[i][0]);
        }
        sort(w_freq.begin(), w_freq.end());
        n = w_freq.size();
        for(i=0; i<q_freq.size(); i++){
            count = 0;
            start = 0;
            end = w_freq.size()-1;
            while(start <= end){
                mid = (start+end)/2;
                if(w_freq[mid] > q_freq[i]){
                    count = n-mid;
                    end = mid-1;
                }else{
                    start = mid+1;
                }
            }
            q_freq[i] = count;
        }
        return q_freq;
    }
};
