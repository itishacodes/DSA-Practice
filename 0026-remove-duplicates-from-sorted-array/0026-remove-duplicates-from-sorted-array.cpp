class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
       // std::sort(nums.begin(), nums.end());

        auto last = std::unique(nums.begin(), nums.end());
        nums.erase(last, nums.end());

        int n = nums.size();

        return n;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna