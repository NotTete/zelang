build_dir := "build"
bin_dir := build_dir / "bin"

# Configure the CMake build directory
configure:
    cmake -B {{build_dir}} -DCMAKE_EXPORT_COMPILE_COMMANDS=ON

# Configure and build the compiler.
build: configure
    cmake --build {{build_dir}}

# Build and run the test suite via CTest.
test: build
    ctest --test-dir {{build_dir}} --output-on-failure

# Build and run the compiler binary
run *args: build
    ./{{bin_dir}}/zelang {{args}}

# Remove the build directory and all generated files.
clean:
    rm -rf {{build_dir}}
