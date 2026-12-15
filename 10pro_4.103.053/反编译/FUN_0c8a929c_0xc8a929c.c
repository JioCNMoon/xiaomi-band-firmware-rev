// FUN_0c8a929c @ 0xc8a929c  (thumb)

void FUN_0c8a929c(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) & 0xfb | (byte)((param_2 & 1) << 2);
  return;
}


