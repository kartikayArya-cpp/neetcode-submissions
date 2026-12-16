class Solution {
public:
    void reverseString(vector<char>& s) {
        int n= s.size();
        int high=n-1;
        for (int i=0;i<high;i++){
            swap(s[i],s[high]);
            high--;
        }
       
        
    }
};