#include<iostream>

using namespace std;

int main()
{
    /*
   cout << (insertion operator)
   cin >> (extraction operator)
    */
    
    string name;
    int age;

    cout << "What's your age?: ";
    cin>>age;

    cout << "What's your name?: ";
    // cin>>name;
    getline(cin >> ws,name);

    cout << "Hell0 " <<name <<'\n';
    cout << "You are "<<age<<" year's old";

    return 0;

    


}