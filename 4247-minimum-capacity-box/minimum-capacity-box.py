class Solution:
    def minimumIndex(self, capacity: list[int], itemSize: int) -> int:
        ans = -1
        mini_cap = float('inf')
        for i in range(len(capacity)):
            if capacity[i]>=itemSize and capacity[i]<mini_cap:
                mini_cap= capacity[i]
                ans=i
        
        return ans