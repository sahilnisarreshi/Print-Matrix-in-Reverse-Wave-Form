#include<iostream>
using namespace std;
int main (){
    int n,m;
    cout<<"enter the rows of first matrix:";
    cin>>n;
    cout<<"enter the column of first matrix:";
    cin>>m;
    int a[n][m];
        cout<<"enter elements of matrix ";
        for(int i=0;i<=n-1;i++){
            for(int j=0;j<=m-1;j++){
                cin>>a[i][j];
            }
        }
        for(int i=0;i<=n-1;i++){
            for(int j=0;j<=m-1;j++){
                cout<<a[i][j]<<" ";
            }
            cout<<endl;
        }
        for(int i=n-1;i>=0;i--){
            if(i%2==0){
                for(int j=0;j<=m-1;j++){
                    cout<<a[i][j]<<" ";
                }
                
            }
            
            else{
                for(int j=m-1;j>=0;j--){
                    cout<<a[i][j]<<" ";
                }
            
            }
        }
}