// FUN_0c0babd6 @ 0xc0babd6  (thumb)

void FUN_0c0babd6(int param_1,uint param_2,byte param_3)

{
  *(byte *)(param_1 + 0x60) = param_3 & 0x7f | (byte)((param_2 & 1) << 7);
  FUN_0c078744();
  return;
}


