// FUN_0c9d8e1c @ 0xc9d8e1c  (thumb)

void FUN_0c9d8e1c(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xf7 | (byte)((param_2 & 1) << 3);
  return;
}


