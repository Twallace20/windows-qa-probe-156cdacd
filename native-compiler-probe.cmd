@echo off
setlocal
call "%~1\VC\Auxiliary\Build\vcvars64.bat"
if errorlevel 1 exit /b 21
cl.exe /nologo /W4 /WX /TC /Fe:probe.exe /Fo:probe.obj "%~2" kernel32.lib
if errorlevel 1 exit /b 22
probe.exe
exit /b %errorlevel%
