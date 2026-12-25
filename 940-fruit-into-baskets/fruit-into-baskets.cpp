class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int low =0;
        int high =0;
        int result =0;
        unordered_map<int,int> mpp;
        while(high<fruits.size()){
            
            mpp[fruits[high]]++;

            while(mpp.size()>2){
                mpp[fruits[low]]--;
                if(mpp[fruits[low]]==0){
                    mpp.erase(fruits[low]);
                }
                low++;
            }
            if(mpp.size()<=2){
                int len = high-low+1;
                result= max(result,len);
            }
            high++;
        }
        return result;
    }
};