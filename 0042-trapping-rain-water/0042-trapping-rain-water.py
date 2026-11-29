from typing import List

class Solution:
    def trap(self, height: List[int]) -> int:
        if not height:
            return 0
            
        left, right = 0, len(height) - 1
        left_max, right_max = 0, 0
        total_water = 0
        
        while left < right:
            if height[left] < height[right]:
                # Process the left side
                if height[left] >= left_max:
                    # Update max, no water trapped here
                    left_max = height[left]
                else:
                    # Current height is lower than max, trap water
                    total_water += left_max - height[left]
                left += 1
            else:
                # Process the right side
                if height[right] >= right_max:
                    # Update max, no water trapped here
                    right_max = height[right]
                else:
                    # Current height is lower than max, trap water
                    total_water += right_max - height[right]
                right -= 1
                
        return total_water