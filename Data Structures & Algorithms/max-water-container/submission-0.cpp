class Solution {
public:
    int maxArea(vector<int>& heights) {
         int left = 0;
        int right = heights.size() - 1;
        int best = 0;

        while (left < right) {
            int h = min(heights[left], heights[right]);
            best = max(best, h * (right - left));

            if (heights[left] < heights[right]) left++;
            else right--;
        }

        return best;
    }
};
