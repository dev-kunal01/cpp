

// #include<iostream>
// using namespace std;
// int main() 
// {
//     int num;
//     cout<<"Enter the no. ";
//     cin>>num;

//     if(num>999 && num<10000) cout<<"This is a four digit no. ";
//     else cout<<"This is not a four digit no. ";
// }


// #include<iostream>
// using namespace std;
// int main()
// {
//     int a, b, c;
//     cout<<"Enter 3 nos. : ";
//     cin>>a>>b>>c;

//     if(a>=b and a>=c) cout<<"A is greatest";
//     else if (b>=c and b>=a) cout<<"B is greatest";
//     else cout<<"C is greatest ";
// }
#include<iostream>
using namespace std;
int main()
{
    int x, y;
    cout<<"Enter the coordinates: ";
    cin>>x>>y;

    if(x>0 and y>0) cout<<"Exist in 1st quad";
    else if (x<0 and y>0) cout<<"Exist in 2nd quad";
    else if (x<0 and y>0) cout<<"Exist in 2nd quad";
    else if (x<0 and y<0) cout<<"Exist in 3rd quad";
    else if (x>0 and y<0) cout<<"Exist in 4th quad";
    else if (x==0 and y!=0) cout<<"Exist on y axis";
    else if (y==0 and x!=0) cout<<"Exist on x axis";
    else cout<<"ORIGIN";
}