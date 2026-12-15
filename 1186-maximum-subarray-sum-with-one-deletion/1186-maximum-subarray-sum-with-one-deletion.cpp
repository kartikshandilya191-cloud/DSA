class Solution {
public:
    int maximumSum(vector<int>& arr) {
        int noDelete = arr[0];
        int oneDelete = 0;

        int ans = arr[0];

        for(int i = 1; i < arr.size(); i++) {
            int temp = noDelete;
            noDelete = max(arr[i], noDelete + arr[i]);

            oneDelete = max(temp, oneDelete + arr[i]);

            ans = max(ans, max(noDelete, oneDelete));
        }
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna