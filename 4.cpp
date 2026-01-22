#include<iostream>
using namespace std;
class Bkash{
    private:
    string AccountHolderName;
    string mobileNumber;
    double balance;

    public:
    Bkash(string nm, string Mnm, double bl){
        AccountHolderName=nm;
        mobileNumber=Mnm;
        balance=bl;
    }

    void cashin(double amount){
        if(amount>0){
            balance+=amount;
        }
        else{
            cout<<"Amount is less than zero "<<endl;
        }
    }

    bool sendmoney(Bkash &receiver, double amount){
        if(amount>0 && balance>=amount){
            balance-=amount;
            receiver.balance+=amount;
            return true;
        }
        else{
            return false;
        }
    }

    bool payment(double amount, string marchent){
         if(amount>0 && balance>=amount){
            balance-=amount;
            return true;
    }
    else{
        return false;
    }
}    

    bool cashout(double amount){
         if(amount>0 && balance>=amount){
            balance-=amount;
            return true;
    }
    else{
        return false;
    }
    }

    void checkbalance(){
        cout<<"Current balance"<<" "<<balance<<endl;
    }

    void displayaccount(){
        cout<<"Account Holder's name "<<" "<<AccountHolderName<<" "<<" Mobile number "<<mobileNumber<<endl;
    }



};


int main (){
    Bkash ob1("Apon", "01", 1200);
    Bkash ob2("Jogot", "03", 120000);
     ob1.cashin(5000);
     ob1.checkbalance();

     ob1.displayaccount();
     ob2.displayaccount();
     
     ob2.cashout(500);
     ob2.checkbalance();
     ob1.payment(800,"Arong");
     ob1.checkbalance();


     ob2.sendmoney(ob1,7000);


     ob1.checkbalance();
     ob2.checkbalance();


    
}