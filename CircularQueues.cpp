
 /**
 *@mainpage Documentation Circular Queue
 *
 * @section Introduction
 * project ini merupakan struktur data queues dengan pendekatan circular
 * 
 * @section Operations 
 * project ini memiliki beberapa operasi antara lain:
 * 1. insert
 * 2. delete
 * 3. display
 * 
 * @section Cara penggunaan 
 * berikut beberapa menu yang bisa digunakan:
 * 1. en queue
 * 2. de queue
 * 3. display
 * 4. exit
 * 
 * @author cara profil
 * - nama : Muh Arya Saputra
 * - nim : 20250140071
 * - kelas : B

 * @brief 
 * @version 1.0
 * @date 2026-06-09
 * 
 * @copyright muhammad.arya.ft25@mail.umy.ac.id
 * 
 */
 
#include <iostream>
using namespace std;
/**
 * @class queues 
 * @brief class ini untuk operasi lengkap queues
 * 
 */
class Queues {
    private:
        int FRONT; ///< variabel private front untuk menyimpan posisi depan antrean
        int REAR; ///< variabel private rear untuk menyimpan posisi belakang antrean
        int MAX = 5; ///< variabel private max untuk menyimpan kapasitas maksimum antrean
        int queue_array[5]; ///< variabel private queue_array untuk menyimpan elemen-elemen antrean

    public:
        /**
         * @brief construct a new Queues object
         * set default queues null
         * with front = -1 and rear = -1
         */
        Queues(){
            FRONT = -1;
            REAR = -1;
        }

        /**
         * @brief method untuk memasukkan data dalam antrean
         * data dimasukkan dalam variabel queue_array dengan indeks rear
         */
        void insert() {
            int num; ///< variabel num untuk menyimpan nilai yang akan dimasukkan ke dalam antrean
            cout << "Enter a number: ";
            cin >> num;
            cout << endl;

            // cek apakah antrean penuh
            if ((FRONT == 0 && REAR == MAX - 1) || (FRONT == REAR + 1)) {
                cout << "\nQueue overflow!\n";
                return;
            }

            // cek apakah antrean kosong
            if (FRONT == -1) {
                FRONT = 0;
                REAR = 0;
                queue_array[REAR] = num;
            } else {
                // jika REAR berada di posisi terakhir array, kembali ke awal array
                if (REAR == MAX - 1) {
                    REAR = 0;
                } else {
                    REAR = REAR + 1;
                }
                queue_array[REAR] = num;
            }
        }

        /**
         * @brief method untuk menghapus data dari antrean
         * data dihapus dari variabel queue_array 
         */
        void remove() {
            // cek apakah antrean kosong
            if (FRONT == -1) {
                cout << "\nQueue underflow!\n";
                return;
            }

            cout << "\nDeleted element from the queue is: " << queue_array[FRONT] << "\n";

            // cek apakah hanya ada satu elemen dalam antrean
            if (FRONT == REAR) {
                FRONT = -1;
                REAR = -1;
            } else {
                // jika FRONT berada di posisi terakhir array, kembali ke awal array
                if (FRONT == MAX - 1) {
                    FRONT = 0;
                } else {
                    FRONT = FRONT + 1;
                }
            }
            
        }
        /**
         * @brief method untuk menampilkan data dalam antrean
         * data ditampilkan dari variabel queue_array dengan indeks mulai dari front hingga rear
         */
        void display() {
            int FRONT_position = FRONT; ///< variabel untuk menandakan posisi element pertama pada variabel front
            int REAR_position = REAR; ///< variabel untuk menandakan posisi element terakhir pada variabel rear
            // cek apakah antrean kosong
            if (FRONT == -1) {
                cout << "\nQueue is empty!\n";
                return;
            }

            cout << "\nQueue elements are...\n";

            // jika FRONT <= REAR, literasi dari front hingga rear
            if (FRONT_position <= REAR_position) {
                while (FRONT_position <= REAR_position) {
                    cout << queue_array[FRONT_position] << "  ";
                    FRONT_position++;
                }
            } else {
                // jika FRONT > REAR, literasi dari front hingga akhir array, lalu dari awal array hingga rear
                while (FRONT_position <= MAX - 1) {
                    cout << queue_array[FRONT_position] << "  ";
                    FRONT_position++;
                }
                FRONT_position = 0;
                while (FRONT_position <= REAR_position) {
                    cout << queue_array[FRONT_position] << "  ";
                    FRONT_position++;
                }
            }
            cout << endl;
        }
};

/**
 * @brief fungsi utama untuk menjalankan program
 *
 * @return int 
 */
int main() {
    Queues q; ///< objek untuk menggunakan member yang ada pada class Queues
    char ch; ///< variabel ch untuk menyimpan pilihan pada menu yang diberikan

    while (true) {
        cout << "\nMenu" << endl;
        cout << "1. Implementasi insert operation" << endl;
        cout << "2. Implementasi delete operation" << endl;
        cout << "3. Implementasi display operation" << endl;
        cout << "4. exit" << endl;
        cout << "Masukkan pilihan Anda: ";
        cin >> ch;

        switch (ch) {
            case '1':
                q.insert();
                break;
            case '2':
                q.remove();
                break;
            case '3':
                q.display();
                break;
            case '4':
                cout << "Keluar dari program..." << endl;
                return 0;
            default:
                cout << "Pilihan tidak valid. Silakan coba lagi." << endl;
                break;
        }
    }

    return 0;
}