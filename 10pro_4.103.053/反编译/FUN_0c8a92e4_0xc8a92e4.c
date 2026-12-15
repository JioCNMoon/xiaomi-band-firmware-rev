// FUN_0c8a92e4 @ 0xc8a92e4  (thumb)

void FUN_0c8a92e4(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) & 0xfd | (byte)((param_2 & 1) << 1);
  return;
}


