#include <iostream>

using namespace std;

int main()
{
    // int arr[] = {1, 2, 3, 4, 5};
    // cout<<arr[0];

    int marks[6];
    
    for (int i = 0; i < 6; i++)
    {
        // cout<<"Enter the marks of "<<i<<"th student"<<endl;
        cin>>i;
    }
    

    //2D array
    int arr2d[2][3] = {
        {1,2,3},{4,5,6}
    };

    for(int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            // cout<<"The value of "<<"i"<<" ,"<<"j"<<" is "<<arr2d[i][j]<<endl;
        }
        
    }
    
    //typecasting

    int a = 55;
    int b = 87.999;

    cout << (float) a<<endl;
    cout << (int) b;
    



    return 0;
}