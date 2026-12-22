class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        long long result =INT_MIN;
        for(int i=0;i<nums.size();i++){
            int j=i+1;
            int k=nums.size()-1;
            while(j<k){
                int product = nums[i]*nums[j]*nums[k];
                if(product == result){
                    j++;
                    k--;
                }
                else if(product<result){
                    j++;
                }
                else{
                    result = product;
                    k--;
               }
            }
        }
        return result;
    }
};