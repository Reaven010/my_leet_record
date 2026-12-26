class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool>simulation(101,0);
        vector<int>ans;
        for(int i=0;i<bulbs.size();i++){
            simulation[bulbs[i]]=!simulation[bulbs[i]];
        }
        for(int i=0;i<simulation.size();i++){
            if(simulation[i]==1){ans.push_back(i);}
        }
        return ans;
    }
};