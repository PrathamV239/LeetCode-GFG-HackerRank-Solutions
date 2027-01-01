class Solution {
public:
    int firstBadVersion(int n) {
        return *ranges::lower_bound(
            views::iota(1, n),
            true,
            less{},
            isBadVersion
        );
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna