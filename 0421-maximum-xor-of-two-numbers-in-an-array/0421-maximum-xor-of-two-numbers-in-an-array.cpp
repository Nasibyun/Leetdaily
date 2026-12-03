class Solution {
public:
    int findMaximumXOR(vector<int>& nums) {
        int maxXor = 0;
        int mask = 0;

        for (int i = 30; i >= 0; i--) {
            // Add the i-th bit to the mask to keep prefixes from bit 30 down to i
            mask |= (1 << i);

            unordered_set<int> prefixes;
            for (int num : nums) {
                prefixes.insert(num & mask);
            }

            // Greedily try to set the i-th bit of maxXor to 1
            int candidate = maxXor | (1 << i);

            // Check if two prefixes exist such that p1 ^ p2 == candidate
            for (int p : prefixes) {
                if (prefixes.count(p ^ candidate)) {
                    maxXor = candidate;
                    break;
                }
            }
        }

        return maxXor;
    }
};