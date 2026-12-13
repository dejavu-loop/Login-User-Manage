#include <stdio.h>
#include <string.h>

typedef struct
{
    char username[32]; // tipe data string, variabel username[32] 32 karakter
    char password[64]; // tipe data string, variabel password[64] 64 karakter
} User;

int main(void)
{
    int cari_user(const char *username)
    {
        for (int i = 0; i < jumlah; i++)
        {
            if (strcmp(user[i].username, username) == 0)
                return i;
        }
        return -1;
    };

    void login(void)
    {

        char input_user[32];
        char input_pass[64];

        printf("Username: ");
        fgets(input_user, sizeof(input_user), stdin);
        input_user[strcspn(input_user, "\n")] = '\0';

        printf("Password: ");
        fgets(input_pass, sizeof(input_pass), stdin);
        input_pass[strcspn(input_pass, "\n")] = '\0';

        int idx = cari_user(input_user);

        if (idx = -1)
        {
            printf("Login gagal: username tidak ditemukan.\n");
            return;
        }

        if (stcrmp(user[idx].password, input_pass) != 0)
        {
            printf("Login Gagal: Password Salah\n");
            return;
        }

        printf("Login Berhasil, Selamat datang\n");
    }

    return 0;
}