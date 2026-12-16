class Solution {
public:
    void helper(vector<int>& nums,int i,vector<vector<int>> &ans,vector<int> &comb){
        if(i==nums.size()){
            ans.push_back(comb);
            return;
        }
        comb.push_back(nums[i]);
        helper(nums,i+1,ans,comb);
        comb.pop_back();
        helper(nums,i+1,ans,comb);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> comb;
        vector<vector<int>> ans;
        helper(nums,0,ans,comb);
        return ans;
    }
};