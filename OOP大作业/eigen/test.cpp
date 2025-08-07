#include <iostream>
#include <Eigen/Dense>  // 引入Eigen主要功能
#include<chrono>

int main() {
    using namespace Eigen;
    using namespace std;

    //一、创建矩阵和向量
    Matrix2d mat2x2; // 2x2 double类型矩阵
    Vector3f vec3f; // 3维 float向量
    
    mat2x2 << 1, 2,
              3, 4;
    vec3f << 1.0f, 2.0f, 3.0f;

    cout<<"Matrix 2x2:\n" << mat2x2 << "\n\n";
    cout<<"Vector 3f:\n" << vec3f << "\n\n";

    // 二、矩阵运算
    Matrix2d matResult = mat2x2 + mat2x2;
    cout<<"Addition:\n" << matResult << "\n\n";

    matResult = mat2x2 * mat2x2;
    cout<<"Multiplication:\n" << matResult << "\n\n";

    cout<<"Transpose:\n" << mat2x2.transpose() << "\n\n";

    Eigen::Matrix3d A;
    A << 1, 2, 3,
         4, 5, 6,
         7, 8, 10;
    Eigen::Vector3d b(3, 3, 4);

    // 三、使用 QR 分解求解
    Eigen::Vector3d x = A.colPivHouseholderQr().solve(b);

    std::cout << "Solution x = \n" << x << std::endl;
    return 0;
}

