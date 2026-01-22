#include<iostream>
using namespace std;
class Parking_Lot{
    private:
    int totalSpace;
    int avaiableSpace;

    public:
    Parking_Lot(int a, int b){
        totalSpace=a;
        avaiableSpace=b;

    }

    bool carPark(){
        if (avaiableSpace>0){
            avaiableSpace--;
            return true;
        }
        else {
            cout<<"Lot is full "<<endl;
            return false;
        }
    }

    bool leaveCar(){
        if (avaiableSpace<totalSpace){
            avaiableSpace++;
            return true;
        }
        else{
            cout<<"No car to leave "<<endl;
            return false;
        }
    }

    void display(){
        int x=totalSpace-avaiableSpace;
        cout<<"Total space "<<totalSpace<<endl;
        cout<<"Avaiable space "<<avaiableSpace<<endl;
        cout<<"Total car parked "<<x<<endl;

    }


};

int main (){
    Parking_Lot ob1(5, 0);
    ob1.carPark();
    ob1.leaveCar();
    ob1.display();


}