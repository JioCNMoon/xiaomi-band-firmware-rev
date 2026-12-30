// FUN_0c9a38b0 @ 0xc9a38b0  (thumb)

void FUN_0c9a38b0(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x8d) = *(byte *)(param_1 + 0x8d) & 0xfd | (byte)((param_2 & 1) << 1);
  return;
}


