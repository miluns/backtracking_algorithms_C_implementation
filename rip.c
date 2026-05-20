#include <stdio.h>

bool    ft_valid_input(char *input)
{
    while (*input)
    {
        if (*input != '(' && *input != ')')
            return (false);
        input++;
    }
    return (true);
}

bool    ft_valid_output(char *input)
{
    int left_ram;
    int right_ram;

    left_ram = 0;
    right_ram = 0;
    while (*input)
    {
        if (*input == '(')
            left_ram++;
        if (*input == ')')
            if (left_ram > 0)
                left_ram--;
            else
                right_ram++;
        input++;
    }
    if (left_ram == 0 && right_ram == 0)
        return (true);
    else
        return (false);
}
void    ft_calc_rams(char *input, int *rams)
{
    rams[0] = 0;
    rams[1] = 0;
    while (*input)
    {
        if (*input == '(')
            rams[0]++;
        if (*input == ')')
            if (rams[0] > 0)
                rams[0]--;
            else
                rams[1]++;
        input++;
    }
}

void    ft_rip(char *input, int index, int left_ram, int right_ram)
{
    if (input[index] == '\0')
    {
       if (ft_valid_output(input))
            puts(input);
        return ;
    }
    if (input[index] == '(')
    {
        if (left_ram > 0)
        {
            input[index] = ' ';
            ft_rip(input, index + 1, left_ram - 1, right_ram);
            input[index] = '(';
        }
        ft_rip(input, index + 1, left_ram, right_ram);
    }
    else if (input[index] == ')')
    {
        if (right_ram > 0)
        {
            input[index] = ' ';
            ft_rip(input, index + 1, left_ram, right_ram - 1);
            input[index] = ')';
        }
        ft_rip(input, index + 1, left_ram, right_ram);
    }
}

int main(int argc, char **argv)
{
    int rams[2];

    if (argc == 2)
    {
        if (ft_valid_input(argv[1]))
        {
            ft_calc_rams(argv[1], rams);
            ft_rip(argv[1], 0, rams[0], rams[1]);
        }
    }
}