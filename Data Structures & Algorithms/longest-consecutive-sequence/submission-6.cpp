class Solution {
    unordered_map<int, int> parent, sz;

    int find(int x) {
        if(parent[x] == x) return x;
        return parent[x] = find(parent[x]);   // path compression
    }

    void unite(int a, int b) {
        a = find(a), b = find(b);
        if(a == b) return;
        if(sz[a] < sz[b]) swap(a, b);         // union by size
        parent[b] = a;
        sz[a] += sz[b];
    }

public:
    int longestConsecutive(vector<int>& nums) {
        for(int x : nums) {
            parent[x] = x;
            sz[x] = 1;
        }

        int ans = 0;
        for(auto& [x, _] : sz)
            if(parent.count(x+1)) unite(x, x+1);

        for(auto& [x, s] : sz) ans = max(ans, s);
        return ans;
    }
};