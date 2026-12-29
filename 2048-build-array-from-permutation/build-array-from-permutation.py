class Solution:
    def buildArray(self, nums: list[int]) -> list[int]:
        left =0
        ans =[]
        for i in range(len(nums)):
            ans.append(nums[nums[i]])
        
        return ans