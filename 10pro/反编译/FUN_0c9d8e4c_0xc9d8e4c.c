// FUN_0c9d8e4c @ 0xc9d8e4c  (thumb)

void FUN_0c9d8e4c(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) & 0xfd | (byte)((param_2 & 1) << 1);
  return;
}


