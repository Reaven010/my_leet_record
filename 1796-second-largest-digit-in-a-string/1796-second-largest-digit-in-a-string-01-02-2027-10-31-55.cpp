class Solution {
public:
    int secondHighest(string s) {
        int count=0;
        set<int>nums;
        vector<int>ans;
        for(auto c:s){
            if(c>='0' && c<='9'){
                nums.insert(c-'0');
            }
        }
        for(auto s:nums){
            ans.push_back(s);
        }
        sort(ans.begin(),ans.end());
        if(ans.size()>=2){
            return ans[ans.size()-2];
        }
        return -1;
    }
};