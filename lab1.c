#include <stdio.h>
#include <string.h>

int is_palindrome(const char *s)
{
    int len = strlen(s);
    if (len == 0) return 0;

    int left = 0;
    int right = len-1;

    while (left < right)
    {
        if(s[left] != s[right]) return 0;
        left++;
        right--;
    }
    return 1;
}


int main() {
    char text[1001];
    char copy[1001];

    if (fgets(text, sizeof(text), stdin) == NULL) {
        return 0;
    }
    strcpy(copy, text);


    char words[100][50];
    int counts[100] = {0};
    int cnt_uniq = 0;          
    int cnt_words = 0;   
    char *word = strtok(copy, " ,.!?:;-()\n\t");
    
    while (word != NULL && cnt_uniq < 100) 
    {
        cnt_words++;

        for (int i = 0; word[i] != '\0'; i++) 
        {
            if(word[i] >= 'A' && word[i]<='Z')
            {
                word[i]+=32;
            }
        }

        int found = 0;
        for (int i = 0; i < cnt_uniq; i++) {
            if (strcmp(words[i], word) == 0) {
                counts[i]++;
                found = 1;
            }
        }

        if (found == 0) {
            strcpy(words[cnt_uniq], word);
            counts[cnt_uniq] = 1;          
            cnt_uniq++;                    
        }
        word = strtok(NULL, " ,.!?:;-()\n\t");
    }
    
    for (int i = 0; i < cnt_uniq - 1; i++)
    {
        for (int j = 0; j < cnt_uniq - i - 1; j++)
        {
            if (strcmp(words[j],words[j+1]) > 0)
            {
                char temp_word[50];
                strcpy(temp_word, words[j]);
                strcpy(words[j],words[j+1]);
                strcpy(words[j+1], temp_word);

                int temp_cont = counts[j];
                counts[j] = counts[j+1];
                counts[j+1] = temp_cont;
            }   
        }
    }

    int max_freq_idx = -1;
    int max_len_idx = -1;
    int max_count = 0;
    int max_len = 0;

    int longest_palindrome_idx = -1;
    int max_palindrome_len = 0;

    for (int i = 0; i < cnt_uniq; i++)
    {
        if (counts[i] > max_count)
        {
            max_count = counts[i];
            max_freq_idx = i;
        }

        int temp_len = strlen(words[i]);
        if (temp_len > max_len)
        {
            max_len = temp_len;
            max_len_idx = i;
        }

        if (is_palindrome(words[i])) 
        {
            if (temp_len > max_palindrome_len) {
                max_palindrome_len = temp_len;
                longest_palindrome_idx = i;
            }
        }
    }

    printf("%-20s %s\n", "Word", "Count");
    printf("---------------------------\n");
    for (int i = 0; i < cnt_uniq; i++) {
        printf("%-20s %d\n", words[i], counts[i]);
    }
    printf("\nTotal words: %d\n", cnt_words);
    printf("Unique words: %d\n", cnt_uniq);

    if (max_len_idx != -1)
    {
        printf("Most frequent: %s\n", words[max_freq_idx]);
    }
    else
    {
        printf("Most frequent: NONE\n");
    }

    if (max_len_idx != -1)
    {
        printf("Longest: %s\n", words[max_len_idx]);      
    }
    else
    {
        printf("Longest: NONE\n");
    }

    if (longest_palindrome_idx != -1) 
    {
        printf("Longest palindrome: %s\n", words[longest_palindrome_idx]);
    } 
    else 
    {
        printf("Longest palindrome: NONE\n");
    }

    char cmd_line[256];
    while (1)
    {
        printf("\n> ");

        if (fgets(cmd_line, sizeof(cmd_line), stdin) == NULL)
        {
            break;
        }

        cmd_line[strcspn(cmd_line,"\n")] = '\0';

        for (int i = 0; cmd_line[i] != '\0'; i++)
        {   
            if (cmd_line[i] >= 'A' && cmd_line[i] <= 'Z')
            {
                cmd_line[i] += 32;
            }
            
        }

        if (strlen(cmd_line) == 0)
        {
            continue;
        }

        if (strcmp(cmd_line,"exit") == 0)
        {
            break;
        }

        else if (strcmp(cmd_line,"stats") == 0)
        {
            printf("\nTotal words: %d\n", cnt_words);
            printf("Unique words: %d\n", cnt_uniq);

            if (max_len_idx != -1)
            {
                printf("Most frequent: %s\n", words[max_freq_idx]);
            }
            else
            {
                printf("Most frequent: NONE\n");
            }

            if (max_len_idx != -1)
            {
                printf("Longest: %s\n", words[max_len_idx]);      
            }
            else
            {
                printf("Longest: NONE\n");
            }

            if (longest_palindrome_idx != -1) 
            {
                printf("Longest palindrome: %s\n", words[longest_palindrome_idx]);
            } 
            else 
            {
                printf("Longest palindrome: NONE\n");
            }
        }

        else if (strcmp(cmd_line,"top") == 0)
        {
            if (max_len_idx != -1)
            {
                printf("%s: %d\n", words[max_freq_idx], counts[max_freq_idx]);
            }
            else
            {
                printf("No words\n");
            }
        }

        else if (strncmp(cmd_line,"find ", 5) == 0)
        {
            char *search_word = cmd_line + 5;

            if (strlen(search_word) == 0)
            {
                printf("Nothing to find\n");
                continue;
            }

            for (int i = 0; search_word[i] != '\0'; i++) 
            {
                if (search_word[i] >= 'A' && search_word[i] <= 'Z')
                {
                    search_word[i] += 32;
                }
            }
            
            int found_idx = -1;
            for (int i = 0; i < cnt_uniq; i++) 
            {
                if (strcmp(words[i], search_word) == 0) 
                {
                    found_idx = i;
                    break;
                }
            }
            
            if (found_idx != -1) 
            {
                printf("%s: %d\n", words[found_idx], counts[found_idx]);
            } 
            else 
            {
                printf("Word not found\n");
            }
        }

        else if (strcmp(cmd_line,"palindromes") == 0)
        {
            int found_palindromes = 0;
            for (int i = 0; i < cnt_uniq; i++) 
            {
                if (is_palindrome(words[i])) 
                {
                    printf("%s\n", words[i]);
                    found_palindromes = 1;
                }
            }
            if(!found_palindromes)
            {
                printf("No palindromes\n");
            }
        }

        else if (strncmp(cmd_line,"is-palindrome ", 14) == 0)
        {
            char *check_word = cmd_line+14;
            
            if (strlen(check_word) == 0) {
                printf("Void input\n");
                continue;
            }

            if (is_palindrome(check_word)) 
            {
                printf("YES\n");
            } 
            else 
            {
                printf("NO\n");
            }
        }

        else
        {
            printf("Unknown command\n");
        }
    }

    return 0;
}
