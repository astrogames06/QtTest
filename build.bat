@echo off
set QT_DIR=C:\Qt\6.9.1\mingw_64
set PATH=%QT_DIR%\bin;%PATH%

mingw32-make clean
qmake app.pro
mingw32-make

release\app.exe
