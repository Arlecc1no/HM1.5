#include <iostream>

int main()
{   
    const int size = 10;
    int arr [ size ] { 432, -24, 2, 1234, 172, 21, 142, 875, 9, 5 };
    int dl {};

    std::cout << "Pre-sorting:\t";

    for ( int i = 0; i < size ; i++ )
    {
        std::cout << arr [ i ] << " ";
    }

    std::cout << std::endl;  

    do
    {
        for ( int j = size - 1; j > dl; j-- )
        {
            if ( arr[ j ] < arr [ j - 1] )
            {
                int temp = arr [ j ];
                arr [ j ] = arr [ j - 1 ];
                arr [ j - 1 ] = temp;
            }
            
        }
        dl++;
        
    } while ( dl < size -1 );

    std::cout << "After sorting:\t";

    for ( int i = 0; i < size ; i++ )
    {
        std::cout << arr [ i ] << " ";
    }

    std::cout << std::endl;  

    return EXIT_SUCCESS;
}