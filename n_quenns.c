#include <stdio.h>
#include <stdlib.h>

void    ft_nqueens(int *notation, int rank, int *files, int *main_diag, int *anti_diag, int queens)
{
    int file;

    if (rank == queens)
    {
        file = 0;
        while (file < queens - 1)
            fprintf(stdout, "%i", notation[file++]);
        fprintf(stdout, "%i\n", notation[file]);
        return ;
    }
    file = 0;
    while (file < queens)
    {
        if (!files[file] && !main_diag[file + rank] && !anti_diag[queens + rank - file])
        {
            files[file] = 1;
            main_diag[file + rank] = 1;
            anti_diag[queens + rank- file] = 1;
            notation[file] = rank;
            ft_nqueens(notation, rank + 1, files, main_diag, anti_diag, queens);
            files[file] = 0;
            main_diag[file + rank] = 0;
            anti_diag[queens + rank - file] = 0;
        }
        file++;
    }
}

int main(int argc, char **argv)
{
    int *notation;
    int *main_diag;
    int *anti_diag; 
    int *files;
    int queens;

    if (argc == 2)
    {
        queens = atoi(argv[1]);
        if (queens > 3)
        {
            notation = calloc(queens, sizeof(char));
            main_diag = calloc(2 * queens, sizeof(int));
            anti_diag = calloc(2 * queens, sizeof(int));
            files = calloc(queens, sizeof(int));
            ft_nqueens(notation, 0, files, main_diag, anti_diag, queens);
            free(notation);
            free(main_diag);
            free(anti_diag);
            free(files);
        }
    }
}