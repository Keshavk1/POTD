class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        int n = nums.size();
        unordered_map<int, int> mi;
        for (int i = 0; i < n; i++)
            mi[nums[i]] = i;
        for (auto it : operations) {
            int id = mi[it[0]];
            mi.erase(it[0]);
            mi[it[1]] = id;
        }
        for (auto it : mi)
            nums[it.second] = it.first;
        return nums;
    }
};