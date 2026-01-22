#include<iostream>
using namespace std;
class LibraryBook{
    private:
    string title;
    string author;
    string ISBN;
    int totalCopies;
    int avaiableCopies;

    public:
    LibraryBook(string x, string y, string z, int a, int b){
        title=x;
        author=y;
        ISBN=z;
        totalCopies=a;
        avaiableCopies=b;
    }
    void borrowBook(){
        if(avaiableCopies>0){
            avaiableCopies--;
            cout<<"Confirm borrowing "<<endl;
        }
        else {
            cout<<"out of stock"<<endl;
        }
        
    }
    void returnBook(){
        if(avaiableCopies<totalCopies){
            avaiableCopies++;
            cout<<"Return confirm "<<endl;
        }
        else{
            cout<<"No copies need to return "<<endl;
        }
    }

    void display (){
        cout<<"Title "<<title<<endl;
        cout<<"Author "<<author<<endl;
        cout<<"ISBN "<<ISBN<<endl;
        cout<<"totalCopies "<<totalCopies<<endl;
        cout<<"avaiableCopies "<<avaiableCopies<<endl;

    }
};


    int main (){
        
       /* LibraryBook ob2 ("Apon ", "Sottojit Roy ", "1234", 4, 2);
        ob2.display();
        ob2.borrowBook();
        ob2.borrowBook();
        ob2.borrowBook();
        ob2.returnBook();
        ob2.returnBook();
        ob2.returnBook();
        ob2.display();*/


        LibraryBook ob1 ("Feluda ", "Sottojit Roy ", "1234", 4, 2);

        ob1.borrowBook();
        ob1.borrowBook();
        ob1.returnBook();
        ob1.returnBook();
        ob1.returnBook();
        ob1.returnBook();
        ob1.returnBook();
        ob1.display();

    }

