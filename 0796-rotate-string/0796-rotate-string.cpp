class Solution {
public:
void rotate(string &ans ,int n){

    char temp=ans[0];
    for(int i=1;i<n;i++){
        ans[i-1]=ans[i];
    }
    ans[n-1]=temp;

}
    bool rotateString(string s, string goal) {
        int n=s.size();
        string ans=s;
        for(int i=0;i<n;i++){
            rotate(ans,n);
            if(ans==goal){
                return true;
            }

        }
        return false;
    }
};