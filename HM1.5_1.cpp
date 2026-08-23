#include <iostream>

int main()
{
    int arr [ 10 ] = { 21, 74, 72, 23, 4, 14, 13, 47, 18, 90 };
    for (int i = 0; i < 9 ; i++)
    {
        while ( i < 9 )
        {
            if (i == 0 )
            {
                std::cout << arr [ i ] << ",";
                i++;
            }
            else if (i <= 8)
            {
                std::cout << " " << arr [ i ] << ",";
                i++;
            }
        } 
        std::cout << " " << arr [ i ] << std::endl;
    }
    
   
    return EXIT_SUCCESS;

}