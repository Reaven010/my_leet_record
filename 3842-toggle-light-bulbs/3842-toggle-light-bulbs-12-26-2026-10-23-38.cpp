class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       sort(bulbs.begin(),bulbs.end());
       vector<int>ans;
       int count=1;
       for(int i=1;i<bulbs.size();i++){
            if(bulbs[i-1]!=bulbs[i]){
                if(count%2==1){
                    ans.push_back(bulbs[i-1]);
                } 
                count=1;
            }
            else{
                count++;
            }
       }
               if(count % 2 == 1){
            ans.push_back(bulbs[bulbs.size()-1]);
        }
        return ans;
    }
};