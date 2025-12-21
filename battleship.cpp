#include <iostream>
#include <fstream>
#include <string>
using namespace std;
int winCounter=0;  // counts how many hits player made
int enemyCounter=0;// counts how many hits enemy made
// function prototypes for ship placement and other game functions
void shipname(char (&grid)[10][10],int shiptype,int sORc);//carries out all the ship related tasks(takes column,row,orientation input etc)
void gridframe(char (&grid)[10][10]);
void gridframe1(char (&grid1)[10][10]);
void printHorizontal(char (&grid)[10][10], int shiptype, int rowco, int columnco,int sORc,int j = 0);//prints the ship horizontally duh!,but recursively hehe)
void printVertical(char (&grid)[10][10],int shiptype,int rowco,int columnco,int sORc,int j = 0);//same as upper comment but prints vertically.
void enemyRecord(char (&grid)[10][10], int *rowAtta1,int *columnAtta1);//pretty self explanatory tbh.
void yourAttack(char (&grid2)[10][10], int *rowAtta2,int *columnAtta2);
int main(){
	char grid1[10][10];
	char grid[10][10];
	int shipType=2;
	int sORc =0;
	char E_r;//coordinate of row as an alphabet
	int E_c;//column variable
	int E_a;//coorsinate of row but as number
	char Y_r;//for the players ship here "Y" stands for yours.
	int Y_c;
	int Y_a;
	char yorn=0;    //yes or no variable
	ofstream file1;
	ofstream file2;   //file1 and file 2 are file variables
	
	do{
	
	winCounter=0;
	enemyCounter=0;
	ofstream file1("Enemy_stat.txt", ios::out| ios::trunc);
    																//reset the file or trunc the file at the start of each new game
		file1.close();
	ofstream file2("Player_stat.txt",ios::out|ios::trunc);
        
        file2.close();
	//loop for printing ship type
	//============this section prints the water==================
	for(int row=0;row<10;row++){
	     for(int col=0;col<10;col++){
	grid[row][col]='~';                    //declares the whole array as ~ or waves or water....whatever
	          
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
		    
		    
			
			for(;sORc<2;sORc++){    //here sORc is used as two ships had the same length so this varible indicates which to print first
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
	do{
	cout<<"\n========ENEMY STRIKE INCOMING! SPECIFY THEIR ATTACK CO-ORDINATES========\n";
	cout<<"Enter the COLUMN NO:\n";
	
	while(!(cin>>E_c) || E_c<0 || E_c>9){    //this is input validation incase an alphabet or symbol is given as input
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
	 file1.clear();
	 file1.open("Enemy_stat.txt",ios::out | ios::app);   //saves the enemy moves in a file so one can keep check of others moves
	 file1<<"Column No: "<<E_c<<" "<<"Row Alphabet: "<<E_r<<endl;
	 file1.close();
	 enemyRecord(grid, &E_a,&E_c);
	 gridframe(grid);
	 
	 //====================now taking the input for the second grid the one where we record attacks
	 
	
	bool validity1=false;
	cout<<"\n========AWAITING YOUR ATTACK ORDER-ENTER CO_ORDINATES========\n";
	cout<<"Please enter a COLUMN NO between [0 to 9]:\n";
	
	while(!(cin>>Y_c) || Y_c<0 || Y_c>9){
    	cin.clear();
    	cin.ignore(1000,'\n');
		cout<<"Only numbers in the closed interval of [0,9] are allowed:\n";
    	cout<<"Enter COLUMN NO again:\n";
		
	}
	
	do{
	cout<<"Please enter the ROW ALPHABET between [A to J]:\n";
    cin>>Y_r;                     //have to do some exception handling here 
    switch(Y_r){                            //so the columnco input is restricted from 1-9!!!!
    	    case 'A':
	    		Y_a=0;
	    		validity1=true;
	    		
	    		break;
	    	case 'B':
	    		Y_a=1;
	    		validity1=true;
	    		break;
	    	case 'C':
	    		Y_a=2;
	    		validity1=true;
	    		break;
	    	case 'D':
	    		Y_a=3;
	    		validity1=true;
	    		break;
	    	case 'E':
	    		Y_a=4;
	    		validity1=true;
	    		break;
	    	case 'F':
	    		Y_a=5;
	    		validity1=true;
	    		break;
	    	case 'G':
	    		Y_a=6;
	    		validity1=true;
	    		break;
	    	case 'H':
	    		Y_a=7;
	    		validity1=true;
	    		break;
	    	case 'I':
	    		Y_a=8;
	    		validity1=true;
	    		break;
	    	case 'J':
	    		Y_a=9;
	    		validity1=true;
	    		break;
	    	default:
	    		cout<<"ERROR!.ONLY CAPITAL ALPHABET INPUT FROM  A TO J ARE ALLOWED.\n";
	    	    cout<<"ENTER THE ALPHABETS AS INSTRUCTED:\n";
	    	    
				break;
	    	    
    	
	}
}while(!validity1);
	 file2.clear();
	 file2.open("Player_stat.txt",ios::out | ios::app);
	 file2<<"Column No: "<<Y_c<<" "<<"Row Alphabet: "<<Y_r<<endl;
	 file2.close();
	 yourAttack(grid1, &Y_a,&Y_c); 
	 gridframe1(grid1);
	
	}while(winCounter!=17 && enemyCounter!=17);  //so the total combined boxes occupied or length of the ships is 17 when the global variable enemy or player count reaches 17 the loop breaks.
	
	//later on a loop that asks do you want to play again yes or no.
	cout<<"\n===Do you want to start next game enter Y for YES and N for NO===";
	cin>>yorn;
	while(yorn!='Y' && yorn!='N'){   //game continuing condition
		cin>>yorn;
	}
}while(yorn=='Y');
	return 0;
}//==================================================================================================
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
	cout<<"Please enter the ROW ALPHABET between [A to J]:\n";
    cin>>rowalpha;                     //have to do some exception handling here 
    switch(rowalpha){                            //so the columnco input is restricted from 1-9!!!!
    	    case 'A':
	    		rowco=0;
	    		
	    		
	    		break;
	    	case 'B':
	    		rowco=1;
	    		
	    		break;
	    	case 'C':
	    		rowco=2;
	    		
	    		break;
	    	case 'D':
	    		rowco=3;
	    		
	    		break;
	    	case 'E':
	    		rowco=4;
	    		
	    		break;
	    	case 'F':
	    		rowco=5;
	    		
	    		break;
	    	case 'G':
	    		rowco=6;
	    		
	    		break;
	    	case 'H':
	    		rowco=7;
	    		
	    		break;
	    	case 'I':
	    		rowco=8;
	    		
	    		break;
	    	case 'J':
	    		rowco=9;
	    		
	    		break;
	    	default:
	    		cout<<"ERROR!.ONLY CAPITAL ALPHABET INPUT FROM  A TO J ARE ALLOWED.\n";
	    	    cout<<"ENTER THE ALPHABETS AS INSTRUCTED:\n";
	    	    continue;
				break;
	    	    
    	
	}

	//====================now for checking if the ships overlaps or making sure it doesnt print outta bounds
	
	
	cout<<"Enter [ORIENTATION] 1 for HORIZONTAL and 0 for VERTICAL :"<<endl;
    cin>>orientation;
    while(orientation != 1 && orientation != 0 ){
    	cout<<"Please enter either [1 or 0] .\n";
    	cin>>orientation;
	}
	if(orientation==1){
		if((columnco+shiptype>10)){
			cout<<"The ship placed is out of the [BOUNDS!]\n";
			cout<<"Enter the [CO-ORDINATES] again\n";
	     continue; 
	
	}
   }
   
		
	
	if(orientation==1){
	for( int j =0;j<shiptype;j++){
		if(grid[rowco][columnco+j]!='~'){
			overlapcount+=1;
		}
	}
   }
	

	    
  
	if(orientation==0){
		
		if((rowco+shiptype>10)){
			cout<<"The ship placed is out of the [BOUNDS!]\n";
			cout<<"Enter the [CO-ORDINATES] again\n";
		continue;
	}
  }
	if(orientation==0){
	for(int i=0;i<shiptype;i++){
		if(grid[rowco+i][columnco]!='~'){
			overlapcount +=1;
		}
	}
   }
  
	//checking if the ship is overlapping with anyother ship or not
	if(overlapcount>0){
	  cout<<"The ships are [OVERLAPPING!].\n";
	  cout<<"You have to enter the [CO-ORDINATES] again.\n";
	  continue;
	}
	correct=true;
		
	
	
 }while(!correct);  //turns true into false so the loops stops and false into true so the loop keeps running. 
 
	
    //program for printing out the actual board
    if(orientation==1){
    	printHorizontal(grid , shiptype, rowco, columnco,sORc);
			
		}
	
	if(orientation==0){
    	printVertical(grid , shiptype, rowco, columnco,sORc);
			
		}
	}
    
 
    
void gridframe(char (&grid)[10][10]){ //prints the ships grids
cout<<" ";
for(int gridNum=0;gridNum<=9;gridNum++){  //prints the upper part(the numbers)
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
void printHorizontal(char (&grid)[10][10],int shiptype,int rowco,int columnco,int sORc,int j){//correctttttttttttttttttt
	
	if(j==shiptype){
		return;
	}
	if(shiptype==2)
	grid[rowco][columnco]='D';    //uses ship type to give a specific alphabet to a ship
	if(shiptype==3 && sORc==0)
	grid[rowco][columnco]='S';
	if(shiptype==3 && sORc==1)
	grid[rowco][columnco]='U';
	if(shiptype==4)
	grid[rowco][columnco]='B';
	if(shiptype==5)
	grid[rowco][columnco]='C';
	
	printHorizontal(grid,shiptype,rowco,columnco+1,sORc,j+1);  //prints the ship recursively
	
}
void printVertical(char (&grid)[10][10],int shiptype,int rowco,int columnco,int sORc,int j){ //correcttttttttttttttttt
	
	if(j==shiptype){
		return;
	}
	if(shiptype==2)
	grid[rowco][columnco]='D';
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
void enemyRecord(char (&grid)[10][10], int *rowAtta1,int *columnAtta1){ //correctttttttttttt
	  if(grid[*rowAtta1][*columnAtta1]=='~'){
	  	cout<<"\n=====ENEMY ATTACK MISSED=====\n";
	  	grid[*rowAtta1][*columnAtta1]='*';
	  }else if(grid[*rowAtta1][*columnAtta1]=='D' || grid[*rowAtta1][*columnAtta1]=='C'|| grid[*rowAtta1][*columnAtta1]=='U'|| grid[*rowAtta1][*columnAtta1]=='S'|| grid[*rowAtta1][*columnAtta1]=='B'){
	  	cout<<"=====ENEMY STRIKE AFFECTIVE=====\n";   //checks for if the enemy hit the ship or not and replaces with "X" if a shi[p alphabet is hit
	  	grid[*rowAtta1][*columnAtta1]='X';  
	  	enemyCounter+=1;
	  }else if(grid[*rowAtta1][*columnAtta1]=='X' || grid[*rowAtta1][*columnAtta1]=='*'){
	  	cout<<"Cant't hit the same place again.Attack counter is not UPDATED.\n";
	  	cout<<"Your turn is lost and the board is not UPDATED! :\n";
	  	
	  }
}
void yourAttack(char (&grid1)[10][10], int *rowAtta2,int *columnAtta2){    //uses pointer here
	  cout<<"Did it HIT or mMISS ? 'H' for hit and 'M' for miss :\n";
	  char yAtta;
	  cin>>yAtta;
	  while(yAtta != 'H' && yAtta !='M'){
	  	cout<<"enter H for 'HIT' and M for 'MISS' no other letter please:\n";
		cin>>yAtta;
		}
	  
	  if(yAtta == 'M'){    //uhhhhwe call it hard coding right.....uhhhh that irrelevant.
	  	grid1[*rowAtta2][*columnAtta2]='*';
	  }else if(yAtta == 'H'){
	  	grid1[*rowAtta2][*columnAtta2]='X';
	  	winCounter+=1;  //win counter is updates if ship is hit
	  }else if(grid1[*rowAtta2][*columnAtta2]=='X' || grid1[*rowAtta2][*columnAtta2]=='*'){
  	cout<<"Cant't hit the same place again.Attack counter is not UPDATED.\n";  //kindof an input validation tbh not a validation but we cant really hit the same twice so it doesnt update the hit counter 
	  	cout<<"Your turn is lost and the board is not UPDATED! :\n";
	  	
	  }
	
}
void gridframe1(char (&grid1)[10][10]){   //prints the players attacks on enemy tracker ship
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
//================================yepppppp thats ittttttttt=======================




         
