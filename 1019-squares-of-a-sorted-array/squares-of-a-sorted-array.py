class Solution:
    def sortedSquares(self, nums: list[int]) -> list[int]:
        ans=[0]*len(nums)
        i=0
        j=len(nums)-1
        k= len(nums)-1
        while i<=j:
            if abs(nums[i]) > abs(nums[j]):
                ans[k] = nums[i]*nums[i]
                i+=1
            else:
                ans[k]=nums[j]*nums[j]
                j-=1
            k-=1

        return ans
