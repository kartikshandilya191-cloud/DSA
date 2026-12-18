class Solution {
  public:
    vector<int> singleNum(vector<int>& arr) {
        int XOR = 0;
        
        for(int i=0; i<arr.size(); i++) {
            XOR ^= arr[i];
        }
        
        int bit = XOR & (-XOR);
        
        int first = 0;
        int second = 0;
        
        for(int i=0; i<arr.size(); i++){
            if (arr[i] & bit) {
                first ^= arr[i];
            }
            else {
                second ^= arr[i];
            }
        }
        
        if (first > second) {
            swap(first, second);
        }
        
        return {first, second};
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna