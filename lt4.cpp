#include<iostream>
using namespace std;
class BankAccount
{
    private:
    double balance;
    double withdraw;
    public:
    BankAccount(double initialBalance)
    {
        balance=initialBalance;
    }
    void withdrawAmount(double amount)
    {
        try
        {
            if(amount>balance)
                {
                    throw amount;
                }
                balance-=amount;
                cout<<"Withdrawal successful. Remaining balance: "<<balance<<endl;
               
         }
             catch(double)
                {
                    cout<<"Insufficient funds. Withdrawal amount: "<<amount<<" exceeds balance: "<<balance<<endl;
                }
      }
        
};
int main()
{
    BankAccount account(1000.0);
    double amount;
    cout<<"Enter amount to withdraw: ";
    cin>>amount;
    account.withdrawAmount(amount);
    return 0;
}