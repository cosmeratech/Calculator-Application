#include <iostream>
using namespace std;
int main(){
    char value;
    cout<<"--- Welcome to our Calculator Application! ---"<<endl;
    cout<<"--- Please follow the below instructions! ---"<<endl;
    cout<<"(1) Please press a for addition."<<endl;
    cout<<"(2) Please press s for subtraction."<<endl;
    cout<<"(3) Please press m for multiplication."<<endl;
    cout<<"(4) Please press d for division."<<endl;
    cout<<"(5) Please press o for modulus."<<endl;
    
    int addition(void); //this is a prototype, comp to mk bcz we made a mthd of addition
    // having the datatype of int so mk a prototype of int addition void in parentheses 
    int multiplication(void);
    int subtraction(void);
    int division(void);
    int modulus(void);
    cin>>value;
    char again;
    start:
    if(value=='a' || value=='A'){
    int addValue=addition();
    cout<<"Addition is : "<<addValue<<endl;
    cout<<"Do you want to use our application again, y or n ?"<<endl;
    addAgain:
    cin>>again;
    if(again=='y' || again== 'Y'){
    goto start;
    }
    else if(again=='n' || again=='N'){
        cout<<"Thank You for using our application!"<<endl;
    }
    else{
        cout<<"You've entered wrong choice, please select y or n !"<<endl;
        goto addAgain;
    }
    }

    else if(value=='m' || value=='M'){
    int mulValue=multiplication();
    cout<<"Multiplication is : "<<mulValue<<endl;
    cout<<"Do you want to use our application again, y or n ?"<<endl;
    mulAgain:
    cin>>again;
    if(again=='y' || again== 'Y'){
    goto start;
    }
    else if(again=='n' || again=='N'){
        cout<<"Thank You for using our application!"<<endl;
    }
    else{
        cout<<"You've entered wrong choice, please select y or n !"<<endl;
        goto mulAgain;
    }
    }

    else if(value=='s' || value=='S'){
    int subValue=subtraction();
    cout<<"Subtraction is : "<<subValue<<endl;
    cout<<"Do you want to use our application again, y or n ?"<<endl;
    subAgain:
    cin>>again;
    if(again=='y' || again== 'Y'){
    goto start;
    }
    else if(again=='n' || again=='N'){
        cout<<"Thank You for using our application!"<<endl;
    }
    else{
        cout<<"You've entered wrong choice, please select y or n !"<<endl;
        goto subAgain;
    }
    }

    else if(value=='d' || value=='D'){
    int divValue=division();
    cout<<"Division is : "<<divValue<<endl;
    cout<<"Do you want to use our application again, y or n ?"<<endl;
    divAgain:
    cin>>again;
    if(again=='y' || again== 'Y'){
    goto start;
    }
    else if(again=='n' || again=='N'){
        cout<<"Thank You for using our application!"<<endl;
    }
    else{
        cout<<"You've entered wrong choice, please select y or n !"<<endl;
        goto divAgain;
    }
    }

    else if(value=='o' || value=='O'){
    int modValue=modulus();
    cout<<"Modulus is : "<<modValue<<endl;
    cout<<"Do you want to use our application again, y or n ?"<<endl;
    modAgain:
    cin>>again;
    if(again=='y' || again== 'Y'){
    goto start;
    }
    else if(again=='n' || again=='N'){
        cout<<"Thank You for using our application!"<<endl;
    }
    else{
        cout<<"You've entered wrong choice, please select y or n !"<<endl;
        goto modAgain;
    }
}
    else{
cout<<"You've entered wrong choice, please enter again !"<<endl;
        goto start;
    }

}

// for addition & mulplication, we can tk more than 1 condition

// Addition :

int addition(){ // int and curly bracket lene mei, kuch return krvana hota h
    // so by doing if else, we r returning something(conditions) back 
    int a;
    int total=0;
    char choice;
    add:
    cout<<"Enter a number : "<<endl;
    cin>>a;
    total=total+a;
    cout<<"Do you want to add more numbers, y or n ?"<<endl;
    addAgain:
    cin>>choice;
    if(choice=='y' || choice=='Y'){
        goto add;
    }
    else if(choice=='n' || choice=='N'){
        return total; //see up, we call mthd from main mthd only; for return,
        // below those 5 steps
    }
    else{
        cout<<"You've entered wrong choice, please select y or n !"<<endl;
        goto addAgain;
    }
    return total; //best pract to write it again bcz to check again err from int addition up
}

// Multiplication :

int multiplication(){ // int and curly bracket lene mei, kuch return krvana hota h
    // so by doing if else, we r returning something(conditions) back 
    int m;
    int total=1;
    char choice;
    mul:
    cout<<"Enter a number : "<<endl;
    cin>>m;
    total=total*m;
    cout<<"Do you want to multiply more numbers, y or n ?"<<endl;
    mulAgain:
    cin>>choice;
    if(choice=='y' || choice=='Y'){
        goto mul;
    }
    else if(choice=='n' || choice=='N'){
        return total; //see up, we call mthd from main mthd only; for return,
        // below those 5 steps
    }
    else{
        cout<<"You've entered wrong choice, please select y or n !"<<endl;
        goto mulAgain;
    }
    return total; //best pract to write it again bcz to check again err from int addition up
}

// Subtraction :

int subtraction(){ // int and curly bracket lene mei, kuch return krvana hota h
    // so by doing if else, we r returning something(conditions) back 
    int a,b;
    int total=0; // not comp to write 0, bcz we hv to do a-b
    char choice;
    sub:
    cout<<"Enter two numbers : "<<endl;
    cin>>a>>b;
    if(a>b){
        total=a-b;
    }
    else{
        total=b-a;
    }
    
    return total; //best pract to write it again bcz to check again err from int addition up
}

// Division :

int division(){ // int and curly bracket lene mei, kuch return krvana hota h
    // so by doing if else, we r returning something(conditions) back 
    int a,b;
    int total=0; // not comp to write 0, bcz we hv to do a-b
    char choice;
    div:
    cout<<"Enter two numbers : "<<endl;
    cin>>a>>b;
    if(a>b){
        total=a/b;
    }
    else{
        total=b/a;
    }
    
    return total; //best pract to write it again bcz to check again err from int addition up
}

// Modulus :

int modulus(){ // int and curly bracket lene mei, kuch return krvana hota h
    // so by doing if else, we r returning something(conditions) back 
    int a,b;
    int total=0; // not comp to write 0, bcz we hv to do a-b
    char choice;
    modulus:
    cout<<"Enter two numbers : "<<endl;
    cin>>a>>b;
    if(a>b){
        total=a%b;
    }
    else{
        total=b%a;
    }
    
    return total; //best pract to write it again bcz to check again err from int addition up
}