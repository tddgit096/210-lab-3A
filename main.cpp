//COMSC-210 | Lab 3A | Toma Dimov
//IDE used: VSC w/gbd compiler

#include <iostream>
#include <string>
using namespace std;

struct Resturant
{
    string name;
    string address;
    int seating;
    double average_price;
    bool hasVeganOptions;
};

const int SIZE = 3;
Resturant populateResturant();
void displayResturant(Resturant r);

int main(){
    Resturant resturants[SIZE];
    Resturant r; //temp object, gets saved to the resturants array
    for(int i=0;i<SIZE;i++){
        r=populateResturant();
        resturants[i]=r;}
    for(int i=0;i<SIZE;i++){
        displayResturant(resturants[i]);}
    return 0;
}

// populateResturant() prompts user to fill out a resturant, one member at a time
// returns: populated resturant
Resturant populateResturant(){
    //prompt user to fill out a resturant object.
    Resturant r; //temp resturant object. will be returned at end
    string input;

    cout<<"Creating new resturant. Fill out the data below: ";
    cout<<"\nEnter name:"; //name
    getline(cin, input);
    r.name = input;
    cout<<"Enter address: "; //address
    getline(cin, input);
    r.address = input;
    cout<<"Enter max number of seating: "; //seating
    getline(cin, input);
    r.seating = stoi(input);
    cout<<"Enter average price: "; //average price
    getline(cin, input);
    r.average_price = stod(input);
    cout<<"Does it have vegan options? Y/N: "; //average price
    char inputChar;
    while(true){
        cin>>inputChar;
        cin.ignore();
        inputChar = toupper(inputChar);
        if(inputChar == 'Y'){
            r.hasVeganOptions = true;
            break;
        }
        else if(inputChar == 'N'){
            r.hasVeganOptions = false;
            break;
        }
        cout<<"That is not a valid answer! Enter Y or N.";
    }
    cout<<r.name<<" complete!\n\n";
    return r;
}

//displayResturant recieves a resturant struct as arg, then prints it out neatly to console.
void displayResturant(Resturant r){
     //this function neatly displays a resturant object
    string bar ="=============================\n" ;
    cout<<bar;
    cout<<"Name: "<<r.name<<endl;
    cout<<"Address: "<<r.address<<endl;
    cout<<"Max Occupancy: "<<r.seating<<endl;
    cout<<"Average Pricing: "<<r.average_price<<endl;
    cout<<"Vegan Options: ";
    r.hasVeganOptions ? cout<<"Y":cout<<"N";
    cout<<endl;
    cout<<bar;
}