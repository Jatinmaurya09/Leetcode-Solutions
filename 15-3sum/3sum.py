class Solution:
    def threeSum(self, nums: list[int]) -> list[list[int]]:
        #start 
        #initialised empty vector
        ans = []
        #sort it becuase because we can apply two pointer and no need of index
        nums.sort()  # Time Complexity = O(nlogn)
        # for loop because first pointer only stop at one element
        for i in range(len(nums)): # Time COmplexity = O(n)
            #if find duplicate
            if i > 0 and nums[i] == nums[i-1]:
                continue
            #second pointer beause it move and read
            left = i+1
            #thired pointer beacuse it move and read from last
            right =len(nums)-1
            # loop becaue it will act as a two pointer
            while left < right:
                #calculate sum at step
                sum = nums[i] + nums[left] + nums[right]
                #condition
                if sum ==0:
                    ans.append([nums[i],nums[left],nums[right]])
                    left+=1
                    right-=1
                    # its used for a avoid duplicate
                    while left<right and nums[left]==nums[left-1]:
                        left+=1
                    while left<right and nums[right]==nums[right+1]:
                        right-=1
                #condition
                elif sum < 0:
                    left+=1
                #condition
                else:
                    right-=1
        return ans