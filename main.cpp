#include <iostream>
#include <ctime>
#include <iomanip>

using namespace std;

int randomnumber(int from, int to){

int randnumber = rand() % (to-from+1)+from;
return randnumber; }


void Matrixnumbers(int arr[3][3],short Rows,short Cols){


for (int i=0;i<Rows ;i++ ){

    for(int j=0;j<Cols;j++){

        arr[i][j] = randomnumber(1,100);

    }
    }
    }

void printMatrix(int arr[3][3],short Rows,short Cols){


for (int i=0;i<Rows ;i++ ){


int Rowssum=0;
    for(int j=0;j<Cols;j++){

      cout << setw(3) << (arr[i][j] = randomnumber(1,100)) << "    \t";
        Rowssum+=arr[i][j];

    }cout << endl;
    }
    }

int Rowssum (int arr[3][3],short Rowsnumber,short Cols){
 short sum=0;

for(int j =0;j<=Cols-1;j++){
    sum+=arr[Rowsnumber][j];

} return sum ;

  }

void Rowsarraysum(int arri[3], int arr[3][3],short Rows,short Cols ){

for(int i=0;i<Rows;i++)
    {
     arri[i] = Rowssum(arr,i,Cols);
    } }

void printRowssum(int arri[3], short Rows){

cout << "\nThe sum of each Rows: \n";

for(short i=0;i<Rows;i++){
    cout << "Row " << i+1 << " sum:" << arri[i] << endl;
}
}
int main()
{
srand((unsigned)time(NULL));

int arr[3][3];
int arri[3];

cout << "The Following 3x3 Matrix: \n";
Matrixnumbers(arr,3,3);
printMatrix(arr,3,3);
Rowsarraysum(arri,arr,3,3);
printRowssum(arri,3);
}
