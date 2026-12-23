#include<iostream>
#include<string>
using namespace std;
class Expense{
    double amount;
    string catgory;
    string date;
    string description;
    public:
    void addExpense();
    void displayExpense();
};
int main(){
    cout<<"Hello user"<<endl;
    return 0;
}