set -e

CXX=g++

CXXFLAGS="-O0 -fcheck=all -fsanitize=address"
CXXFLAGS="-O3 -mavx2 -DNDEBUG -ffast-math -fopt-info-vec -fopenmp-simd"

$CXX -Isrc -std=c++23 -g $CXXFLAGS src/test.cpp src/add.f90 -lgfortran -o aquila
./aquila