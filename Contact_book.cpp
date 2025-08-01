#include<iostream>
 #include<string>
 #include<iomanip>
 #include<fstream>
 using namespace std;
 int main(){
 	string names[30];
 	string numbers[30];
 	string search;
 	int totalcontacts=0;
 	int choice;
 	ofstream fin("contactbook.txt");
 	cout<<"WELCOME TO THE CONTACTBOOK"<<endl;
 	jump:
 	cout<<"Press 1 to add contact:"<<endl;
 	fin<<"Press 1 to add contact:"<<endl;
 	cout<<"Press 2 to search a contact:"<<endl;
 	fin<<"Press 2 to search a contact:"<<endl;
 	cout<<"Press 3 to update a contact:"<<endl;
 	fin<<"Press 3 to update a contact:"<<endl;
 	cout<<"Press 4 to delete a contact:"<<endl;
 	fin<<"Press 4 to delete a contact:"<<endl;
 	cout<<"Press 5 to display full contact list:"<<endl;
 	fin<<"Press 5 to display full contact list:"<<endl;
 	cout<<"Press 6 to add exit:"<<endl;
 	fin<<"Press 6 to add exit:"<<endl;
	cin>>choice;
	cin.ignore();
 	fin<<choice<<endl;
 	switch(choice){
 		case 1:{
 		if(totalcontacts>=30){
 		cout<<"CONTACT LIST IS FULL"<<endl;
     	fin<<"CONTACT LIST IS FULL"<<endl;}
 		else{
 		cout<<"Enter name:";
 		fin<<"Enter name:";
 		getline(cin,names[totalcontacts]);
 		fin<<names[totalcontacts]<<endl;
 		cout<<"Enter number:";
 		fin<<"Enter number:";
 		getline(cin,numbers[totalcontacts]);
		fin<<numbers[totalcontacts]<<endl;
	   totalcontacts++;
	    cout<<"CONTACT ADDED SUCCESSFULLY"<<endl;
	  fin<<"CONTACT ADDED SUCCESSFULLY"<<endl;}
	    goto jump;}
	    case 2:{
	    cout<<"Enter a name to search a number:";
	    fin<<"Enter a name to search a number:";
	    getline(cin,search);
	    fin<<search<<endl;
	    int found=0;
	    for(int i=0;i<totalcontacts;i++){
	    if (search==names[i]){
	    cout<<"CONTACT FOUND"<<endl;
	    fin<<"CONTACT FOUND"<<endl;
	     cout<<"Name:"<<setw(5)<<names[i]<<setw(10)<<"Number:"<<setw(5)<<numbers[i]<<endl;
	     fin<<"Name:"<<setw(5)<<names[i]<<setw(10)<<"Number:"<<setw(5)<<numbers[i]<<endl;
	    found=1;
		break;}}
		if(found==0){
		cout<<"CONTACT NOT FOUND OF THIS NAME"<<endl;
	    fin<<"CONTACT NOT FOUND OF THIS NAME"<<endl;}	
		goto jump;
		}
		case 3:{
	    cout<<"Enter a name to update a contact:";
	    fin<<"Enter a name to update a contact:";
	    getline(cin,search);
	    fin<<search<<endl;
	    int found=0;
	    for(int i=0;i<totalcontacts;i++){
	    if (search==names[i]){
	    cout<<"Enter new name:";
	    fin<<"Enter new name:";
	    getline(cin,names[i]);
 	    fin<<names[i]<<endl;
	    cout<<"Enter new number";
	    fin<<"Enter new number";
	    getline(cin,numbers[i]);
	    fin<<numbers[i]<<endl;
	    cout<<"CONTACT UPDATED SUCCESSFULLY"<<endl;
	    fin<<"CONTACT UPDATED SUCCESSFULLY"<<endl;
	    found=1;
	    break;}}
	    if(found==0){
	   	cout<<"CONTACT NOT FOUND OF THIS NAME"<<endl;
		fin<<"CONTACT NOT FOUND OF THIS NAME"<<endl;}	
	    goto jump;}
	    case 4:{
	    cout<<"Enter a name to delete a contact:";
	    fin<<"Enter a name to delete a contact:";
	    getline(cin,search);
	    fin<<search<<endl;
	    int found=0;
	    for(int i=0;i<totalcontacts;i++){
	    if(search==names[i]){
	    for(int j=i;j<totalcontacts-1;j++){
        names[j]=names[j+1];
        numbers[j]=numbers[j+1];}
        totalcontacts--;
        cout<<"CONTACT DELETED SUCCESSFULLY"<<endl;
        fin<<"CONTACT DELETED SUCCESSFULLY"<<endl;
        found=1;
        break;}}
        if(found==0){
        cout<<"CONTACT NOT FOUND OF THIS NAME"<<endl;
		 fin<<"CONTACT NOT FOUND OF THIS NAME"<<endl;}	
	    goto jump;}
	    case 5:{
	    cout<<"YOUR CONTACT LIST"<<endl;
	    fin<<"YOUR CONTACT LIST"<<endl;
	    for(int i=0;i<totalcontacts;i++){
        cout<<i+1<<" "<<"Name:"<<setw(5)<<names[i]<<setw(10)<<"Number:"<<setw(5)<<numbers[i]<<endl;
        fin<<i+1<<" "<<"Name:"<<setw(5)<<names[i]<<setw(10)<<"Number:"<<setw(5)<<numbers[i]<<endl;}
        goto jump;}
        case 6:{
	   cout<<"EXITING YOUR PROGRAM"<<endl;
	   	fin<<"EXITING YOUR PROGRAM"<<endl;
	   break;
}
default :{
	cout<<"Invald option"<<endl;
	fin<<"Invald option"<<endl;
	cout<<"Please try again later"<<endl;
	fin<<"Please try again later"<<endl;
	goto jump;
}
fin.close();
return 0;
}}
