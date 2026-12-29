class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int low=0;
        int result =INT_MIN;
        unordered_map<int,int> mpp;
        if(s.size()==0) return 0;
        for(int high =0;high<s.size();high++){
            mpp[s[high]]++;
            int k = high-low+1;
            while(mpp.size()<k){
                mpp[s[low]]--;
                if(mpp[s[low]]==0){
                    mpp.erase(s[low]);
                }
                low++;
                k=high-low+1;
            }
            result = max(result,high-low+1);
        }
        return result;
    }
};