#include <stdio.h>
#include <stdlib.h>

bool    ft_valid_input(char **input, int argc)
{
    char *holder;

    if (!input || !*input || argc < 3)
        return (false);
    input += 2;
    while (*input)
    {
        holder = *input;
        while (*holder)
            if (*holder < 48 || *holder > 57)
                return (false);
            else
                holder++;
        input++;
    }
    return (true);
}

void    ft_set_set(char **input, int *set, int argc)
{
    input += 2;
    while (*input)
        *set++ = atoi(*input++);
}

void    ft_powerset(int target, int curr_idx, int sum, int *set, int *subset, int set_len)
{
    int i;

    if (sum == target)
    {
        i = 0;
        while (i < curr_idx - 1)
            fprintf(stdout, "%i ", subset[i++]);
        fprintf(stdout, "%i\n", subset[i]);
        return ;
    }
    i = curr_idx;
    while (i < set_len)
    {
        if (sum + set[i] <= target)
        {
            subset[curr_idx] = set[i];
            ft_powerset(target, curr_idx + 1, sum + set[i], set, subset, set_len);
        }
        i++;
    }
}

int main(int argc, char **argv)
{
    int *set;
    int *subset;

    if (ft_valid_input(argv, argc))
    {
        set = calloc(argc - 2, sizeof(int));
        ft_set_set(argv, set, argc);
        subset = calloc(argc - 2, sizeof(int));
        ft_powerset(atoi(argv[1]), 0, 0, set, subset, argc - 2);
        free(set);
        free(subset);
    }
}