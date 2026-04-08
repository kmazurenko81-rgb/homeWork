#include <iostream>
#include <string>
using namespace std;

class Client{
    private:
        string name;
        int clientID;
    public:
        Client (string name, int clientID): name(name), clientID(clientID){}
        void print() const{
            cout<<"Name:"<<name<<"Client ID:"<<clientID<<endl;
        }

};

class BankAccount{
    public:
        Client client;
        double balance;
        BankAccount(Client client, double balance): client(client), balance(balance){}
        void deposit(double amount){
            balance+=amount;
        }
        void withdraw(double amount){
            if(amount<=balance){
                balance-=amount;
            }else{
                cout<<"Not enough balance"<<endl;
            }
        }
        virtual string getAccountType(){
            return "Standard Account";
        }
        void printAccountInfo(){
            client.print();
            cout<<"Balance: "<<balance<<endl;
            cout<<"Account Type: "<<getAccountType()<<endl;
        }

};

class SavingsAccount: public BankAccount{
    private:
        double interestRate;
    public:
        SavingsAccount(Client client, double balance, double interestRate): BankAccount (client, balance), interestRate(interestRate){}
        string getAccountType() override{
            return "Savings Account";
        }
        double calculateInterest(){
            return balance * interestRate/100;
        }

    
   
};

int main(){
    Client client1("John Doe", 12345);
    Client client2("Jane Smith", 67890);
    
    BankAccount account1(client1, 1000.0);
    SavingsAccount account2(client2, 2000.0, 5.0);
    
    BankAccount* accounts[2];
    accounts[0]=&account1;
    accounts[1]=&account2;
    
    for(int i=0; i<2; i++){
        accounts[i]->printAccountInfo();
        cout<<endl;
    }
    account1.deposit(500.0);
    account1.withdraw(300.0);      
    account2.deposit(1000.0);
    account2.withdraw(3000.0);
    cout<<"\nInterest "<<account2.calculateInterest() << endl;
    cout<< "\nAnswer:"<<endl;
    for(int i=0; i<2; i++){
        accounts[i]->printAccountInfo();
        cout<<endl;
    }
    return 0;


}
