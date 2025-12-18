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
    int sORc =0; //ship or carrier selector
    ofstream file1;
	ofstream file2;

    fstream file1("Enemy_stat.txt", ios::out| ios::trunc);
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
	}
