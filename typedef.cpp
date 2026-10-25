#include<iostream>
#include<vector>

using namespace std;

typedef std::vector<std::pair<std::string, int>> pairlist_t;

//typedef std::string text_t;

//typedef int number_t;

using text_t = std::string;
using number_t = int;

int main()
{
    //typedef => reserved keyword used to create an additional name (alias) for another data type. New identifier for an existing type. Helps with readability and reduce typos
    //Replaced with 'using' (work better w/ templates)
    // std::vector<std::pair<std::string, int>> pairlist;

    pairlist_t pairlist;

    text_t name = "ripon";

    cout<<"hello " <<name<<endl;

    number_t age =23;

    cout<<age;

    return 0;




}