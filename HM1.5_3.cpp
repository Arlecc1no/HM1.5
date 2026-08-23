#include <iostream>

int main()
{
    int arr [ 3 ] [ 6 ] {
                            { 52,   434,    1,     72,     1234,   4321    },
                            { 87,   8,      17,     107,    112,    12123   },
                            { 1314, 876,    5143,   16,     278,    98762   }
                        };
    int minIN = arr [ 0 ] [ 0 ];
    int maxIN = arr [ 0 ] [ 0 ];
    int minRow {}, minCol {};
    int maxRow {}, maxCol {};

    std::cout << "Mas: " << std::endl;

    for ( int i = 0; i < 3 ; i++ )
    {
        for (int j = 0; j < 6 ; j++ )
        {
            std::cout << arr [ i ] [ j ] << "\t";
        }
        std::cout << std::endl;  
    }

    for ( int i = 0; i < 3; i++ )
    {
        for ( int j = 0; j < 6; j++ )
        {
            if ( arr [ i ] [ j ] < minIN )
            {
                minIN = arr [ i ] [ j ];
                minRow = i;
                minCol = j;
            }

            if ( arr [ i ] [ j ] > maxIN )
            {
                maxIN = arr [ i ] [ j ];
                maxRow = i;
                maxCol = j;
            }
        }
    }

    std::cout << "Min:\t" << minRow << " " << minCol << std::endl;
    std::cout << "Max:\t" << maxRow << " " << maxCol << std::endl;    
    
    return EXIT_SUCCESS;
}