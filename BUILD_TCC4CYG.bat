@echo on
setlocal

cd /d "%~dp0"

call BUILD_TCCygwin.bat

if exist TCC4CYG-3.6.12-1 rmdir /Q /S TCC4CYG-3.6.12-1
if exist TCC4CYG-3.7.0-0.655 rmdir /Q /S TCC4CYG-3.7.0-0.655

mkdir TCC4CYG-3.6.12-1\bin TCC4CYG-3.6.12-1\lib TCC4CYG-3.6.12-1\usr\include\tcc
mkdir TCC4CYG-3.7.0-0.655\bin TCC4CYG-3.7.0-0.655\lib TCC4CYG-3.7.0-0.655\usr\include\tcc

cd libtcc\

..\x86_64-win32-tcc\x86_64-win32-tcc -nostdinc -nostdlib -c chkstk.S -o chkstk.o
..\x86_64-win32-tcc\x86_64-win32-tcc -nostdinc -nostdlib -c libtcc1.c -o libtcc1.o
..\x86_64-win32-tcc\x86_64-win32-tcc -nostdinc -nostdlib -c alloca.S -o alloca.o
..\x86_64-win32-tcc\x86_64-win32-tcc -nostdinc -nostdlib -c builtin.c -o builtin.o
..\x86_64-win32-tcc\x86_64-win32-tcc -nostdinc -nostdlib -c atomic.S -o atomic.o
..\x86_64-win32-tcc\x86_64-win32-tcc -nostdinc -nostdlib -c stdatomic.c -o stdatomic.o
..\x86_64-win32-tcc\x86_64-win32-tcc -nostdinc -nostdlib -c winex.c -o winex.o
..\x86_64-win32-tcc\x86_64-win32-tcc -nostdinc -nostdlib -c dllcrt1.c -o dllcrt1.o
..\x86_64-win32-tcc\x86_64-win32-tcc -nostdinc -nostdlib -c dllmain.c -o dllmain.o

..\TCCygwin-3.6.12-1\x86_64-win32-tcc -nostdinc -nostdlib -DCYGWIN_VERSION_DLL_MAJOR=3006 -DCYGWIN_VERSION_DLL_MINOR=12 -DCYGWIN_VERSION_API_MAJOR=0 -DCYGWIN_VERSION_API_MINOR=357 -D__TCC4CYG__ -c ..\cygwin\crt0.c -o crt0.o
..\TCCygwin-3.6.12-1\x86_64-win32-tcc -ar rcs libtcc1.a chkstk.o crt0.o libtcc1.o alloca.o builtin.o atomic.o stdatomic.o winex.o dllcrt1.o dllmain.o
move libtcc1.a ..\TCC4CYG-3.6.12-1\lib
..\TCCygwin-3.7.0-0.655\x86_64-win32-tcc -nostdinc -nostdlib -DCYGWIN_VERSION_DLL_MAJOR=3007 -DCYGWIN_VERSION_DLL_MINOR=0 -DCYGWIN_VERSION_API_MAJOR=0 -DCYGWIN_VERSION_API_MINOR=362 -D__TCC4CYG__ -c ..\cygwin\crt0.c -o crt0.o
..\TCCygwin-3.7.0-0.655\x86_64-win32-tcc -ar rcs libtcc1.a chkstk.o crt0.o libtcc1.o alloca.o builtin.o atomic.o stdatomic.o winex.o dllcrt1.o dllmain.o
move libtcc1.a ..\TCC4CYG-3.7.0-0.655\lib

del *.o

cd ..

TCCygwin-3.6.12-1\x86_64-win32-tcc -nostdinc -LTCC4CYG-3.6.12-1\usr\lib\libtcc1.a tcc4cyg.c -o x86_64-win32-tcc.exe
move x86_64-win32-tcc.exe TCC4CYG-3.6.12-1\bin

TCCygwin-3.7.0-0.655\x86_64-win32-tcc -nostdinc -LTCC4CYG-3.7.0-0.655\usr\lib\libtcc1.a tcc4cyg.c -o x86_64-win32-tcc.exe
move x86_64-win32-tcc.exe TCC4CYG-3.7.0-0.655\bin

copy cygwin\kernel32.def TCC4CYG-3.6.12-1\lib
copy cygwin\kernel32.def TCC4CYG-3.7.0-0.655\lib

copy cygwin\CYGWIN1_36UNDEF.def TCC4CYG-3.6.12-1\lib\cygwin1.def
copy cygwin\CYGWIN1_37UNDEF.def TCC4CYG-3.7.0-0.655\lib\cygwin1.def

copy cygwin\INCLUDE_36UNDEF\float.h TCC4CYG-3.6.12-1\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\stdalign.h TCC4CYG-3.6.12-1\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\stdarg.h TCC4CYG-3.6.12-1\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\stdbool.h TCC4CYG-3.6.12-1\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\stddef.h TCC4CYG-3.6.12-1\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\stdnoreturn.h TCC4CYG-3.6.12-1\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\varargs.h TCC4CYG-3.6.12-1\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\stdatomic.h TCC4CYG-3.6.12-1\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\tgmath.h TCC4CYG-3.6.12-1\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\pthread.h TCC4CYG-3.6.12-1\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\tcc\libtcc.h TCC4CYG-3.6.12-1\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\tcc\tcc_libm.h TCC4CYG-3.6.12-1\usr\include\tcc

copy cygwin\INCLUDE_36UNDEF\float.h TCC4CYG-3.7.0-0.655\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\stdalign.h TCC4CYG-3.7.0-0.655\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\stdarg.h TCC4CYG-3.7.0-0.655\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\stdbool.h TCC4CYG-3.7.0-0.655\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\stddef.h TCC4CYG-3.7.0-0.655\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\stdnoreturn.h TCC4CYG-3.7.0-0.655\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\varargs.h TCC4CYG-3.7.0-0.655\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\stdatomic.h TCC4CYG-3.7.0-0.655\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\tgmath.h TCC4CYG-3.7.0-0.655\usr\include\tcc
copy cygwin\INCLUDE_37UNDEF\pthread.h TCC4CYG-3.7.0-0.655\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\tcc\libtcc.h TCC4CYG-3.7.0-0.655\usr\include\tcc
copy cygwin\INCLUDE_36UNDEF\tcc\tcc_libm.h TCC4CYG-3.7.0-0.655\usr\include\tcc

endlocal

pause
