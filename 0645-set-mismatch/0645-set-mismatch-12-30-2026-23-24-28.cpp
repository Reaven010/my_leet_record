class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        unordered_set<int>s;
        int duplicate = 0;
        int sum = 0;

        for(int i = 0; i < nums.size(); i++){
            if(s.find(nums[i]) != s.end()){
                duplicate = nums[i];
            }
            else{
                s.insert(nums[i]);
                sum += nums[i];
            }
        }

        int n = nums.size();
        int count = n*(n+1)/2;

        count -= sum;

        return {duplicate, count};
    }
};