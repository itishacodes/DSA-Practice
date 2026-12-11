class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        
        int k = m+n-1;
        for (int i=n-1; i>=0; i--) {
            if (nums1[k]<nums2[i] || nums1[k]>nums2[i]) {
                nums1[k] = nums2[i];
                k--;
            }
        }

        std::sort(nums1.begin(), nums1.end());
        return;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna