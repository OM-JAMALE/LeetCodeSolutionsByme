class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        // unordered_map<int,int> arr;
        // for(vector<int> i:edges){
        //     arr[i[0]]++;
        //     arr[i[1]]++;
        //     if(arr[i[0]] >=2){
        //         return i[0];
        //     }
        //     if(arr[i[1]] >= 2){
        //         return i[1];
        //     }
        // }
        // return 1;

        if(edges[0][0] == edges[1][0]){
            return edges[0][0];
        }else if(edges[0][1] == edges[1][0]){
            return edges[0][1];
        }else if (edges[0][0] == edges[1][1]){
            return edges[0][0];
        }else if(edges[0][1] == edges[1][1]){
            return edges[0][1];
        }
        return 1;
    }
};