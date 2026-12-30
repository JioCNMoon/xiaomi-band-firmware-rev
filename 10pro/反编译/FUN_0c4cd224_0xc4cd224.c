// FUN_0c4cd224 @ 0xc4cd224  (thumb)

void FUN_0c4cd224(int param_1,undefined4 param_2,int param_3)

{
  param_1 = param_1 + param_3 * 0x14;
  *(byte *)(param_1 + 0x11) = *(byte *)(param_1 + 0x11) | 1;
  iRam20114958 = iRam20114958 + 1;
  *(char *)(param_1 + 2) = (char)iRam20114958;
  return;
}


