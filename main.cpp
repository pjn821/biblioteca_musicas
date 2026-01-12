#include <iostream>
using namespace std;




int main(){
    cout<< "Sign In "<<endl;
    cout<< "1. Adminstrator\n" "2. User\n"<<endl;
    
    int n_utilizador = 0; 
    cin>> n_utilizador;

    // int permission_admin = 0;
    // cin>> permission_admin;

    if(n_utilizador == 1 ){
        cout<< "Administrator"<<endl;
    }
        //permissoes 
        cout<< "1. My album\n" "2. Create album\n" "3. Edit album\n" "4. Delete album\n" <<endl;

    int permission_admin = 0;
    cin>> permission_admin;



    if(permission_admin== 1){
        cout<< "0. Go back\n" "My album"<<endl;


    }

    if(permission_admin== 2){
        cout<< "Create album"<<endl;
        cout<< "1. Add Album Name: "<<endl;
        int create_album = 0;
        cin>> create_album;
        // if (create_album == 1){
        //     cout<< "Add Album Name: "<<endl;
        // }
    }


    if(permission_admin== 3){
        cout<< "Edit album"<<endl;
    }
        
    if(permission_admin== 4){
        cout<< "Delete album"<<endl;
    }
    
     
    if(n_utilizador == 2 ){
        cout<< "User"<<endl;

        //permissoes
        cout<< "1. Rent album"<<endl;
    }


    return 0;
}
