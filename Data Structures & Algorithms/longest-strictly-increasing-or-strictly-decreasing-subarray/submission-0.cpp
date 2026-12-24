class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        int currDecreasingLength = 1;
        int currIncreasingLength = 1;
        int bestDecreasingLength = 1;
        int bestIncreasingLength = 1;

        for (int i = 1; i < nums.size(); ++i) {
            if (nums[i] < nums[i-1]) {
                currDecreasingLength++;
            } else {
                currDecreasingLength = 1;
            }

            if (nums[i] > nums[i-1]) {
                currIncreasingLength++;
            } else {
                currIncreasingLength = 1;
            }

            bestIncreasingLength = max(bestIncreasingLength, currIncreasingLength);
            bestDecreasingLength = max(bestDecreasingLength, currDecreasingLength);

        }

        return max(bestIncreasingLength, bestDecreasingLength);
    }
};