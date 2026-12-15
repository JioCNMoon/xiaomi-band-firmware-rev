// FUN_0c6ba81c @ 0xc6ba81c  (thumb)

void FUN_0c6ba81c(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x30) = *(byte *)(param_1 + 0x30) & 0xbf | (byte)((param_2 & 1) << 6);
  }
  return;
}


