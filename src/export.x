# pkgtest 导出面（import 2）：顶层绑定即导出。
# 可导出：函数 / 类 / interface / boxing / 常量；重名直接报错。

VERSION = "0.1.0"

def hello(name):
    return "hello, " + name
