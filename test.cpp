#include<iostream>
#include<cstdlib>  // 包含 rand() 和 srand()
#include<ctime> 
using namespace std;
class gu
{
    public:
        int price=100;
    
};
gu stocks[10];
void ran(gu[]){
    int a=rand()%100;
    stocks[0].price=100*a;
    cout<<stocks[0].price<<endl;

}
int main()
{
    srand(time(NULL));
    
    ran(stocks);   
}