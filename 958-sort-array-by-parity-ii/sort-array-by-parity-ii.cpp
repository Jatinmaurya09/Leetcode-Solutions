class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        vector<int> even;
        vector<int> odd;
        for(int i=0;i<nums.size();i++){
            if(nums[i]%2==0){
                even.push_back(nums[i]);
            }
            else{
                odd.push_back(nums[i]);
            }
        }
            for(int i=0;i<even.size();i++){
                nums[2*i]=even[i];
                nums[2*i+1]=odd[i];
            }
        return nums;
    }
};