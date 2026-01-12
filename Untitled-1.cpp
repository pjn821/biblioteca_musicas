#include <iostream>
#include <cstdlib> // Necessário para system()
using namespace std;
void texto(){
    cout<< "1. entrar\n" "2. sair\n" ;
}


int main(){
   texto();
    int sign_in;
    cin >> sign_in;

    // if(sign_in == 0){
    //     texto();
    // }

    while(sign_in != 2){
        system("cls");
        texto();

        cin >> sign_in;


    }

}