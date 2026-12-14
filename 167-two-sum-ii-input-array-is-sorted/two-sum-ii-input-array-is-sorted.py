class Solution:
    def twoSum(self, numbers: list[int], target: int) -> list[int]:
        #left pointer
        left =0
        right = len(numbers)-1 #right pointer
        while left < right:  #condition left should not crossed right
            sum = numbers[left] + numbers[right]  #calculated sum at each step
            if sum == target:                   #compare if sum is equal to target or not
                return left +1 , right +1        
            elif sum < target:            # if target is greater than sum move left pointer
                left+=1
            else:
                right-=1                 # else move right pointer 
        return -1                       #if no index found then return -1
                
                
                
                
