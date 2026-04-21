/* *************************************************************************** */
/*                 *#########                                                  */
/*                ##........../##           KWAK!                              */
/*              *#,.......,##....#######  /                                    */
/*              ##........./....##////##                                       */
/*    ##          ##...........,##((##                                         */
/*   #.###/        ##,..........*                                              */
/*  #(.....(######(###*........,##                                             */
/* ##.............................##      File    : ft_ultimate_div_mod.c      */
/* ##.    __       __  o       __  ##                                          */
/* ##.   |_  |\ | | __ | |\ | |_    *#.   Created : Yeetusdeitus               */
/*  ##   |__ | \| |__| | | \| |__   ,#,             2026/04/21 03:52:23        */
/*   ##.............................##                                         */
/*    /##........................*##      Updated : Yeetusdeitus               */
/*       ###/................*###.                  2026/04/21 03:52:23        */
/*            ##############.                                                  */
/* *************************************************************************** */

#include <stdio.h>

void    ft_ultimate_div_mod(int *a, int *b)
{
    int div;
    int mod;
    
    div = *a / *b;  //this is needed to show what we want to do 
    mod = *a % *b;
    *a = div; //assigning both to int
    *b = mod; //pointers do not hold any value
}

int main(void)
{
    int a = 10; //giving a value to the actuall adresses
    int b = 3;
    printf("Before: %d, %d\n", a, b); //always asign what the 'a' and 'b' with its int
    ft_ultimate_div_mod(&a, &b); // this goes after so it knows it can start its change to after
    printf("After: %d, %d\n", a, b);
    return 0;
}
//printf before goes first then print the 