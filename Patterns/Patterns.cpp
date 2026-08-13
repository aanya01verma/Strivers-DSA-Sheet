/*

#include <iostream>
using namespace std;

void print1 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

void print2 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

void print3 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << j;
        }
        cout << endl;
    }
}

void print4 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << i;
        }
        cout << endl;
    }
}

void print5 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n-i+1; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

void print6 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n-i+1; j++) {
            cout << j;
        }
        cout << endl;
    }
}

void print7 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n-i; j++) {
            cout << " ";
        }
    
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }

        for (int j = n+1; j <= n+i-1; j++) {
            cout << "*";
        }

        cout << endl;
    }   
}

void print8 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i-1; j++) {
            cout << " ";
        }

        for (int j = 1; j <= 2*n-(2*i-1); j++) {
            cout << "*";
        }

        cout << endl;
    }   
}

void print9 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n-i; j++) {
            cout << " ";
        }
    
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }

        for (int j = n+1; j <= n+i-1; j++) {
            cout << "*";
        }
        cout << endl;
    }   

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i-1; j++) {
            cout << " ";
        }

        for (int j = 1; j <= 2*n-(2*i-1); j++) {
            cout << "*";
        }
        cout << endl;
    }
}

void print10 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }

    for (int i = n+1; i<= 2*n-1; i++) {
        for (int j = 1; j <= 2*n-i; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

void print11 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            if ((i+j)%2 == 0) {
                cout << "1 ";
            }
            else {
                cout << "0 ";
            }
        }

        cout << endl;
    }
}

void print12 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << j;
        }
        
        for (int j = 1; j <= 2*(n-i); j++) {
            cout << " ";
        }

        for (int j = i; j >= 1; j--) {
            cout << j;
        }

        cout << endl;
    }
    
}

void print13 (int n) {
    int count = 1;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << count << " ";
            count++;
        }

        cout << endl;
    }
}

void print14 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            char ch = 'A' + j - 1;
            cout << ch << " ";
        }

        cout << endl;
    }
}

void print15 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n-i+1; j++) {
            char ch = 'A' + j - 1;
            cout << ch << " ";
        }

        cout << endl;
    }
}

void print16 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            char ch = 'A' + i - 1;
            cout << ch << " ";
        }

        cout << endl;
    }
}

void print17 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n-i; j++) {
            cout << " ";
        }

        for (int j = 1; j <= i; j++) {
            char ch = 'A' + j - 1;
            cout << ch;
        }

        for (int j = i-1; j >= 1; j--) {
            char ch = 'A' + j - 1;
            cout << ch;
        }

        cout << endl;
    }
}

void print18 (int n) {
    for (int i = 1; i <= n; i++) {
        char ch = 'A' + n - i;
        for (int j = 1; j <= i; j++) {
            cout << ch << " ";
            ch++;
        }

        cout << endl;
        
    }

}

void print19 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n - i + 1; j++) {
            cout << "*";
        }

        for (int j = 1; j <= 2*(i-1); j++) {
            cout << " ";
        }

        for (int j = 1; j <= n - i + 1; j++) {
            cout << "*";
        }

        cout << endl;
    }

    for (int i = n+1; i <= n+n; i++) {
        for (int j = 1; j <= i-n; j++) {
            cout << "*";
        }
        
        for (int j = 1; j <= 2*(2*n-i); j++) {
            cout << " ";
        }

        for (int j = 1; j <= i-n; j++) {
            cout << "*";
        }

        cout << endl;
    }
}

void print20 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        for (int j = 1; j <= 2*(n-i); j++) {
            cout << " ";
        }
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }

        for (int i = n+1; i <= n+n; i++) {
            for (int j = 1; j <= 2*n-i; j++) {
                cout << "*";
            }
            for (int j = 1; j <= 2*(i-n); j++) {
                cout << " ";
            }
            for (int j = 1; j <= 2*n-i; j++) {
                cout << "*";
            }
            cout << endl;
        }
}

void print21(int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {

            if (i == 1 || i == n || j == 1 || j == n)
                cout << "*";
            else
                cout << " ";

        }
        cout << endl;
    }
}

void print22 (int n) {
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= i; j++) {
            cout << n-j+1 << " ";
        }

        for (int j = 1; j <= 2*(n-i); j++) {
            cout << n-i+1 << " ";
        }

        for (int j = i-1; j >= 1; j--) {
            cout << n-j+1 << " ";
        }
        
        cout << endl;
    }

    for (int i = n+1; i <= n+n-1; i++) {
            for (int j = 1; j <= 2*n-i; j++) {
                cout << n-j+1 << " ";
            }
            for (int j = 1; j <= 2*(i-n); j++) {
                cout << i-n+1 << " ";
            }
            for (int j = n+n-2; j >= i; j--) {
                cout << n+i-j << " ";
            }
            cout << endl;
        }
      
}


int main () {
    int n;
    cin >> n;
    print1(n);
    cout << endl;
    print2(n);
    cout << endl;
    print3(n);
    cout << endl;
    print4(n);
    cout << endl;
    print5(n);
    cout << endl;
    print6(n);
    cout << endl;
    print7(n);
    cout << endl;
    print8(n);
    cout << endl;
    print9(n);
    cout << endl;
    print10(n);
    cout << endl;
    print11(n);
    cout << endl;
    print12(n);
    cout << endl;
    print13(n);
    cout << endl;
    print14(n);
    cout << endl;
    print15(n);
    cout << endl;
    print16(n);
    cout << endl;
    print17(n);
    cout << endl;
    print18(n);
    cout << endl;
    print19(n);
    cout << endl;
    print20(n);
    cout << endl;
    print21(n);
    cout << endl;
    print22(n);
    cout << endl;
    return 0;
}

*/