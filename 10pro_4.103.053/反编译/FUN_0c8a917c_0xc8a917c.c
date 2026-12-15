// FUN_0c8a917c @ 0xc8a917c  (thumb)

void FUN_0c8a917c(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) & 0xef | (byte)((param_2 & 1) << 4);
  return;
}


