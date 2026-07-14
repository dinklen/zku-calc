# Build script for zku-calc
# WARNING: you must be have to the MinGW toolchain installed and available in your PATH

cd ..
mkdir build && cd build
cmake -G "MinGW Makefiles" -DCMAKE_MAKE_PROGRAM=make ..
make
echo "Build complete"
