class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map <string,int> frq;
        vector <string> str;
        for(string s : arr){
            if(frq[s] == 0){
                str.push_back(s);
            }
            frq[s]++;
        }
        if(str.size() >= k){
            int i = 0;
            for( string s : str){
                if(frq[s] == 1){
                    i++;
                    if(i==k){
                        return s;
                    }
                }
            }
        }
        return "";
    }
};