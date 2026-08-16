
// #include<iostream>
// using namespace std;
// int main() 
// {
//     int age; 
//     cout<<"Enter your age: ";
//     cin>>age;

//     if(age>=18) cout<<"You can drive. ";
//     else cout<<"You can't drive. ";
// }


// #include<iostream>
// using namespace std;
// int main() {
//     int number; 
//     cout<<"Enter the no. ";
//     cin>>number;

//     if(number%2==0) cout<<"This no. is even. ";
//     else cout<<"This no. is odd. ";
// }

// #include<iostream>
// using namespace std;
// int main() {
//     int num;
//     cout<<"Enter the integer: ";
//     cin>>num;

//     if(num<0) cout<<-num;
//     else cout<<num;
// }

// #include<iostream>
// using namespace std;
// int main() {
//     int cost, sell;
//     cout<<"Enter the cost price: ";
//     cin>>cost;
//     cout<<"Enter the sell price: ";
//     cin>>sell;

//     if(cost-sell >0) cout<<"You made a profit. ";
//     else cout<<"You had a loss. ";
// }

// 2nd way of doing this 

#include<iostream>
using namespace std;
int main() {
    int cost, sell;
    cout<<"Enter the cost price: ";
    cin>>cost;
    cout<<"Enter the sell price: ";
    cin>>sell;

    if(sell>cost) cout<<"PROFIT";
    else if(cost>sell) cout<<"LOSS";
    else cout<<"No profit, no loss";

}