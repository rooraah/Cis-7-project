
#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main()
{
  
   
    string message, key, result = " ";
    
    // result is gonna keep the the word thats gets made
    // with the appened letters from the keyword
    
    int choice =0, j = 0;
    
    cout << "enter message: ";
    getline(cin, message);
    
    cout << "enter keyword: ";
    getline(cin, key);
    
    int keyLength = key.length();
    int messageLength = message.length();
    
    
    
    if(keyLength==0)
    {
        
        cout << "the word cant be empty" << endl;
        return 0;
        
    }
    
    for (int i = 0; i < keyLength; i++)
    
    {
        if (key[i] >= 'a' && key[i] <= 'z')
            key[i] = toupper(key[i]);
            
        if (key[i] < 'A' ||  key [i] > 'Z')
        {
            cout << "keyword must contain letters only. " << endl;
            return 0;
        }
        
        
    }
    
    cout << "enter 1 to encrpy or 2 to decrpt" ;
    cin >> choice;
    
    if (choice != 1 && choice != 2)
    {
        cout << "invalid choice "<< endl;
        return 0;
    }
    
    
    for (int i = 0; i < messageLength; i++)
    {
        char ch = message[i];
        
        
        // this makes the words exclusivily into uppercase
        if(ch >= 'a' && ch <= 'z'){
            ch = toupper(ch); }
            
            
            
        //this is where we remove the ascii value off of the letters
        //and lets us keep track of letters via numbers
        
        if(ch >= 'A' && ch <= 'Z')
        {
            int p = ch - 65;
            int k = key[j] - 65;
            
            //appends either a decrypted or encrpyed letter to the result
            if(choice == 1)
                result += char((p + k) % 26 + 65) ;
            else
                result += char((p - k + 26) % 26 + 65);
                
            //updates us to the next letter of the keyword     
            j = (j + 1 ) % keyLength;
        }
        
        else
        //if ch is smaller then A or bigger then Z in ascii values, it just adds
        // what ch is to the result, so it doesnt decrypt or encrpy everythign
            result += ch;
            
        
        
        
    }
    
    
    if(choice == 1)
        cout << "encrpyed message: " << result << endl;
        
    else
        cout << "decrypted message: " << result << endl;
    
    return 0;
}
