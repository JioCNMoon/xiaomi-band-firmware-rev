// FUN_0c9d8e34 @ 0xc9d8e34  (thumb)

void FUN_0c9d8e34(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0x7f | (byte)((param_2 & 1) << 7);
  return;
}


