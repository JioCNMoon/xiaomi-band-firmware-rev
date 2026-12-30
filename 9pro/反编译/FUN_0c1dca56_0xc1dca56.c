// FUN_0c1dca56 @ 0xc1dca56  (thumb)

void FUN_0c1dca56(int param_1,uint param_2)

{
  short sVar1;
  
  *(byte *)(param_1 + 0x34) = *(byte *)(param_1 + 0x34) & 0xf9 | (byte)((param_2 & 3) << 1);
  sVar1 = *(short *)(param_1 + 0x2e);
  *(undefined2 *)(param_1 + 0x2e) = 0xffff;
  if (param_2 == 2) {
    FUN_0c1dc7ac(param_1,*(undefined2 *)(param_1 + 0x2c));
  }
  else {
    FUN_0c1dc728(param_1,*(undefined2 *)(param_1 + 0x2a));
  }
  FUN_0c1dca2a(param_1,(int)sVar1);
  return;
}


