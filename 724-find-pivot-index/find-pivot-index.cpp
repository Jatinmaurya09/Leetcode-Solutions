class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        // total sum first pre calulate
        int total_sum=0;
        for(int i=0;i<nums.size();i++){
            total_sum+=nums[i];
        }
        
        // prefix sum calculate
        int prefix_sum =0;
        for(int i=0;i<nums.size();i++){
            // suffix sum 
            // total sum = prefix + suffix
            // so , suffix = total - prefix

            // total - prefix - nums[i] why nums[i]  because we need to substract before and after sum , dont include current element 
            int suffix_sum = total_sum - prefix_sum- nums[i];


            // prefix == suffix then return index 
            if(prefix_sum == suffix_sum){
                return i;
            }
            
            // to prefix sum 
            prefix_sum+=nums[i];
        }
        return -1;
    }
};