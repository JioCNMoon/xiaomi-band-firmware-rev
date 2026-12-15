// FUN_0c1930e8 @ 0xc1930e8  (thumb)

void FUN_0c1930e8(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x74) = *(byte *)(param_1 + 0x74) & 0xfd | (byte)((param_2 & 1) << 1);
  return;
}


