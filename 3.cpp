#include<iostream>
using namespace std;
class player{
    private:
    string name;
    int resources;

    public:
    player(string nm, int re){
        name=nm;
        resources=re;
    }

    bool transferResourceTo(player &receiver, int amount){
        if(amount>0 && resources>=amount ){
            resources-=amount;
            receiver.resources+=amount;
            return true;

        }
        else{
            return false;
        }
    }

    void display(){
        cout<<"Name "<<name<<" "<<"Resources"<<resources<<endl;


    }
};

int main(){
    player ob1("Apon", 40);
    player ob2("Jogot", 30);

    ob1.display();
    ob2.display();

    ob1.transferResourceTo(ob2, 20);
    ob1.display();
    ob2.display();



}