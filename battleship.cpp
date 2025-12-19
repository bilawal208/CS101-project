#include <iostream>
#include <fstream>
#include <string>
using namespace std;
// global variables
int winCounter=0;  // counts how many hits player made
int enemyCounter=0;// counts how many hits enemy made
// function prototypes for ship placement and other game functions
void shipname(char (&grid)[10][10],int shiptype,int sORc);
void gridframe(char (&grid)[10][10]);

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
	
	ofstream file1("Enemy_stat.txt", ios::out| ios::trunc);
    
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
	for(shipType=2;shipType<=5;shipType++){                  //permanently declared to one for temporary time.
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
void gridframe(char (&grid)[10][10]){ //correcttttttttttttttttttttttt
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
			cout<<"|_"<<  grid[row][col]  <<"_|";
		}else{
			cout<<"_"<<  grid[row][col]  <<"_|";
		}
		}
		cout<<endl;
	}
}