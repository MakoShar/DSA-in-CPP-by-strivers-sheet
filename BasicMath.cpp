#include <iostream>
using namespace std;
class patterns{
    public:
    void pattern1(int n){
        for (int i=0;i<n;i++){
            for (int j=0;j<n;j++){
            cout<<"*";
            }
            cout<<endl;
        }
    }
    void pattern2(int n){
        for(int i=0;i<n+1;i++){
            for(int j=0;j<i;j++){
                cout<<"*";
            }
            cout<<"\n";
        }
    }
    void pattern3(int n){
        for (int i=0;i<n+1;i++){
            for(int j=0;j<i;j++){
                cout<<j+1;
            }
            cout<<endl;
        }
    }
    void pattern4(int n){
        for (int i=1;i<=n;i++){
            for(int j=0;j<i;j++){
                cout<<i;
            }
            cout<<endl;
        }
    }
    void pattern5(int n){
        for(int i=n;i>0;i--){
            for(int j=0;j<i;j++){
                cout<<"*";
            }
            cout<<endl;
        }
    }
    void pattern6(int n){
        for(int i=n;i>0;i--){
            for(int j=0;j<i;j++){
                cout<<j+1;
            }
        cout<<endl;
        }
    }
    void pattern7(int n){
        for(int i=0;i<=n;i++){
            for(int j=0;j<n-i;j++){
                cout<<" ";
            }
            for (int j=0;j<(2*i)-1;j++){
                cout<<"*";
            }
            cout<<endl;
        }
    }
    void pattern8(int n){
        for (int i=0;i<n;i++){
            for(int j=i;j!=0;j--){
                cout<<" ";
            }
            for(int j=0;j<(2*(n-i)-1);j++){
                cout<<"*";
            }
            cout<<endl;
        }
    }
    void pattern9(int n){
        
        for(int i=0;i<=n;i++){
            for(int j=0;j<n-i;j++){
                cout<<" ";
            }
            for (int j=0;j<(2*i)-1;j++){
                cout<<"*";
            }
            cout<<endl;
        }
         for (int i=0;i<n;i++){
            for(int j=i;j!=0;j--){
                cout<<" ";
            }
            for(int j=0;j<(2*(n-i)-1);j++){
                cout<<"*";
            }
            cout<<endl;
        }
    }
    void pattern10(int n){
        for(int i=0;i<=n;i++){
            for(int j=0;j<i;j++){
                cout<<"*";
            }
            cout<<endl;
        }
        for(int i=n-1;i>0;i--){
            for(int j=0;j<i;j++){
                cout<<"*";
            }
            cout<<endl;
        }
    }
    void pattern11(int n){
        for(int i=0;i<=n;i++){
            for(int j=0;j<i;j++){
                cout<<((j+i)%2!=0);
            }
            cout<<endl;
        }
    }
    void pattern12(int n){
        for(int i=1;i<=n;i++){
            for(int j=0;j<i;j++){
                cout<<j+1;
            }
            for(int j=2*(n-i);j>0;j--){
                cout<<"+";
            }
            for(int j=i;j>0;j--){
                cout<<j;
            }
            cout<<endl;
        }
    }
    void pattern13(int n){
        int x=1;
        for(int i=0;i<=n;i++){
            for(int j=0;j<i;j++){
                cout<<x<<" ";
                x+=1;
            }
        cout<<endl;
        }
    }
    void pattern14(int n){
        for(int i=1;i<=n;i++){
            int x=65;
            for(int j=0;j<i;j++){
                cout<<char(x);
                x+=1;
            }
        cout<<endl;
        }
    }
    void pattern15(int n){
        for(int i=0;i<=n;i++){
            int x=65;
            for(int j=0;j<n-i;j++){
                cout<<char(x);
                x+=1;
            }
        cout<<endl;
        }
    }
    void pattern16(int n){
        int x=65;
        for(int i=0;i<=n;i++){
            
            for(int j=0;j<=i;j++){
                cout<<char(x);
            }
            cout<<endl;
            x+=1;
        }
    }
    void pattern17(int n){
        for(int i=1;i<=n;i++){
            int x=64;
            for(int j=0;j<n-i;j++){
                cout<<" ";
            }
            for(int j=0;j<i;j++){
                x++;
                cout<<char(x);
            }
            for(int j=1;j<i;j++){
                x--;
                cout<<char(x);
            }

            cout<<endl;
        }
    }
    void pattern18(int n){
        for(int i=1;i<=n;i++){
            int x=64+n;
            for(int j=0;j<i;j++){
                cout<<char(x-j);
            }
            cout<<endl;
        }
    }
    void pattern19(int n){
        for(int i=1;i<=n;i++){
            for(int j=n-i;j>=0;j--){
                cout<<"*";
            }
            for(int j=1;j<i;j++){
                cout<<"  ";
            }
            for(int j=0;j<(n-i)+1;j++){
                cout<<"*";
            }
            cout<<endl;
        }
        for(int i=1;i<n+1;i++){
            for(int j=0;j<i;j++){
                cout<<"*";
            }
            for(int j=1;j<2*(n-i)+1;j++){
                cout<<" ";
            }
            for(int j=0;j<i;j++){
                cout<<"*";
            }
            cout<<"\n";
        }
    }
    void pattern20(int n){
         for(int i=1;i<n;i++){
            for(int j=0;j<i;j++){
                cout<<"*";
            }
            for(int j=1;j<2*(n-i)+1;j++){
                cout<<" ";
            }
            for(int j=0;j<i;j++){
                cout<<"*";
            }
            cout<<"\n";
        }
        for(int i=1;i<=n;i++){
            for(int j=n-i;j>=0;j--){
                cout<<"*";
            }
            for(int j=1;j<i;j++){
                cout<<"  ";
            }
            for(int j=0;j<(n-i)+1;j++){
                cout<<"*";
            }
            cout<<endl;
        }
    }
    void pattern21(int n){
        for (int i=1; i<=n; i++)
        {
            cout<<("*");
        }
        cout<<endl;
        for(int i=1;i<n;i++){
            for(int j=0;j<n;j++){
                
            }
            cout<<"*";
        }
        
    }
};

int main() {
    patterns p1 ;
    // p1.pattern1(5);
    // p1.pattern2(5);
    // p1.pattern3(5);
    // p1.pattern4(5);
    // p1.pattern5(5);
    // p1.pattern6(5);
    // p1.pattern7(5);
    // p1.pattern8(5);
    // p1.pattern9(5);
    // p1.pattern10(5);
    // p1.pattern11(5);
    // p1.pattern12(4);
    // p1.pattern13(5);
    // p1.pattern14(5);
    // p1.pattern15(5);
    // p1.pattern16(4);
    // p1.pattern17(4);
    // p1.pattern18(5);
    // p1.pattern19(5);
    // p1.pattern20(5);
    p1.pattern21(5);
    return 0;
}