#ifndef LOGIN_H
#define LOGIN_H

    

#include<iostream>
#include<fstream>
using namespace std;  
template <class T>  
class userlogin{
    
    private:
        T username;
        T password;
    public:
        void logint(){
            cout<<"new user? (y/n): ";
            char c;    
            cin >> c;
            if(c == 'y' || c == 'Y'){
                cout << "Enter new username: ";
                cin >> username;
                cout << "Enter new password: ";
                cin >> password;
                ofstream file;
                file.open("login.txt");
                file << username << " " << password;
                file.close();
                cout << "Account created successfully!" << endl;
                logint();
            }
            else{
         string user, pass;
          cout << "Enter username: ";
         cin >> user;
           cout << "Enter password: or Forgot password? (y/n): ";
        char choice;
       cin >> choice;  
        if(choice == 'y' || choice == 'Y'){
       pass =forgotPassword();
       }else {
        cin >> pass;
      }
     username = user;
     password = pass;
     checkLogin();    
 }   
            
        }
        void checkLogin(){
            ifstream file;
            file.open("login.txt");
            T storedUser, storedPass;
            file >> storedUser >> storedPass;
            file.close();
            if(storedUser == username && storedPass == password){
                cout << "Login successful!" << endl;
            } else {
                cout << "Login failed!" << endl;
                logint();

            }
        }
        string forgotPassword(){
                string newPass;
                cout << "Enter new password: ";
                cin >> newPass;
                ofstream file;
                file.open("login.txt");
                file << username << " " << newPass;
                file.close();
                cout << "Password changed successfully!" << endl;
                return newPass;
        }
        
};
#endif
