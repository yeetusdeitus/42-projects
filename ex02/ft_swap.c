/* *************************************************************************** */
/*                 *#########                                                  */
/*                ##........../##           KWAK!                              */
/*              *#,.......,##....#######  /                                    */
/*              ##........./....##////##                                       */
/*    ##          ##...........,##((##                                         */
/*   #.###/        ##,..........*                                              */
/*  #(.....(######(###*........,##                                             */
/* ##.............................##      File    : ft_swap.c                  */
/* ##.    __       __  o       __  ##                                          */
/* ##.   |_  |\ | | __ | |\ | |_    *#.   Created : Yeetusdeitus               */
/*  ##   |__ | \| |__| | | \| |__   ,#,             2026/04/21 03:52:51        */
/*   ##.............................##                                         */
/*    /##........................*##      Updated : Yeetusdeitus               */
/*       ###/................*###.                  2026/04/21 03:52:51        */
/*            ##############.                                                  */
/* *************************************************************************** */

#include <stdio.h>

void    ft_swap(int  *a, int *b)
{
    int x;  //this makes an temporary int to store values of "a"

    x   = *a; //copies the values from "*a" into the temporary address
    *a  = *b; //then do the same from "*b" to "*a" since "*a" is now empty
    *b  = x; //empty "*b" into "x" leaving "x" empty since it is only temporary
}

int main(void)
{
    int nb1;
    int nb2;

    nb1 = 1;
    nb2 = 5;
    ft_swap(&nb1, &nb2);
    printf("%d, %d", nb1, nb2);

}