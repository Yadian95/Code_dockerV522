# 定义源文件变量
set(MAIN_SRCS "main.c")

# 定义依赖组件变量
set(MAIN_REQUIRES 
)

# 定义包含目录变量
set(MAIN_INCLUDE_DIRS ".")

# 注册组件
idf_component_register(
    SRCS ${MAIN_SRCS}
    REQUIRES ${MAIN_REQUIRES}
    INCLUDE_DIRS ${MAIN_INCLUDE_DIRS}
)
