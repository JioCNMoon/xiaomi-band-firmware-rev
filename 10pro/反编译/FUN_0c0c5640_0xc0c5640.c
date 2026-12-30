// FUN_0c0c5640 @ 0xc0c5640  (thumb)

void FUN_0c0c5640(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xfd | (byte)((param_2 & 1) << 1);
  return;
}


