class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {
        int maxSum = 0;
        int minSum = 0;

        int currMax = 0;
        int currMin = 0;

        for(int num : nums) {
            currMax = max(0, currMax + num);
            maxSum = max(maxSum, currMax);

            currMin = min(0, currMin + num);
            minSum = min(minSum, currMin);
        }

        return max(maxSum, abs(minSum));
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna