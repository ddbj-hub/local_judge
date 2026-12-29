# Local Judge

一个 Windows 下的 C++ 本地评测器。它会编译并运行待测程序，将实际输出和预期输出逐行比较。

## 使用方法

先确保终端能运行 `g++ --version`。在仓库根目录下：

1. 把待测代码放进 `std.cpp`。
2. 把测试输入写入 `input.txt`，把预期输出写入 `ans.txt`。
3. 编译并运行评测器：

   ```bash
   g++ judge.cpp -o judge.exe
   ./judge.exe
   ```

实际输出保存在 `output.txt`。评测结果可能是 `AC`、`WA`、`CE`、`RE` 或 `TLE`。

目前一次运行只测一组数据。程序退出后才检查是否超过 2 秒，所以评测器还不能自动终止死循环。

## 许可证

本项目采用 [MIT + NO CLAUDE License（MITNC-1.0）](./LICENSE)。