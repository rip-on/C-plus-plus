#include<iostream>

using namespace std;

int main()
{
    //type conversion => conversion a value of one data type to another 
    //implicit = automatic
    //explicit = Precede value with new data type (int)

    double x = (int) 3.14159;

    // cout<<x;

    // int correct = 9;
    // int questions = 10;
    // double score = correct/questions *100;

    // cout<<score<<"%"; //This would give 0%

    int myNum = 9;
    int question = 10;
    double score = myNum/(double)question * 100;

    cout<<score<<"%";
}