class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        auto lb = std::lower_bound(nums.begin(), nums.end(), target);

        //check if number is not present in array
        if (lb == nums.end() || *lb != target)
            return {-1, -1};
        auto ub = std::upper_bound(nums.begin(), nums.end(), target);

        int first = lb - nums.begin();
        int last = ub - nums.begin() - 1;

        return {first, last};
    }
};
