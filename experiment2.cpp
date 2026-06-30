#include <iostream>
using namespace std;

void token(string input)
{
    string keywords[] = {"cout"};
    string operators[] = {"+", "-", "*", "/", "%", "=", "<<", ">>"};
    char punctuations[] = {';', ',', '(', ')'};

    int i = 0, j;

    while(i < input.length()){
        if(input[i] == ' '){
            i++;
            continue;
        }
        if(i + 1 < input.length() && ((input[i] == '<' && input[i+1] == '<') || (input[i] == '>' && input[i+1] == '>'))){
            string w = input.substr(i, 2);
            cout << w << " is Operator" << endl;
            i += 2;
        }
        else if(input[i] == '+' || input[i] == '-' || input[i] == '*' || input[i] == '/' || input[i] == '%' || input[i] == '='){
            cout << input[i] << " is Operator" << endl;
            i++;
        }
        else if(input[i] >= '0' && input[i] <= '9'){
            j = i;

            while(j < input.length() && ((input[j] >= '0' && input[j] <= '9') || input[j] == '.')){
                j++;
            }
            string w = "";

            for(int k = i; k < j; k++){
                w += input[k];
            }
            cout << w << " is Numeric Constant" << endl;
            i = j;
        }
        else if((input[i] >= 'A' && input[i] <= 'Z') || (input[i] >= 'a' && input[i] <= 'z') || input[i] == '_'){
            j = i;

            while(j < input.length() && ((input[j] >= 'A' && input[j] <= 'Z') || (input[j] >= 'a' && input[j] <= 'z') || (input[j] >= '0' && input[j] <= '9') || input[j] == '_')){
                j++;
            }
            string w = "";

            for(int k = i; k < j; k++){
                w += input[k];
            }

            int flag = 0;

            for(int k = 0; k < 1; k++){
                if(w == keywords[k]){
                    cout << w << " is Keyword" << endl;
                    flag = 1;
                    break;
                }
            }
            if(flag == 0){
                cout << w << " is Identifier" << endl;
            }
            i = j;
        }
        else{
            for(int k = 0; k < 4; k++){
                if(input[i] == punctuations[k]){
                    cout << input[i] << " is Punctuation" << endl;
                    break;
                }
            }
            i++;
        }
    }
}

int main()
{
    string input;

    cout << "Enter Statement: ";
    getline(cin, input);

    cout<<endl;
    cout <<"Tokens are: "<<endl;

    token(input);

    return 0;
}
