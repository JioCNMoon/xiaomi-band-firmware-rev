// FUN_0c9d8e04 @ 0xc9d8e04  (thumb)

void FUN_0c9d8e04(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xfb | (byte)((param_2 & 1) << 2);
  return;
}


