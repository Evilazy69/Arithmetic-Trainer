#include <iostream>
#include <limits>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

int get_sum(int a, int b) // declaration of addition, substraction, multiplication and division functions
{
	return a + b;
}
int get_diff(int a, int b)
{
	return a - b;
}
int get_prod(int a, int b)
{
	return a * b;
}
double get_quot(double a, double b)
{
	return a / b;
}

int main()
{
	while (true)
	{
		srand(time(NULL)); // rand() randomization from time seed (values get updated every second)
		
		int answercount = 0, correctcount = 0, n = 1;
		string chars = "+-*/"; // the set of operators
		
		
		vector<int> v(2); // declaring a vector array with 2 slots
		int a = v.at(0), b = v.at(1); // telling that variables a and b are stored in cells [0] and [1]
		
		vector<int> div = {2, 4}; // declaring a vector with value 2 and 4 in cells [0] and [1]
		
		cout << "\n\nAnswer 10 questions\n";
		cout << "Press return to proceed\n";
		cin.get();
		
		while (true)
		{
			if (answercount == 10) // this statement tells that after a user answered 10 times, the program will exit the loop
			{
				cout << "\nYou have answered " << answercount << " times by now\n\n";
				answercount++;
				break;
			}
			
			a = rand() % 9 + 1; // variables a and b get a random value from 1 to 9 each loop iteration
			b = rand() % 9 + 1;
			
			char oper = chars[rand() % chars.size()]; // tell to take a random character from the string "chars" and convert it to type 'char'
			int r = rand() % 2; // variable r takes a random value from 0 to 1 each loop iteration
			if (oper == '/')
			{
				b = div.at(r); // if we stumble upon the '/' operator, b variable will randomly take a value from the cell [0] or [1] which contain number 2 or 4 in the dynamic array "div"
			}
			
			double sum = get_sum(a, b), diff = get_diff(a, b), prod = get_prod(a, b), quot = get_quot(a, b); // declaring result variables for each operation type
			
			cout << "\n\nQuestion: " << n << '\n';
			n++;
			
			cout << a << oper << b << " = " << "?\n";
			
			double input; 
			cin >> input; // prompting user to type the result
			cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
			
			if (input == sum || input == diff || input == prod || input == quot) // if user's input equals to the result, this happens:
			{
				cout << "Correct\n\n";
				answercount++;
				correctcount++;
				continue;
			}
			else // otherwise:
			{
				cout << "Wrong\n\n";
				answercount++;
				continue;
			}
		}
		double score = (correctcount / static_cast<double>(answercount-1) * 100); // calculating the % of successful answers
	
		cout << "\nscore: " << score << "%";
		cout << "\ncorrect: " << correctcount << " out of " << answercount-1 << endl;
		
		
		cout << "\n\nDo you want to restart? [y/n]\n\n";
		string answer;
		cin >> answer;
		cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
		
		if (answer == "y")
		{
			continue;
		}
		else if (answer == "n")
		{
			break;
			cout << "Terminating the program...";
		}
	}
	return 0;
}