class Solution {
public:
    int secondHighest(string s) {
        int largest=-1;
        int sec=-1;
        for(auto c : s){
            if(c>='0' && c<='9'){
                int num=c-'0';
                if(num>largest){
                    sec=largest;
                    largest= num;
                }
                else if(num<largest && num>sec){
                    sec =num;
                }
            }
        }
        return sec;
    }
};