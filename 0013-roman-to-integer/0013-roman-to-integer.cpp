class Solution {
public:
    int romanToInt(string s) {
        int n=s.length(),sum=0;
        for(int i=0;i<n;i++){
            if(s[i]=='I'){
                if(s[i+1]=='V' && i+1<n){
                    sum+=4;++i;
                }
                else if(s[i+1]=='X' && i+1<n){
                    sum+=9;++i;
                }else{
                sum+=1;
                }
            }
            else if(s[i]=='V'){
                sum+=5;
            }
            else if(s[i]=='X'){
                if(s[i+1]=='L' && i+1<n){
                    sum+=40;++i;
                }
                else if(s[i+1]=='C' && i+1<n){
                    sum+=90;++i;
                }
                else{
                sum+=10;
                }
            }
            else if(s[i]=='L'){
                sum+=50;
            }
            else if(s[i]=='C'){
                if(s[i+1]=='D' && i+1<n){
                    sum+=400;++i;
                }
                else if(s[i+1]=='M' && i+1<n){
                    sum+=900;++i;
                }
                else{
                sum+=100;
                }
            }
            else if(s[i]=='D'){
                sum+=500;
            }
            else if(s[i]=='M'){
                sum+=1000;
            }
        }
        return sum;
    }
};