#include "module1.h"
#include "module2.h"
#include <Eigen/Dense>
#include <iostream>

using Eigen::MatrixXd;
using std::cout, std::endl;

void Module1::process()
{
    Module2 module2;
    module2.print();

    MatrixXd m(2, 2);
    m(0, 0) = 3;
    m(1, 0) = 5;
    m(0, 1) = -1;
    m(1, 1) = m(1, 0) + m(0, 1);
    cout << m << endl;
}