class Solution {
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<vector<int>>ans; 
        vector<int>list; 
        sort(candidates.begin(), candidates.end()); 

        helper(0, candidates, target, ans, list); 

        return ans; 
    }

    void helper(int index, vector<int>& candidates, int target, vector<vector<int>>&ans, vector<int>list){
        if(target==0){
            ans.push_back(list); 
            return; 
        }

        if(index==candidates.size()) return; 

        if(candidates[index]<=target){
            list.push_back(candidates[index]); 
            helper(index+1, candidates, target-candidates[index], ans, list); 
            list.pop_back(); 
        }

        int next=index+1; 
        while(next<candidates.size() && candidates[next]==candidates[next-1]) next++; 

        helper(next, candidates, target, ans, list); 
    }
};