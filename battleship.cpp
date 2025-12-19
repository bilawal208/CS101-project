#include <iostream>
#include <fstream>
#include <string>
using namespace std;
// global variables
int winCounter=0;  // counts how many hits player made
int enemyCounter=0;// counts how many hits enemy made
// function prototypes for ship placement and other game functions
void shipname(char (&grid)[10][10],int shiptype,int sORc);
void gridframe(char (&grid)[10][10]);   //enemy display grid.
void gridframe1(char (&grid1)[10][10]);  //player display grid.
void printHorizontal(char (&grid)[10][10], int shiptype, int rowco, int columnco,int sORc,int j = 0);   //function for printing ships horizontally after receiving grid orientation.
void printVertical(char (&grid)[10][10],int shiptype,int rowco,int columnco,int sORc,int j = 0); 		 //function for printing ships vertically after receiving grid orientation.

int main(){
	char grid1[10][10];
	char grid[10][10];
	int shipType=2;
	int sORc =0;
	char E_r;
	int E_c;
	int E_a;
	char Y_r;
	int Y_c;
	int Y_a;
	char yorn=0;
	ofstream file1;
	ofstream file2;
	
	do{
	
	ofstream file1("Enemy_stat.txt", ios::out| ios::trunc);  //to clear the file at the start of each new game.
    
		file1.close();
	ofstream file2("Player_stat.txt",ios::out|ios::trunc);
        
        file2.close();
	//loop for printing ship type
	//============this section prints the water==================
	for(int row=0;row<10;row++){
	     for(int col=0;col<10;col++){
	grid[row][col]='~';
	
	}
}    
    for(int row=0;row<10;row++){
	     for(int col=0;col<10;col++){
	grid1[row][col]='~';
	
	}
}
	gridframe(grid);
	//=========this section places the ships==========
	for(shipType=2;shipType<=5;shipType++){                  
		switch(shipType){
			case 2:
		    
			
			cout<<"\nPlease place [DESTROYER] :: Length = 2 :\n";
			shipname(grid,shipType,sORc);
			gridframe(grid);
		    break;
		    case 3:
			
			for(;sORc<2;sORc++){
		    	if(sORc==0){
		    	cout<<"\nPlease place [SUBMARINE] :: length = 3 :\n";
		    		
			        shipname(grid,shipType,sORc);
			        gridframe(grid);
		    	
				}
				if(sORc==1){
				cout<<"\nPlease place [CRUISER] :: length = 3 :\n";
					
			        shipname(grid,shipType,sORc);
			        gridframe(grid);
		    	
					
				}
			}
			break;
			
			case 4:
				cout<<"\nPlease place [BATTLESHIP] :: length = 4 :\n";
				shipname(grid,shipType,sORc);
				gridframe(grid);
		    break;
		    
		    case 5:
				cout<<"\nPlease place [CARRIER] :: length = 5 :\n";
				shipname(grid,shipType,sORc);
				gridframe(grid);
		    break;
			
		}
		
	}
    //=====================this section takes input for the attack co-ordinates====================
	cout<<"\n========ENEMY STRIKE INCOMING! SPECIFY THEIR ATTACK CO-ORDINATES========\n";
	cout<<"Enter the COLUMN NO:\n";
	
	while(!(cin>>E_c) || E_c<0 || E_c>9){        //for input validity.
    	cin.clear();
    	cin.ignore(1000,'\n');
		cout<<"Only numbers in the closed interval of [0,9] are allowed:\n";
    	cout<<"Enter COLUMN NO again:\n";
		
	}
	bool validity2=false;
	do{
	
	cout<<"Please enter the ROW ALPHABET between [A to J]:\n";
    cin>>E_r;                     //have to do some exception handling here 
    switch(E_r){                            //so the columnco input is restricted from 1-9!!!!
    	    case 'A':
	    		E_a=0;
	    		validity2=true;
	    		
	    		break;
	    	case 'B':
	    		E_a=1;
	    		validity2=true;
	    		break;
	    	case 'C':
	    		E_a=2;
	    		validity2=true;
	    		break;
	    	case 'D':
	    		E_a=3;
	    		validity2=true;
	    		break;
	    	case 'E':
	    		E_a=4;
	    		validity2=true;
	    		break;
	    	case 'F':
	    		E_a=5;
	    		validity2=true;
	    		break;
	    	case 'G':
	    		E_a=6;
	    		validity2=true;
	    		break;
	    	case 'H':
	    		E_a=7;
	    		validity2=true;
	    		break;
	    	case 'I':
	    		E_a=8;
	    		validity2=true;
	    		break;
	    	case 'J':
	    		E_a=9;
	    		validity2=true;
	    		break;
	    	default:
	    		cout<<"ERROR!.ONLY CAPITAL ALPHABET INPUT FROM  A TO J ARE ALLOWED.\n";
	    	    cout<<"ENTER THE ALPHABETS AS INSTRUCTED:\n";
				break;
	    	    
    	
	}
}while(!validity2);
	file1.clear();       //file handling to save enemy  stats.
	 file1.open("Enemy_stat.txt",ios::out | ios::app);
	 file1<<"Column No: "<<E_c<<" "<<"Row Alphabet: "<<E_r<<endl;
	 file1.close();
	 enemyRecord(grid, &E_a,&E_c);
	 gridframe(grid);
	 
	return 0;
}
void shipname(char (&grid)[10][10],int shiptype,int sORc){     //used by reference here.
    //===================this part deals with taking coordinate inputs===========================
   	char rowalpha;  //row co-ordinate
	int rowco;     //actual row co-ordinate
	int columnco;
	int orientation=0;
	int overlapcount=0;
	bool correct=false;   //used for analyzing correct input in the switch
    bool correct2=false;
	bool correct3=false;
	do{
	overlapcount=0;
	cout<<"\nEnter the starting co-ordinate for the ship\n";
    cout<<"Please enter a COLUMN NO between [0 to 9]:\n";
    
    while(!(cin>>columnco) || columnco<0 || columnco>9){
    	cin.clear();
    	cin.ignore(1000,'\n');
		cout<<"Only numbers in the closed interval of [0,9] are allowed:\n";
    	cout<<"Enter COLUMN NO again:\n";
		
	}
void gridframe(char (&grid)[10][10]){     //function to display grid.
cout<<" ";
for(int gridNum=0;gridNum<=9;gridNum++){
		if(gridNum==1){
		cout<<" _"<<gridNum<<"_";
	}else{
		cout<<" _"<<gridNum<<"_";
	}
	}
	cout<<endl;
	for(int row=0;row<10;row++){          //row alphabet printing mechanism.
	    switch(row){                     //uses a switch.
	    	case 0:
	    		cout<<"A";
	    		break;
	    	case 1:
	    		cout<<"B";
	    		break;
	    	case 2:
	    		cout<<"C";
	    		break;
	    	case 3:
	    		cout<<"D";
	    		break;
	    	case 4:
	    		cout<<"E";
	    		break;
	    	case 5:
	    		cout<<"F";
	    		break;
	    	case 6:
	    		cout<<"G";
	    		break;
	    	case 7:
	    		cout<<"H";
	    		break;
	    	case 8:
	    		cout<<"I";
	    		break;
	    	case 9:
	    		cout<<"J";
	    		break;
		}
		for(int col=0;col<10;col++){    //prints the square boxes of the grid.
		    if(col==0){
			cout<<"|_"<<  grid[row][col]  <<"_|";
		}else{
			cout<<"_"<<  grid[row][col]  <<"_|";
		}
		}
		cout<<endl;
	}
}
void gridframe1(char (&grid1)[10][10]){   //prints an empty grid for player to track his attacks.its funcationality is the same as grid one.
cout<<" ";
for(int gridNum=0;gridNum<=9;gridNum++){
		if(gridNum==1){
		cout<<" _"<<gridNum<<"_";
	}else{
		cout<<" _"<<gridNum<<"_";
	}
	}
	cout<<endl;
	for(int row=0;row<10;row++){
	    switch(row){
	    	case 0:
	    		cout<<"A";
	    		break;
	    	case 1:
	    		cout<<"B";
	    		break;
	    	case 2:
	    		cout<<"C";
	    		break;
	    	case 3:
	    		cout<<"D";
	    		break;
	    	case 4:
	    		cout<<"E";
	    		break;
	    	case 5:
	    		cout<<"F";
	    		break;
	    	case 6:
	    		cout<<"G";
	    		break;
	    	case 7:
	    		cout<<"H";
	    		break;
	    	case 8:
	    		cout<<"I";
	    		break;
	    	case 9:
	    		cout<<"J";
	    		break;
	    		
		}
		for(int col=0;col<10;col++){
		    if(col==0){
			cout<<"|_"<<  grid1[row][col]  <<"_|";
		}else{
			cout<<"_"<<  grid1[row][col]  <<"_|";
		}
		}
		cout<<endl;
	}
}
void printHorizontal(char (&grid)[10][10],int shiptype,int rowco,int columnco,int sORc,int j){  //prints the ship horizontally recursively.
	
	if(j==shiptype){
		return;
	}
	if(shiptype==2)
	grid[rowco][columnco]='D';             //condition that denotes a specific letter to each ship.Is related to the shiptype loop working in the main function.
	if(shiptype==3 && sORc==0)
	grid[rowco][columnco]='S';
	if(shiptype==3 && sORc==1)
	grid[rowco][columnco]='U';
	if(shiptype==4)
	grid[rowco][columnco]='B';
	if(shiptype==5)
	grid[rowco][columnco]='C';
	
	printHorizontal(grid,shiptype,rowco,columnco+1,sORc,j+1);
	
}
void printVertical(char (&grid)[10][10],int shiptype,int rowco,int columnco,int sORc,int j){ //prints the ship vertically recursively.
	
	if(j==shiptype){
		return;
	}
	if(shiptype==2)
	grid[rowco][columnco]='D';      //condition that denotes a specific letter to each ship.Is related to the shiptype loop working in the main function.
	if(shiptype==3 && sORc==0)
	grid[rowco][columnco]='S';
	if(shiptype==3 && sORc==1)
	grid[rowco][columnco]='U';
	if(shiptype==4)
	grid[rowco][columnco]='B';
	if(shiptype==5)
	grid[rowco][columnco]='C';
	
	printVertical(grid,shiptype,rowco+1,columnco,sORc,j+1);
	
}
