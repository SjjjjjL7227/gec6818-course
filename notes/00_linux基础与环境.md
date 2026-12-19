# Linux 基础与环境（预科笔记）

> 来源：课程预科笔记。本机实际：预装 Ubuntu 16.04、VMware 17.6.1，VM 已解压到 `Y:\VMs\ubuntu_GEC`，已跳过「新建 Ubuntu / 安装 VMware Tools」等步骤。

## Linux 是什么

- GNU/Linux：多用户、多任务、多线程、多 CPU 的操作系统，开源。
- 常见发行版：Ubuntu、Debian、Fedora、Red Hat。
- 为什么用 Ubuntu：企业用得多；桌面化，适合从 Windows 过渡；每年 4 月、10 月发布新版。

## 环境

- 一台主机用两个系统：WSL/子系统、虚拟机、双系统。
- 本机：VMware Workstation 17.6.1 + 预装 Ubuntu 16.04（用户 `gec`，密码 `123456`）。
- 共享文件夹：Windows `D:\wco` ↔ Ubuntu `/mnt/hgfs/share`。
  - 若未挂载：`sudo vmhgfs-fuse .host:/ /mnt/hgfs -o allow_other`
  - `/etc/fstab`：`.host:/ /mnt/hgfs fuse.vmhgfs-fuse allow_other 0 0`
  - 然后 `sudo mount -a` 或重启。
- 网络模式：
  - NAT：共享主机 IP，可上外网
  - 桥接：独立 IP，像局域网里另一台主机
  - 仅主机：只能和宿主机通信
- 网卡：`lo` 本地环回；`ens33` 对外网卡。用 `ip addr show` 查看。

## Ubuntu 文件系统（ls /）

| 目录 | 作用 |
|---|---|
| `/bin` | 基本命令二进制（ls、cd、cp） |
| `/boot` | 内核与启动文件 |
| `/dev` | 设备文件（鼠标、键盘、串口） |
| `/etc` | 系统和服务配置 |
| `/home` | 用户主目录 |
| `/lib` | 系统库 |
| `/lost+found` | 非正常关机后的零散文件 |
| `/media` | 自动挂载点 |
| `/mnt` | 手动挂载点（共享文件夹在 `/mnt/hgfs`） |
| `/opt` | 第三方软件 |
| `/proc` | 内存映射，查看系统/内核信息（不要动） |
| `/root` | root 用户主目录 |
| `/run` | 运行时临时文件 |
| `/sbin` | 超级管理员管理程序 |
| `/srv` | 服务数据 |
| `/swapfile` | 交换空间 |
| `/sys` | sysfs，设备与内核信息（不要动） |
| `/tmp` | 临时文件，所有用户可读写 |
| `/usr` | 用户程序：`bin` `include` `lib` `local` `share` `src` 等 |
| `/var` | 常变数据：日志等 |

## 后面会常用的补充命令

- `uname -a`、`lsb_release -a`
- `dmesg`、`lsmod`、`modprobe`、`insmod`、`rmmod`
- `sudo` 输密码不回显

## 备注

- 笔记里写的 Ubuntu 20.04.4 是「新建虚拟机」教程的版本；你实际用的是预装镜像，`lsb_release -a` 确认。
- 预装 VM 的 `sudo` 密码：`123456`。