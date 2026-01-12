int main() {
//Creation points
    Point p1;            
    Point p2(2.5, 7.0);   
    cout << "p1 = " << p1 << endl;
    cout << "p2 = " << p2 << endl;
//Affichage
    Point p(5.2, 8);
    std::cout << p << std::endl; 

//Lecture
    Point p; 
    std::cin >> p;  
    std::cout << "le point est  : " << p << std::endl;


//Addition et soustraction
    Point a(4, 2);
    Point b(7, 1);
    Point c = a + b; 
    Point d = a - b;  
    std::cout << "c = " << c << "  d = " << d << std::endl;
//Points égaux
    Point a(1, 2);
    Point b(1, 2);
    Point c(2, 1);
    std::cout << (a == b) << std::endl; 
    std::cout << (a == c) << std::endl; 
 
    //Affectation
    Point a(7, 7);
    Point b(1, 3);
    b = a; 
    std::cout << "Après b = a : " << b << std::endl;
    b = b; 
    std::cout << "Après b = b : " << b << std::endl; 


    return 0;
}


