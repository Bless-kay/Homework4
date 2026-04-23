#include <iostream>
#include <cstring>
using namespace std;

int main() {
    const int MAX_WORDS = 5;
    
    
    char **list = new char*[MAX_WORDS];
    int count = 0;  

    
    const char* words[] = {"alpha", "bravo", "charlie", "delta", "echo"};

    
    for (int i = 0; i < 5; i++) {
        int len = strlen(words[i]) + 1;
        list[i] = new char[len];
        strcpy(list[i], words[i]);  
        count++;
    }

    cout << "[Initial Dictionary]" << endl;
    for (int i = 0; i < count; i++) {
        cout << "[" << i << "] " << list[i] << endl;
    }
    cout << endl;

    
    const char* searchWord = "echo";
    int foundIndex = -1;

    for (int i = 0; i < count; i++) {
        if (strcmp(list[i], searchWord) == 0) {
            foundIndex = i;
            break;
        }
    }

    cout << "[Search Result]" << endl;
    if (foundIndex != -1) {
        cout << searchWord << " found at index " << foundIndex << endl;
    } else {
        cout << searchWord << " not found" << endl;
    }
    cout << endl;

    
    const char* newWord = "blueberry";
    
    
    delete[] list[1];
    
    
    int len = strlen(newWord) + 1;
    list[1] = new char[len];
    strcpy(list[1], newWord);

    cout << "[After Update]" << endl;
    for (int i = 0; i < count; i++) {
        cout << "[" << i << "] " << list[i] << endl;
    }
    cout << endl;

    
    const char* deleteWord = "charlie";
    int deleteIndex = -1;

    
    for (int i = 0; i < count; i++) {
        if (strcmp(list[i], deleteWord) == 0) {
            deleteIndex = i;
            break;
        }
    }

    if (deleteIndex != -1) {
        
        delete[] list[deleteIndex];

        
        for (int i = deleteIndex; i < count - 1; i++) {
            list[i] = list[i + 1];
        }

        
        count--;
    }

    cout << "[After Delete]" << endl;
    for (int i = 0; i < count; i++) {
        cout << "[" << i << "] " << list[i] << endl;
    }
    cout << endl;

    
    for (int i = 0; i < count; i++) {
        delete[] list[i];
    }
    delete[] list;

    cout << "All memory released successfully!" << endl;

    return 0;
}
