// FUN_0c1d746c @ 0xc1d746c  (thumb)

void FUN_0c1d746c(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) & 0xdf | (byte)((param_2 & 1) << 5);
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0c1bb38a();
  }
  return;
}


