class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        vector<bool> seen(n + 1, false);
        for (int i = 0; i < n; i++) {
            seen[nums[i]] = true;
        }
        for (int i = 1; i <= n; i++) {
            if (seen[i] == false) ans.push_back(i);
        }
        return ans;
    }
};