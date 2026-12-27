class Solution {
public:
    vector< vector< int>> result;
    int n;
    
    void solve(vector<int> & nums, int idx){
        if(idx == n){
            result.push_back(nums);
            return;
        }

        for(int i = idx; i<n; i++){
            swap(nums[i], nums[idx]);
            solve(nums, idx+1);

            swap(nums[i], nums[idx]);
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        n = nums.size();

        solve(nums, 0);

        return result;
    }
};