class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        set<int> s(nums.begin(), nums.end());
        int end = nums.size();
        vector<int> ans;

        for(int i = 1; i <= end; i++ ){
            if(!s.count(i)) ans.push_back(i);
        }
        return ans;
    }
};