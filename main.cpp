#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int> a(n);
    for (int i=0;i<n;i++){
        cin>>a[i];
    }
     int key;
    for (int i=0;i<n;i++){
            int dem;
        while (a[i]>a[i+1]){
            key=a[i];
            for(int j=i;a[j+1]<a[j]&&j>=0;j--){
                    a[j+1]=a[j];
                    for(int i=0;i<n;i++)
                        cout<<a[i]<<" ";
                        dem=j;
                    }
                    cout<<"\n";
                    a[dem]=key;
                    for(int i=0;i<n;i++)
                        cout<<a[i]<<" ";
                        cout<<"\n";

    return 0;
}
    }
}
