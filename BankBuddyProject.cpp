/*#include<iostream>
#include<fstream>
using namespace std;
class bank {
    string name;
    int accno;
    float balance;

public:
void createAccount(){
    cout<< "\nEnter Account Holder Name";
    cin>> accNo;
    
    cin.ignore();

    cout<< "Enter Name:";
    cin.getline(name, 50);
    cout<< "Enter initial Deposit";
    cin>> balance;
}
void showAccount(){
    cout<< "\n----Account Details----\n";
    cout<< "Account No:" << accNo << endl;
     cout<< "Name:" << name << endl;
      cout<< "Balance Rs:" << balance << endl;
}

void depositMoney(float amt){
    balance += amt;
    cout<<"Rs" << amt <<"deposited Successsfully.\n";
}

void withdrawMoney(float amt){
    if(amt <= balance)
    balance -= amt;
    cout<<"Rs" <<amt <<"Withdraw Successfully.\n";

}

else{

    cout<< "insufficient Balance!\n";

}

void saveToFile(){
    ofstream file("bankdata.txt",ios::app);
    file << accNo <<" "<<name<<" "<<balance<<endl;

        file.close();

}
};


int main(){
    Bank b;
    int choice;
    float amount;

    while (true){
        cout<<"\n\n-----BankBuddy Menu-----\n";
        cout<<"1. Create Account\n";
        cout<<"2. Deposit Money\n";
        cout<<"3. Withdraw Money\n";
        cout<<"4. Show Account Info\n";
        cout<<"5. Exit\n";

        cout<< "Enter Your Choice:";
        cin>> choice;


        switch(choice){
            case 1:
            b.createAccount();
            b.SaveToFeild();
            break;

            case 2:
            cout<<"Enter amount to deposit: Rs";
            cin>> amount;
            b.depositMoney(amount);
            break;

            case 3:
            cout<<"Enter amount to Withdarw: Rs";
            cin>>amount;
            b.withdrawMoney(amount);
            break;

            case 4:
            b.showAccount();
            break;

            case 5:
            cout<<"Thank you for using BankBuddy!\n";
            return 0;
            default:
            cout<<"Invalid choice. Try Again.\n"


        }

    }

    return 0;
}
*/

#include <iostream>
#include <fstream>
using namespace std;

class bank {
    string name;
    int accno;
    float balance;

public:
    void createAccount() {
        cout << "Enter Account Holder Name: ";
        cin >> name;
        cout << "Enter Account Number: ";
        cin >> accno;
        cout << "Enter Initial Balance: ";
        cin >> balance;
    }

    void depositMoney(float amt) {
        balance += amt;
        cout << "Amount Deposited Successfully.\n";
    }

    void withdrawMoney(float amt) {
        if (amt <= balance) {
            balance -= amt;
            cout << "Withdrawal Successfully.\n";
        } else {
            cout << "Insufficient Balance!\n";
        }
    }

    void showDetails() {
        //print to console
        cout<<"\n-----Account Details-----\n";
        cout<< "Name: " << name << endl;
        cout<<" Account No. : " << accno << endl;
        cout <<"Balance : Rs" << balance << endl;
        
        //save to file

        ofstream file("bankdata.txt", ios::app);
        file << "Name: " << name << ", Account No: " << accno << ", Balance: " << balance << "\n";
        file.close();
    }

    int getAccNo() {
        return accno;
    }
};

int main() {
    bank b;
    int choice;
    float amount;

    while (true) {
        cout << "\n===== BankBuddy Menu =====\n";
        cout << "1. Create Account\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Show Account Details\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            b.createAccount();
            break;
        case 2:
            cout << "Enter amount to deposit: ";
            cin >> amount;
            b.depositMoney(amount);
            break;
        case 3:
            cout << "Enter amount to withdraw: ";
            cin >> amount;
            b.withdrawMoney(amount);
            break;
        case 4:
            if(b.getAccNo( ) != 0)
            b.showDetails();
            else
            cout<< "please create an account frist.\n";

            break;
        case 5:
            cout << "Thank you for using BankBuddy!\n";
            return 0;
        default:
            cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}