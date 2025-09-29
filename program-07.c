#include <stdio.h>
#include <string.h>

struct player {
    char name[50];
    int runs;
    int wickets;
};

int main() {
    int n,i;
    printf("Enter number of players in team: ");
    scanf("%d", &n);

    struct player team[n];
    for (i = 0; i < n; i++) {
        printf("Enter details of player %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", team[i].name);
        printf("Runs: ");
        scanf("%d", &team[i].runs);
        printf("Wickets: ");
        scanf("%d", &team[i].wickets);
    }
    int need = 0;
    for (i = 1; i < n; i++) {
        if (team[i].runs > team[need].runs) {
            need = i;
        }
    }
    printf("Player with highest runs:\n");
    printf("Name: %s\t", team[need].name);
    printf("Runs: %d\t", team[need].runs);
    printf("Wickets: %d\t", team[need].wickets);

    return 0;
}
