#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

int points[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};
int compute_score(string name);

int main(void)
{
    // Prompt the user for two words
    string name1 = get_string("Player 1: ");
    string name2 = get_string("Player 2: ");

    // Compute the score of each word
    int score1 = compute_score(name1);
    int score2 = compute_score(name2);
    // Print the winner
    if (score1 > score2)
    {
        printf("Player 1 wins!\n");
    }
    else if (score1 < score2)
    {
        printf("Player 2 wins!\n");
    }
    else
    {
        printf("Tie!\n");
    }
}

int compute_score(string name)
{
    int score = 0;
    for (int i = 0; i < strlen(name); i++)
    {
        if (isupper(name[i]))
        {
            score += points[name[i] - 'A'];
        }
        if (islower(name[i]))
        {
            score += points[name[i] - 'a'];
        }
    }
    return score;
}
