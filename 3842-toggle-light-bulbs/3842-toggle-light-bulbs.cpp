class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> arr(101,0);
        for (int i : bulbs){
            arr[i] = !arr[i];
        }
        vector<int>arr2;
        for ( int i = 1;i<101;i++){
            if(arr[i]){
                arr2.push_back(i);
            }
        }
        return arr2;
    }
};