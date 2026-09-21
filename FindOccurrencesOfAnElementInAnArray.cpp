class Solution {
public:
    vector<int> occurrencesOfElement(vector<int>& nums, vector<int>& queries,
                                     int x) {
        vector<int> idx;
        int n = nums.size();
        // creating a vector which has indexat which the target element occurs
        for (int i = 0; i < n; i++) {
            if (nums[i] == x)
                idx.push_back(i);
        }

        vector<int> ans(queries.size(), -1);
        int m = queries.size();
        for (int i = 0; i < m; i++) {
            if (queries[i] <= idx.size()) {
                ans[i] = idx[queries[i] - 1];
                // here we do -1 coz, idx array is 0 indexed where as the qeuies
                // values are 1 index (i.e., 1 means we have to find the first
                // occurrence of that element a[0])
            }
        }
        return ans;
    }
};
