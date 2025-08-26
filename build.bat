cd .\build
del /q *
cmake -G "MinGW Makefiles" ..
gnumake