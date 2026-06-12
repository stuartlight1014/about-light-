
#include <iostream>
using namespace std;    
int main (){ 
    int t ;
    cin >> t;
    while (t--){
    int size ;
    cin  >> size;
    string s;
    cin >> s;
    
    //getline(cin, s);
    
    int count1  = 0;
    int count2 = 0;
    for (int i = 0; i < size ; i++) {
        if (s[i] == '(' ) {
            count1++;
        }
        else if (s[i] == ')' )  {
            count2++;
        }else 
        {
            continue;
        }
    }if (count1 == count2) {
        cout << "YES";
    } else {
        cout << "NO";
    }

}
}