#include <iostream>

int main()
{
    int arr [ 10 ] = { 52, 42, 76, 200, 4, 14, 21, 17, 9, 31 };
    int max = arr [ 0 ]; 
    int min = arr [ 0 ];
    for ( int i = 0; i < 10; i++)
    {
        while ( i < 9 )
        {
            if (i == 0 )
            {
                std::cout << "Mas:\t" << arr [ i ] << " ";
                i++;
            }
            else if (i <= 8)
            {
                std::cout << arr [ i ] << " ";
                i++;
            }
        } 
        std::cout << arr [ i ] << std::endl;
    }


    for ( int i = 0; i < 10; i++)
    {
        if ( arr [ i ] < min )
        {
            min = arr [ i ];
        }

        if (arr [ i ] > max )
        {
            max = arr [ i ];
        }  
    }

    std::cout << "Min:\t" << min << std::endl;
    std::cout << "Max:\t" << max << std::endl;
    

    return EXIT_SUCCESS;
}