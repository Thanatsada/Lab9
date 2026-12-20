#include <iostream>
#include <string>
using namespace std;

int main(){
    int age , height ;
    long int bounty ;

    string x[] = {
        "Enter your height: " ,
        "Enter your bounty: " ,
        "Your character = " ,
    };

    string character ;

    cout << "Enter your age: " ;
    cin >> age ;

    if(age > 60){
        character = "Brook" ;

    }else if(age > 25){
        cout << x[1] ;
        cin >> bounty ;

        if(bounty > 500e6 ){
            character = "Jinbe" ;
        }else{
            character = "Franky" ;
        }

    }else{
        cout << x[0] ;
        cin >> height ;

        if(height < 100){
            character = "Chopper" ;
        }else if(height < 180){
            character = "Usopp" ;
        }else{
            cout << x[1] ;
            cin >> bounty ;
            if(bounty > 1.1e9){
                character = "Zoro" ;
            }else{
                character = "Sanji" ;
            }
        }
    }

    cout << x[2] << character ;
    return 0 ;
}




/*
"Enter your age: "
"Enter your height: "
"Enter your bounty: "
"Your character = "
"Zoro"
"Sanji"
"Usopp"
"Chopper"
"Franky"
"Brook"
"Jinbe"
*/
