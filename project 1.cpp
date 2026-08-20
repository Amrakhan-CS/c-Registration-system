#include<iostream>
using namespace std;
class registration{
	string username, email, password;
	string searchname, searchpass, searchemail;
	public:
      void signup(){
	cout<<"\nEnter your user name :: ";
	cin>>username;
	cout<<"\nEnter your email adress :: ";
	cin>>email;
	cout<<"\nEnter your password :: ";
    cin>>password;
	cout<<"its complete.";}
void login(){
	cout<<"--------LOGIN-------"<<endl;
	cout<<"\nEnter your user name :: ";
	cin>>searchname;
	cout<<"\nEnter your email adress :: ";
	cin>>email;
	cout<<"\nEnter your password :: ";
    cin>>searchpass;	
	if(username==searchname){
		if(password==searchpass){
		cout<<"\nAccount login succesfull...!";
		cout<<"\nUsername ::"<<username<<endl;
		cout<<"\nEmail :: "<<email<<endl;
	}else{
		cout<<"password is incorrect...!";}}}
  void forgot(){
	cout<<"\nEnter your user name :: ";
	cin>>searchname;
	cout<<"\nEnter your email adress :: ";
	cin>>searchemail;
    	if(username==searchname){
    		if(email==searchemail){
    			cout<<"\nAccount found...!"<<endl;
    			cout<<"your password ::"<<password<<endl;
			}else{
				cout<<"not found...!\n";}}}};
int main(){
	registration r;
	char choice;
	do{
	cout<<"\n 1-  Login";
	cout<<"\n 2-  Sign-up";
	cout<<"\n 3-  Forgot password";
	cout<<"\n 4-  Exit";
	cout<<"\n     Enter your choice :: ";
	cin>>choice;	
	switch(choice){
		case '1':
			r.login();
		break;
		case '2':
			r.signup();
		case '3':
			r.forgot();
		break;
		case '4':
			return 0;
		break;
		default:
			cout<<"invalid selection...!";}}
			while(choice !=3);
return 0;}
