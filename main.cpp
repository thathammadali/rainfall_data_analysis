#include <iostream>
#include <climits>
using namespace std;

void introduction()
{
	char choice; 
	cout << "--------------------------------------------------\n";
	cout << "|    RAINFALL DATA ANALYSIS AND VISUALIZATION    |\n";
	cout << "--------------------------------------------------\n";
	cout << "|   PRESENTED BY: Hammad (50) and Abdullah (54)   \n";
	cout << "--------------------------------------------------\n";
	cout << "|               USAGE INSTRUCTIONS               |\n";
	cout << "--------------------------------------------------\n";
	cout << "| 1. Input rain data of two years in program     |\n"; 
	cout << "| 2. You'll get statistics of all the data       |\n";
	cout << "| 3. The program will predict rain for 3rd year  |\n";
	cout << "--------------------------------------------------\n";
	cout << "Do you wish to use this program? Y/N "; 
	cin >> choice; 
	choice=toupper(choice);
	if (choice=='Y')
	{
		system("cls");
	}
	else
	{
		exit(0); 
	}
}
int digits(int num)
{
	int count=0; 
	while (num!=0)
	{
		num/=10; count++;
	}
	return count; 
}
int graphBorder(int highestValue)
{
	for (int i=0; i<=2+digits(highestValue)+40; i++)
	{
		cout << "-";	
	}
	cout << endl; 
}

void graph(int year[], int highestValue, int yPoints)
{
	graphBorder(highestValue);
	for (int i=highestValue; i>0; i-=(highestValue/yPoints))
	{
		cout << "| " << i;
		for (int k=digits(i); k<digits(highestValue); k++)
		{
			cout << " ";
		}
		cout << " | ";
		for (int j=0; j<12; j++)
		{
			if (year[j]>=i)
			{
				cout << "*";
			}
			else
			{
				cout << " ";
			}
			cout << "  ";
		}
		cout << " |\n";
	}
	
	graphBorder(highestValue);
	// Displaying the x-points
	cout << "| 0";
	for (int offset=0; offset<digits(highestValue)-1; offset++)
	{
		cout << " "; 
	}
	cout << " | "; 
	for (int x = 1; x<=12; x++)
	{
		cout << x << " ";
		if (x<10){cout<<" ";}  
	}
	cout << " |" << endl; 
	graphBorder(highestValue);
}
 
string monthName(int monthNo)
{
	switch (monthNo)
	{
		case 1: 
			return "January";
		case 2: 
			return "February";
		case 3: 
			return "March";
		case 4: 
			return "April";
		case 5: 
			return "May";
		case 6: 
			return "June";
		case 7: 
			return "July";
		case 8: 
			return "August";
		case 9: 
			return "September";
		case 10: 
			return "October";
		case 11: 
			return "Novemeber";
		case 12:
			return "December";
	}
}
 
int main()
{
	int year1[12], year2[12], year3[12];
	int highestMonth1, highestMonth2; 
	int highest1 = INT_MIN;
	int highest2 = INT_MIN;
	int highest3 = INT_MIN; 
	int result1=0, result2=0;
	int higherRainfallYear;
	int yPoints;

	introduction(); 
	// Inputting Year 1 Rain Data
	cout << "----------------------------------------------\n";
	cout << "| RAINFALL DATA ANALYSIS: YEAR 1 RAIN RECORD |\n";
	cout << "----------------------------------------------\n";
	for (int i=0; i<12; i++)
	{
		cout << " Enter rainfall (in mm) of month " << i+1 << ": ";
		cin >> year1[i];
		year3[i] = year1[i];
		result1 += year1[i];
		if (year1[i]>highest1)
		{
			highest1 = year1[i];
			highestMonth1 = i+1; 
		}
	}
	
	// Inputting Year 2 Rain Data
	cout << "----------------------------------------------\n";
	cout << "| RAINFALL DATA ANALYSIS: YEAR 2 RAIN RECORD |\n";
	cout << "----------------------------------------------\n";
	for (int j=0; j<12; j++)
	{
		cout << " Enter rainfall (in mm) of month " << j+1 << ": "; 
		cin >> year2[j];
		year3[j] += year2[j];
		year3[j]/=2; 
		result2 += year2[j];
		if (year2[j]>highest2)
		{
			highest2 = year2[j];
			highestMonth2 = j+1; 
		}
		if (year3[j]>highest3)
		{
			highest3 = year3[j];
		}
	}
	cout << endl; 

	// Displaying total rainfall of both years
		// Finding out which year had more rainfall
	cout << "----------------------------------------------\n";
	cout << "|          RAINFALL DATA STATISTICS          |\n";
	cout << "----------------------------------------------\n";
	cout << "\n The total rainfall in year 1 is: " << result1 << " mm";
	cout << "\n The total rainfall in year 2 is: " << result2 << " mm";
	higherRainfallYear = ((result1==result2)? 0 : ((result1>result2)? 1:2));
	cout << "\n Year will most rainfall: " << ((higherRainfallYear==0)? "Both" : ((higherRainfallYear==1)? "Year 1" : "Year 2"));
	cout << "\n Year 1 Most Rainfall Month: " << monthName(highestMonth1); 
	cout << "\n Year 2 Most Rainfall Month: " << monthName(highestMonth2) << endl; 
	
	cout << "----------------------------------------------\n";
	cout << "|            RAINFALL DATA VISUALS           |\n";
	cout << "----------------------------------------------\n";
	cout << "\n\n\n";
	graphBorder(highest1);
	cout << " Bar Graph of Year 1 Rainfall Records\n";
	yPoints = ((highest1>=24)? 24:highest1); 
	graph(year1, highest1, yPoints);
	
	cout << "\n\n\n";
	graphBorder(highest2);
	cout << " Bar Graph of Year 2 Rainfall Records\n";
	yPoints = ((highest2>=24)? 24:highest2);
	graph(year2, highest2, yPoints);
	
	cout << "\n\n\n";
	graphBorder(highest3);
	cout << " Expected Bar Graph of Year 3 Rainfall\n";
	yPoints = ((highest3>=24)? 24:highest3);
	graph(year3, highest3, yPoints);
}