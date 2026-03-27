@echo off
REM 自动安装 MSYS2 并通过 pacman 安装 GCC（需要管理员权限）
REM 1) 先执行 winget 安装 MSYS2
winget install -e --id msys2.MSYS2
if %ERRORLEVEL% neq 0 (
    echo MSYS2 安装失败，请确认已安装 winget 并网络可用。
    pause
    exit /b %ERRORLEVEL%
)

echo MSYS2 安装成功。请启动 MSYS2 终端并执行以下命令：

echo pacman -Syu
echo pacman -S --noconfirm mingw-w64-x86_64-gcc

echo 完成后，打开新终端并验证：gcc --version
pause