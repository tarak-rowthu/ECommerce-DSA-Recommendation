#include <stdio.h>
#include <string.h>

#define MAX_USERS 10
#define MAX_PRODUCTS 10

char* user_products[MAX_USERS][MAX_PRODUCTS] = {
    {"productA", "productB", NULL},
    {"productB", "productC", NULL},
    {"productA", "productD", NULL}
};

int user_connections[MAX_USERS][MAX_USERS] = {
    {0, 1, 1},
    {1, 0, 0},
    {1, 0, 0}
};

void recommend_products(int target_user) {
    int product_count[MAX_PRODUCTS] = {0};
    char* all_products[MAX_PRODUCTS * MAX_USERS];
    int total_products = 0;
    
    for (int user = 0; user < 3; user++) {
        if (user_connections[target_user][user]) {
            for (int i = 0; i < MAX_PRODUCTS; i++) {
                if (user_products[user][i] != NULL) {
                    all_products[total_products++] = user_products[user][i];
                }
            }
        }
    }

    printf("Recommended products for user%d:\n", target_user + 1);
    for (int i = 0; i < total_products; i++) {
        printf("- %s\n", all_products[i]);
    }
}

int main() {
    int target_user = 0;
    recommend_products(target_user);
    return 0;
}
