// FUN_0c06d87c @ 0xc06d87c  (thumb)

void FUN_0c06d87c(int param_1,char param_2,int param_3)

{
  *(char *)(param_1 + 0x26) = param_2;
  if (param_3 == 0) {
    if (param_2 == '\0') {
      FUN_0c498a80(0x1400d);
    }
    func_0x0c434c80(*(undefined1 *)(param_1 + 0x26));
  }
  else {
    func_0x0c434608(param_1 + 0x20);
    if (*(char *)(param_1 + 0x26) == '\0') {
      FUN_0c498a8e(0x1400d);
    }
  }
  return;
}


