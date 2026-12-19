#include <iostream>
using namespace std;

void ex1_1()
{
    int sum, diff, a,b;
    cout << "give two values: \n";
    cin >> a >> b;

    sum = a + b;
    diff = a - b;
    cout << "sum:" << sum << "\n difference: " << diff;
    return;
}
void ex1_2()
{ 
    float a, b, avg;

    cout << "the two numbers: \n";
    cin >> a >> b;
    avg=(a + b) / 2.0;

    cout << "The average: " << avg;
    return;
}
void ex1_3()
{

    int give, days, weeks;

    cout << "the amount of days? ";
    cin >> give;
    days = give % 7;
    weeks = give / 7;
    cout << "the amount of weeks: " << weeks << "\nthe amount of days: " << days;
    return;

}
void ex1_4()
{
    int a, b;
    cout << "give e the two values: ";
    cin >> a >> b;
    if (a > b)cout << "greater value: " << a;
    else if (a < b)cout << "greater value: " << b;
    else cout << "same amount";
    return;
}
void problem2()
{
    int a, b, c;
    cout << "give 3 values: \n";
    cin >> a >> b >> c;
    if (a > b && a > c)cout << "the greatest value: " << a;
    else if(b>c)cout << "the greatest value: " << b;
    else cout << "the greatest value: " << c;
    return;
}
void problem3()
{
    int a, b;
    float ans;
    char op;
    cout << "give 2 values:\n";
    cin >> a >> b;
    cout << "what operation do you wanna use? ";
    cin >> op;

    switch (op)
    {
    case '+': ans = a + b;
        break;
    case'-': ans = a - b;
        break;
    case'*': ans = a * b;
        break;
    case'/': 
        if (b == 0)
        {
            cout << "can't divide by zero";
            return;
        }
        else ans = 1.0 * a / b;
    default:
        cout << "invalid operation";
        return;
    }

    cout << "the answer: " << ans;
    return;
}
void problem4()
{
    int x;
    cout << "the number: ";
    cin >> x;

    switch (x)
    {
    case 1: cout << "one";
        break;
    case 2: cout << "two";
        break;
    case 3: cout << "three";
        break;
    case 4: cout << "four";
        break;
    case 5: cout << "five";
        break;
    case 6: cout << "six";
        break;
    case 7: cout << "seven";
        break;
    case 8: cout << "eight";
        break;
    case 9: cout << "nine";
        break;
    default: cout << "invalid number";
        break;
    }
    return;
}

void arrayproblem1()
{
	int scores[20][5], sumofstudent[20] = {};

	for (int student = 0;student < 20;student++)
	{
		cout << "student " << student+1<<": \n";
		for (int subj = 0;subj < 5;subj++)
		{
			cout << "subject " << subj + 1 << ": ";
			cin >> scores[student][subj];
			sumofstudent[student] += scores[student][subj];
		}
	}

	for (int student = 0;student < 20;student++)
	{
		float avg = 1.0 * sumofstudent[student] / 5;
		cout << "\nAvg of student " << student + 1 << ": " << avg;
	}

	return ;
}

void arrayproblem2()
{
	int arr[10];
	arr[0] = rand() % 100;
	for (int i = 1;i < 10;i++)
	{
		int num = rand() % 100;
		bool repeated = false;
		for (int x = i - 1; x >= 0; x--) //checker
		{
			if (num == arr[x])
			{
				repeated = true;
				i--;
				break;
			}
		}
		if (repeated==false) arr[i] = num;
	}

	for (int i = 0;i < 9;i++)
	{
		for (int x = i + 1;x < 10;x++)
		{
			if (arr[x] < arr[i])
			{
				int temp = arr[i];
				arr[i] = arr[x];
				arr[x] = temp;
			}
		}
	}
	for (int i = 0;i < 10;i++) cout << arr[i] << "\t"; 
	return;
}

void arrayquestion3()
{
    int arr[] = { -10, -3, 7, 12, 13, 18, 20, 22, 24, 25 }, n;

    cin >> n;

    for (int i = 0;i < 10;i++)
    {
        if (n == arr[i])
        {
            cout << "found";
            return;
        }
    }
    cout << "not found ";
    return;
}

int main()
{
    //input the function to be tested here
    return 0;
}

