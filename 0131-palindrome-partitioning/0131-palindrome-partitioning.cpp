class Solution {
public:
    vector<vector<string>> partition(string s) {
        // s="a a b"
        //   0 1 2 
        vector<vector<string>>ans; 
        vector<string>list; 

        helper(0, s, ans, list); 

        return ans; 
    }

    void helper(int startindex, string s, vector<vector<string>>&ans, vector<string>list){
        if(startindex==s.size()){
            ans.push_back(list); 
            return; 
        }

        for(int lastindex= startindex; lastindex<s.size(); lastindex++){
            string str= s.substr(startindex, lastindex-startindex+1); 
            if(ispalindrome(str)){
                list.push_back(str); 
                helper(lastindex+1, s, ans, list); 
                list.pop_back(); //important; 
            }
        }
    }

    bool ispalindrome(string s){
        int start=0; int end= s.size()-1; 

        while(start<end){
            if(s[start]!=s[end]) return false; 
            start++; end--; 
        }

        return true; 
    }

};