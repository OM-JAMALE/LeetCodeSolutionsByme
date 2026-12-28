class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v > 0) {
                diff[max(0, i - v)]++;
                diff[min(n - 1, i + v) + 1]--;
            }
        }

        int count = 0, active = 0, coveredUntil = -1;
        for (int i = 0; i < n; i++) {
            active += diff[i];
            if (active == 0 && i > coveredUntil) {
                count++;
                coveredUntil = i + 2;
            }
        }
        return count;
    }
};









// class Solution {
// public:
//     int minLights(vector<int>& lights) {
//         int count = 0;
//         int n = lights.size();
//         vector<int>visible(lights.size(),0);

//      for( int i = 0;i< lights.size() ;i++){
//         int v = lights[i];
//         if(lights[i] > 0){
//             for(int j = max(0,i-v);j<=min( n - 1 , i + v);j++){
//                 visible[j] = 1;
//             }
//         }
//      }
//     int i = 0;
//      while(i<n){

//         if((visible[i] == 0)){
//             for(int j = i;j <= min(n - 1,i+2);j++){
//                 visible[j] = 1;
//             }
//             count++;
//             i = min(n - 1,i+2);
//         }else {
//             i++;
//         }
//      }
    
//      return count;

//     }
// };