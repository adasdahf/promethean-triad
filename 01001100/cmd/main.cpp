#include <iostream> 
using namespace std; 
 
int main() { 
	// Deklarasi Array 2 Dimensi (Matriks 2x2)
    int matriks[2][2] = {
        {10, 20}, 
        {30, 40}
    };

    // Nested Loop untuk mencetak matriks
    for (int baris = 0; baris < 2; baris++) {
        for (int kolom = 0; kolom < 2; kolom++) {
            cout << matriks[baris][kolom] << " ";
        }
        cout << endl; // Enter setelah 1 baris selesai dicetak
    }

	return 0;
}w