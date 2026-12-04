class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end()); 
        vector<vector<int>>ans; 
        vector<int>list; 
        ans.push_back({}); 

        helper(0, nums, ans, list); 

        return ans; 
    }

    void helper(int index, vector<int>& nums, vector<vector<int>>&ans, vector<int>list){
        if(index==nums.size()) return; 

        //take
        list.push_back(nums[index]); 
        ans.push_back(list); 
        helper(index+1, nums, ans, list); 

        //nottake
        int next=index+1; 
        while(next<nums.size() && nums[next]==nums[next-1]) next++; 

        list.pop_back(); 
        helper(next,nums, ans, list); 
    }
};