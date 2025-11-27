#include<iostream>
using namespace std;
int Key(int Roll,int Roll_Array[])
{
	for(int i=0; i<30; i++)
	{
		if(Roll_Array[i]==Roll){
			cout<<"\nResult Found"<<endl;
			return i;
		}
	}
	cout<<"\nRoll Number Not Found"<<endl;
	return -1;
}

void Marks(int key,int PF_Array[],int OOP_Array[],int DSA_Array[])
{
			cout<<"\nSubject Wise Marks:"<<endl;
			cout<<"PF Marks = "<<PF_Array[key]<<endl;
			cout<<"OOP Marks = "<<OOP_Array[key]<<endl;
			cout<<"DSA Marks = "<<DSA_Array[key]<<endl;
}

int Total(int key,int PF_Array[],int OOP_Array[],int DSA_Array[])
{
			int Sum=PF_Array[key]+OOP_Array[key]+DSA_Array[key];
			cout<<"\nTotal Obtain Marks = "<<Sum<<endl;
			return Sum;
}

float Percentage(int total)
{
			float percent=(total/300.0)*100;
			cout<<"\nPercentage = "<<percent<<"%"<<endl;
			return percent;
}

int main()
{
	int PF[30]={60,40,55,89,66,87,30,58,67,66,77,44,78,56,76,85,94,24,39,48,57,84,75,64,74,65,68,76,58,38};
	int OOP[30]={76,87,96,75,75,68,78,46,69,79,35,53,35,64,75,85,87,43,53,55,66,94,65,67,86,54,33,67,76,87};
	int DSA[30]={87,64,44,66,78,35,67,46,78,34,24,56,43,54,63,34,56,54,65,76,87,56,56,34,67,23,45,65,57,48};
	int Roll_List[30]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30};
	int Roll;
	cout<<"Enter Roll Number To Search Result"<<endl;
	cin>>Roll;
	int Index=Key(Roll,Roll_List);
	if(Index != -1)
	{
		Marks(Index,PF,OOP,DSA);
		int total=Total(Index,PF,OOP,DSA);
		Percentage(total);
	}
}