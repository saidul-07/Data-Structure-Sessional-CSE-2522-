//Md Sayedul Islam
#include<bits/stdc++.h>
using namespace std;
class myclass{
public:
    int sz;
    int arr[100];
    void input_array(){
        int n; cin >> n;
        sz = n;
        for(int i = 0; i<n; i++) cin >> arr[i];
    }
    void largest_smallest(){
        int mx = -1, mn = 1e8;
        for(int i = 0; i<sz; i++){
            mx = max(mx,arr[i]);
            mn = min(mn,arr[i]);
        }
        cout<<"Maximum is: "<<mx<<" and Minimum is: "<<mn<<endl;
    }

    void Seclar_secsmall(){
        int mn,sm,mx,smax;
        mn =sm = arr[0];
        for(int i = 1; i<sz; i++){
            if(arr[i]<mn){
                sm = mn;
                mn = arr[i];
            }
            if(arr[i]>mn && arr[i]<sm) sm = arr[i];
        }
        mx = smax = arr[0];
        for(int i = 1; i<sz; i++){
            if(mx<arr[i]){
                smax = mx;
                mx = arr[i];
            }
            if(mx>arr[i] && arr[i]>smax) smax = arr[i];
        }
        cout<<"Second Max & Min is: "<<smax<<" "<<sm<<endl;
    }

    void remove_duplicate(){
        int check[1000]={0};
        for(int i = 0; i<sz; i++){
            if(check[arr[i]]) continue;
            else{
                cout<<arr[i]<<' ';
                check[arr[i]] = 1;
            }
        }
        cout<<endl;
    }
    void total_product(){
        int sum = 0, pro = 1;
        for(int i = 0; i<sz; i++){
            sum+=arr[i];
            pro*=arr[i];
        }
        cout<<"Sum & product of element :"<<sum <<' '<<pro<<endl;
    }

    void xth_element(int x){
        if(x>=sz){
            cout<<"Element is not Found"<<endl;
        }
        cout<<"i-th_element is: "<<arr[x-1]<<endl;
    }
    void marge_array(myclass arr1,myclass arr2){
        int i;
        for(i = 0; i<arr1.sz; i++){
            arr[i] = arr1.arr[i];
        }
        for(int j = 0; j<arr2.sz; j++){
            arr[i++] =arr2.arr[j];
        }
        for(i = 0; i<arr1.sz+arr2.sz; i++)
            cout<<arr[i]<<' ';
        cout<< endl;
    }
};

int main(){
    myclass ob,arr1,arr2,marge;
    ob.input_array();
    ob.largest_smallest();
    ob.Seclar_secsmall();
    cout<<"After remove duplicate element :";
    ob.remove_duplicate();
    ob.total_product();
    ob.xth_element(4);

    arr1.input_array();
    arr2.input_array();
    cout<<"Marge of these array: ";
    marge.marge_array(arr1,arr2);

    return 0;

}