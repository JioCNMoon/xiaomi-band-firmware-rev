// FUN_0c8a9194 @ 0xc8a9194  (thumb)

void FUN_0c8a9194(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) & 0xdf | (byte)((param_2 & 1) << 5);
  return;
}


