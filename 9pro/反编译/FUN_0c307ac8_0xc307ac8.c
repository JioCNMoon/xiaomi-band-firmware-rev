// FUN_0c307ac8 @ 0xc307ac8  (thumb)

int FUN_0c307ac8(int param_1,int param_2)

{
  if ((param_2 < *(int *)(param_1 + 0xf4)) || (*(int *)(param_1 + 0xf8) < param_2)) {
    FUN_0c06b0e8(6,0x2c6f2537,param_2);
    FUN_0c30241c(0x2c6f2570,0x1e);
  }
  return *(int *)(param_1 + 0x13c) + (param_2 - *(int *)(param_1 + 0xf4)) * 8;
}


