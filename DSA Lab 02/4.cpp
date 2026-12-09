// BSCS2____.cpp
#include <iostream>
#include <cstring>
#include <cstdio>

using namespace std;

// ---- Target function (we want to redirect execution HERE) ----
void secret_function() {
    cout << "\n[!] secret_function() called!" << endl;
    cout << "[+] Buffer overflow successful - execution redirected!" << endl;
}

// ---- Vulnerable function ----
void vulnerable_function() {
    char buffer[64];   // only 64 bytes allocated on stack

    cout << "Enter your name: ";
    gets(buffer);      // NO bounds check — accepts unlimited input

    cout << "Hello, " << buffer << endl;
}

int main() {
    cout << "=== Vulnerable Program ===" << endl;
    cout << "[*] secret_function is at: " << (void*)secret_function << endl;
    // ^ printing address helps you while learning (remove in real CTFs)

    vulnerable_function();

    cout << "[*] Program finished normally." << endl;
    return 0;
}