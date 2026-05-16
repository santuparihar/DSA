#include <iostream>
#include <vector>
using namespace std;

void count(int n , vector<int> &ans){

    if(n==1){
     return;
    }

      if(n%2==0){
        ans.push_back(n);
        count(n/2,ans);
      }
      else if(n%2!=0){
        ans.push_back(n);
        count((n*3)+1,ans);
      }


}

int main(){
    int n;

    cout<<"Enter number here : ";
    cin>>n;

    vector<int> ans;


    if(n < 0){
        cout<<"Please enter a positive number :";
        return 0;
    }
   count(n,ans);

   for(int i=0; i<ans.size();i++){
    cout<<ans[i]<<"  ";
   }
   cout<<1;

    return 0;
}