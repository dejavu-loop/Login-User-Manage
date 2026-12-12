#include <stdio.h>  // fungsi input-output
#include <string.h> // fungsi string (strcpy)

typedef struct
{
    char username[32];
    char password[64];
} User;

/* typedef (nama pengganti dari suatu tipe data)
tujuannya : agar menulis program menjadi lebih singkat dan mudah dibaca

- tanpa typedef -
struct Mahasiswa {
    char nama[50];
    int umur;
};

int main() {
    struct Mahasiswa mhs; // masih harus memanggil struct
}

- dengan typedef -
cukup memanggil namanya saja dan membuat variabel nama

int main(void)
{

Mahasiswa mhs;

}

*/

/* struct (structure)
tipe data yang digunakan untuk menggabungkan beberapa variabel dengan tipe data,
kedalam satu kelompok.

- nama (string/char)
- Umur (integer)
- IPK (float)

 */

int main(void)
{
    /* Deklarasi Tipe data struct : User dengan wadah/variabel a
    User a = admin
    */
    User a;

    /* strcpy : string copy
    untuk menyalin string (teks) dari suatu tempat ke tempat lain

    disini teks atau string char username [32] disalin ke variabel a
    disini teks atau string char password [64] disalin ke variabel a

    */
    strcpy(a.username, "Admin");
    strcpy(a.password, "123");

    User u; //    User u = user

    strcpy(u.username, "User");
    strcpy(u.password, "111");

    printf("Admin default: %s / %s\n", a.username, a.password); // cetak admin
    printf("User default: %s / %s\n", u.username, u.password);  // cetak user
    return 0;
}