class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        if(nums.size() < 4){
            return ans;
        }
        for(int i=0;i<nums.size();i++){
            if(i>0 and nums[i]==nums[i-1]) continue;
            for(int j=i+1;j<nums.size()-2;j++){
                if(j>i+1 and nums[j]==nums[j-1]) continue;
                int left = j+1;
                int right = nums.size()-1;
                    while(left< right ){
                    long long sum = (long long)nums[i]+nums[j]+nums[left]+nums[right];
                if(sum == target){
                    ans.push_back({nums[i],nums[j],nums[left],nums[right]});
                    left++;
                    right--;
                    while(left<right and nums[left]==nums[left-1]) left++;
                    while(left<right and nums[right]==nums[right+1]) right--;
                }
                else if( sum < target){
                    left++;
                }
                else{
                    right--;
                }
            }
            }
        }
        return ans;
    }
};