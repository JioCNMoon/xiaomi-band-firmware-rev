// FUN_0c9d8ce4 @ 0xc9d8ce4  (thumb)

void FUN_0c9d8ce4(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xef | (byte)((param_2 & 1) << 4);
  return;
}


