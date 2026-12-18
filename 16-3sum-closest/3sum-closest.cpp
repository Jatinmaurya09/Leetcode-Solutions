class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int maxi_ele = INT_MAX;
        int diff =0;
        int result = 0;
        for(int i=0;i<nums.size();i++){
            int left = i+1;
            int right = nums.size()-1;
            while(left<right){
                int sum = nums[i]+nums[left]+nums[right];
                diff = abs(sum - target);
                    if(maxi_ele > diff){
                        maxi_ele = diff;
                        result = sum;
                    }
                if(sum == target){
                    return target;
                }
                else if(sum < target){
                    left++;
                }
                else{
                    right--;
                }
            }
        }
        return result;
    }
};       