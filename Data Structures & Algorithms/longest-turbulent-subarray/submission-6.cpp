class Solution {
public:
    int maxTurbulenceSize(vector<int>& arr) {
        if(arr.empty()) return 0;

        if(arr.size() == 1) return 1;
        vector<int> boolean;
        for(int i = 0; i<arr.size()-1; i++){
            if(arr[i] > arr[i+1]){
                boolean.push_back(1);
            } else if(arr[i] < arr[i+1]){
                boolean.push_back(0);
            } else  boolean.push_back(2);
        }



        int maxlen = 1;
        int curr = 1;
        bool hasDiff = false;

        for (int i = 0; i < boolean.size(); i++) {
            if (boolean[i] != 2) {
                hasDiff = true;
                break;
            }
        }
        if (!hasDiff) return 1;

        for(int i = 0; i<boolean.size()-1; i++){
            if(boolean[i] != 2 && boolean[i+1] != 2 && boolean[i] == 1 - boolean[i+1]){
                curr++;
                maxlen = max(maxlen, curr);
            } else curr = 1;
        }
        return maxlen + 1;
    }
};