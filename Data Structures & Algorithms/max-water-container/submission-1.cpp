// input = [1,7,2,5,4,7,3,6]

// rules : max height = minumum of two bars and width is i - j
// the height of middle bars is not a factor at all
// area = lenght * width
// brute force, check each possible combo with double for loop (n^2)
// optimal left and right pointer decrement right if it is smaller than left and increment left viceversa, check max at each step


class Solution {
public:
    int maxArea(vector<int>& heights) {
        int finalArea = INT_MIN;
        int left = 0;
        int right = heights.size()-1;
        while (left < right){
            int width = right - left;
            int height = min(heights[left], heights[right]);
            finalArea = max(finalArea, width * height);
            if (heights[left] >= heights[right]){
                right--;
            } else {
                left++;
            }
        }

        return finalArea;
    }
};
