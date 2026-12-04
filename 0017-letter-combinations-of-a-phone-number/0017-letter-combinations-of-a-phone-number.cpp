class Solution {
public:
    vector<string> letterCombinations(string digits) {
        vector<string>ans; 
        unordered_map<int,string>mpp; 

        if(digits.size()==0) return {}; 

        mpp[2]= "abc"; 
        mpp[3]= "def"; 
        mpp[4]= "ghi"; 
        mpp[5]= "jkl"; 
        mpp[6]= "mno"; 
        mpp[7]= "pqrs"; 
        mpp[8]= "tuv"; 
        mpp[9]= "wxyz"; 

        string s=""; 

        helper(0, s, digits, mpp, ans); 

        return ans; 
    }

    void helper(int index, string s, string digits, unordered_map<int,string>&mpp, vector<string>&ans){
        if(index==digits.size()){
            ans.push_back(s);
            return; 
        }

        for(int i=0; i<mpp[digits[index]-'0'].size(); i++){
            s.push_back(mpp[digits[index]-'0'][i]); 

            helper(index+1, s, digits, mpp, ans); 

            s.pop_back(); 
        }
    }
};