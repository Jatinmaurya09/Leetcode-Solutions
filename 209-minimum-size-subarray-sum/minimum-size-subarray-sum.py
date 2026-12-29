class Solution:
    def minSubArrayLen(self, target: int, nums: list[int]) -> int:
        low =0
        high =0
        sum =0
        result = float('inf')
        while high < len(nums):
        
            sum+=nums[high]

            while target <= sum:
                leng = high -low + 1
                result = min(result,leng)
                sum-=nums[low]
                low+=1
            
            high+=1  
        if result == float('inf'):
            return 0
        else: 
            return result