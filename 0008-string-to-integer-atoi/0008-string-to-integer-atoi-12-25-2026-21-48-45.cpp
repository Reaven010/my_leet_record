class Solution {
public:
    int myAtoi(string s) {
        bool flag=0;
        long long n=0;
        int i=0;

        while(s[i]==' ' &&i<s.size()){i++;}
        if(s[i]=='-' && i < s.size()){
            flag=1;
            i++;
        }
        else if(s[i]=='+' && i < s.size()){
            i++;
        }
        while(i<s.size()){
            if(s[i]>='0' && s[i]<='9'){
                n*=10;
                n+=s[i]-'0';
            }
            else{
                break;
            }
            if(!flag && n > INT_MAX) {return INT_MAX;}
            if(flag && n > 2147483648LL) {return INT_MIN;}
            i++;
        }
        if(flag){n*=-1;}
        return n;
    }
};