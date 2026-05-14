class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(),strs.end());
        int lastEl=strs.size()-1;
        int sizeEl=strs[lastEl].size();
        string first=strs[0];
        string last=strs[lastEl];
        string res="";
        for(int i=0;i<sizeEl;i++){
            if(first[i]==last[i]){
                res+=first[i];
            }
            else{
                return res;
            }
        }
        return res;
    }
};