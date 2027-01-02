class Solution {
public:
    int secondHighest(string s) {
        int first = -1; 
        int second = -1;
        for(char ch : s){
            if((ch - '0' >= 0)&&(ch - '0' <= 9)){
                if(first < (ch -'0')){
                  second = first;
                  first = ch - '0';
                }else if((ch -  '0' > second)&&(ch - '0' != first)){
                 second = ch - '0';
                }
            }
        }
        if(first == second){
        return -1;
        }
        return second;
    }
};