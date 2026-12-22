
class Solution {
public:
    int findMaximumXOR(vector<int>& nums) {
        int ans = 0;
        int mask = 0;

        for (int i = 30; i >= 0; i--) {
            mask |= (1 << i);

            unordered_set<int> st;

            for (int num : nums) {
                st.insert(num & mask);
            }

            int candidate = ans | (1 << i);

            for (int prefix : st) {
                if (st.count(prefix ^ candidate)) {
                    ans = candidate;
                    break;
                }
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna