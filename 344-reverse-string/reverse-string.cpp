// class Solution {
// public:
//     void reverseString(vector<char>& s) {
//             int i=0;
//             int n=s.size()-1;
//             while(i<n){
//                 swap(s[i++],s[n--]);
                
//             }
        
//     }
// };
// class Solution {
// public:
//     void rev(vector<char>& s, int i, int j) {
//         //pahle condition
//         if(i >= j) {
//             return;
//         }
//         //logic

//         swap(s[i], s[j]);

//         i++;
//         j--;
//         //recursion call

//         rev(s, i, j);
//     }

//     void reverseString(vector<char>& s) {
//         rev(s, 0, s.size() - 1);
//     }
// };

// now using stack
class Solution {
public:
    void reverseString(vector<char>& s) {
        stack<char> k;
        for(int i=0;i<s.size();i++){
            k.push(s[i]);
        }
        for(int i=0;i<s.size();i++){
            s[i] = k.top();
            k.pop();
        }
        
    }
};
