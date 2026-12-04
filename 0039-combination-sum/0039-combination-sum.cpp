class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>>ans; 
        vector<int>list; 

        helper(0, candidates, target, list, ans); 
        return ans; 
    }

    void helper(int index, vector<int>& candidates, int target, vector<int>list, vector<vector<int>>&ans){
        if(target==0){
            ans.push_back(list); 
            return; 
        }

        if(index==candidates.size()) return; 

        if(candidates[index]<=target){
            list.push_back(candidates[index]); 
            helper(index, candidates, target-candidates[index], list, ans); 
            list.pop_back(); 
        }
        helper(index+1, candidates, target, list, ans); 
    }
};