SRC_FILE="./libs/arm64-v8a/IMGUI1.0"
DST_FILE="/data/local/tmp/IMGUI1.0"
if [ ! -f "$SRC_FILE" ]; then
    echo "错误：源文件 $SRC_FILE 不存在"
    exit 1
fi
mv "$SRC_FILE" "$DST_FILE"

# 检查移动是否成功
if [ $? -ne 0 ]; then
    echo "错误：文件移动失败"
    exit 1
fi
chmod +x "$DST_FILE"
"$DST_FILE"
EXEC_RESULT=$?
rm -f "$DST_FILE"