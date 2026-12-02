class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = static_cast<int>(s.size());
        vector<int> parent(n), rank(n, 0);
        iota(parent.begin(), parent.end(), 0);

        auto find = [&](auto& self, int x) -> int {
            if (parent[x] != x) {
                parent[x] = self(self, parent[x]);
            }
            return parent[x];
        };

        auto unite = [&](int a, int b) {
            int ra = find(find, a);
            int rb = find(find, b);
            if (ra == rb) return;

            if (rank[ra] < rank[rb]) swap(ra, rb);
            parent[rb] = ra;
            if (rank[ra] == rank[rb]) rank[ra]++;
        };

        // 1. Connect all swappable index pairs
        for (const auto& p : pairs) {
            unite(p[0], p[1]);
        }

        // 2. Collect sorted indices (since i goes 0 -> n-1) and characters per component
        unordered_map<int, vector<int>> compIndices;
        unordered_map<int, string> compChars;

        for (int i = 0; i < n; ++i) {
            int root = find(find, i);
            compIndices[root].push_back(i);
            compChars[root].push_back(s[i]);
        }

        // 3. Assign sorted characters to ascending indices within each component
        for (auto& [root, indices] : compIndices) {
            string& chars = compChars[root];
            sort(chars.begin(), chars.end());

            for (size_t k = 0; k < indices.size(); ++k) {
                s[indices[k]] = chars[k];
            }
        }

        return s;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna