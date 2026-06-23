#include<iostream>
using namespace std;

// Task 1
void numericConstant(char str[])
{
    bool flag = true;

    for(int i=0; str[i] != '\0'; i++)
    {
        if(str[i] < '0' || str[i] > '9')
        {
            flag = false;
            break;
        }
    }

    if(flag)
        cout << "Numeric Constant" << endl;
    else
        cout << "Not Numeric Constant" << endl;
}

// Task 2
void operatorsCheck(char str[])
{
    int count = 1;

    for(int i=0; str[i] != '\0'; i++)
    {
        if(str[i]=='+' || str[i]=='-' || str[i]=='*' ||
           str[i]=='/' || str[i]=='%' || str[i]=='=')
        {
            cout << "Operator" << count << ": " << str[i] << endl;
            count++;
        }
    }
}

// Task 3
void commentCheck(char str[])
{
    if(str[0]=='/' && str[1]=='/')
        cout << "Single Line Comment" << endl;

    else if(str[0]=='/' && str[1]=='*')
        cout << "Multiple Line Comment" << endl;

    else
        cout << "Not a Comment" << endl;
}

// Task 4
void identifierCheck(char str[])
{
    bool valid = true;

    if(!((str[0]>='A' && str[0]<='Z') ||
         (str[0]>='a' && str[0]<='z') ||
         str[0]=='_'))
    {
        valid = false;
    }

    for(int i=1; str[i]!='\0'; i++)
    {
        if(!((str[i]>='A' && str[i]<='Z') ||
             (str[i]>='a' && str[i]<='z') ||
             (str[i]>='0' && str[i]<='9') ||
             str[i]=='_'))
        {
            valid = false;
            break;
        }
    }

    if(valid)
        cout << "Valid Identifier" << endl;
    else
        cout << "Invalid Identifier" << endl;
}

// Task 5
void averageArray(int arr[], int n)
{
    int sum = 0;

    for(int i=0; i<n; i++)
        sum += arr[i];

    float avg = (float)sum / n;

    cout << "Average = " << avg << endl;
}

// Task 6
void minMaxArray(int arr[], int n)
{
    int min = arr[0];
    int max = arr[0];

    for(int i=1; i<n; i++)
    {
        if(arr[i] < min)
            min = arr[i];

        if(arr[i] > max)
            max = arr[i];
    }

    cout << "Minimum = " << min << endl;
    cout << "Maximum = " << max << endl;
}

// Task 7
void fullName(char first[], char last[])
{
    cout << "Full Name = ";

    for(int i=0; first[i]!='\0'; i++)
        cout << first[i];

    cout << " ";

    for(int i=0; last[i]!='\0'; i++)
        cout << last[i];

    cout << endl;
}

int main()
{
    int choice;

    cout << "Compiler Design Tasks" << endl;
    cout << "1. Numeric Constant Check" << endl;
    cout << "2. Operator Detection" << endl;
    cout << "3. Comment Detection" << endl;
    cout << "4. Identifier Check" << endl;
    cout << "5. Average of Array" << endl;
    cout << "6. Minimum and Maximum of Array" << endl;
    cout << "7. Full Name Concatenation" << endl;
    cout << "Enter Choice: ";
    cin >> choice;

    switch(choice)
    {
        case 1:
        {
            char str[50];
            cout << "Enter Input: ";
            cin >> str;
            numericConstant(str);
            break;
        }

        case 2:
        {
            char str[100];
            cout << "Enter Expression: ";
            cin >> str;
            operatorsCheck(str);
            break;
        }

        case 3:
        {
            char str[100];
            cout << "Enter Comment: ";
            cin >> str;
            commentCheck(str);
            break;
        }

        case 4:
        {
            char str[50];
            cout << "Enter Identifier: ";
            cin >> str;
            identifierCheck(str);
            break;
        }

        case 5:
        {
            int n;
            cout << "Enter Array Size: ";
            cin >> n;

            int arr[100];

            for(int i=0; i<n; i++)
                cin >> arr[i];

            averageArray(arr, n);
            break;
        }

        case 6:
        {
            int n;
            cout << "Enter Array Size: ";
            cin >> n;

            int arr[100];

            for(int i=0; i<n; i++)
                cin >> arr[i];

            minMaxArray(arr, n);
            break;
        }

        case 7:
        {
            char first[50];
            char last[50];

            cout << "Enter First Name: ";
            cin >> first;

            cout << "Enter Last Name: ";
            cin >> last;

            fullName(first, last);
            break;
        }

        default:
            cout << "Invalid Choice" << endl;
    }

    return 0;
}
