class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int XOR = 0;

        for(int num : nums) {
            XOR ^= num;
        }

        unsigned int rightmost = (unsigned int)XOR & (-(unsigned int)XOR);

        int num1 = 0;
        int num2 = 0;

        for(int num : nums) {
            if (num & rightmost) {
                num1 ^= num;
            }
            else {
                num2 ^= num;
            }
        }

        return {num1, num2};
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna