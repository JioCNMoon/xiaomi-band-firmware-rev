// FUN_0c9d8d14 @ 0xc9d8d14  (thumb)

void FUN_0c9d8d14(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xbf | (byte)((param_2 & 1) << 6);
  return;
}


