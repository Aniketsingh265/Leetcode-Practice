class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>map;
        int count =0;
        for(int i=0;i<arr.size();i++){
            map[arr[i]]++;
        }
        for (const auto& str : arr) {
            if (map[str] == 1) {
                count++;
                if (count == k) {
                    return str; 
                }
            }
        }
        return "";
    }
};