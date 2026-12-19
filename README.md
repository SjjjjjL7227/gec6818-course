# 粤嵌 GEC6818 嵌入式课程仓库

课程：嵌入式系统设计项目实践（6 天，智能家居手势识别）
平台：GEC6818（S5P6818，8×Cortex-A53，1GB RAM）
外设：PAJ7620U2 手势模块（I2C）、V4L2 摄像头、7 寸 LCD/触摸、Zigbee

## 环境

- 课程 VM：`Y:\VMs\ubuntu_GEC\Ubuntu.vmx`（Ubuntu 16.04，用户 `gec`，密码 `123456`）
- 共享目录：Windows `D:\wco` ↔ Ubuntu `/mnt/hgfs/share`
- 本仓库在 VM 内路径：`/mnt/hgfs/share/gec6818-course`
- VMware：`X:\计算机\vmware.exe`（17.6.1）

## 目录

| 目录 | 内容 |
|---|---|
| `day1_linux_io/` | Linux 命令、文件 IO |
| `day2_lcd_input/` | LCD/BMP、触摸、输入子系统 |
| `day3_ipc/` | 进程/线程/IPC/线程安全 |
| `day4_i2c_gesture/` | PAJ7620U2 + I2C + 9 种手势 |
| `day5_v4l2/` | V4L2 摄像头采集 |
| `day6_review/` | 综合测试、证据整理 |
| `notes/` | 每天 3 行笔记、课程笔记 |
| `docs/` | 日志、截图、能力集等证据 |

## 约定

1. 代码写在本仓库（共享目录），VM 只负责编译和运行。
2. 每天至少一次 `git add . && git commit -m "dayN: ..."`，并 push。
3. 不提交 `.o` / `.ko` / 构建产物，见 `.gitignore`。
4. 每个项目按「需求 → 方案与取舍 → 结果与验证」整理，避免教程复刻。

## 当前进度

- [x] 课程 VM 启动，共享目录 `/mnt/hgfs/share` 打通
- [ ] day1
- [ ] day2
- [ ] day3
- [ ] day4（重点）
- [ ] day5
- [ ] day6