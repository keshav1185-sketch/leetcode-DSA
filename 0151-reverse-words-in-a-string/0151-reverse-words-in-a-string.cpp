class Solution {
public:
    string reverseWords(string s) {
    reverse(s.begin(),s.end());
    s+=" ";
     int n = s.size();
    int i=0;
    int j=0;
    while(j<n){
        if(s[j] !=' ') j++;
        else{ 
            if(i==j) s.erase(j,1);
            else{
            reverse(s.begin()+i,s.begin()+j);
            i=j+1;
            j++;
        }
        }
    }
    s.pop_back();
    return s;
    }
};