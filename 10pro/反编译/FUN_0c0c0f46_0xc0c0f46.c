// FUN_0c0c0f46 @ 0xc0c0f46  (thumb)

void FUN_0c0c0f46(int param_1,uint param_2,byte param_3)

{
  *(byte *)(param_1 + 0x50) = param_3 & 0xfb | (byte)((param_2 & 1) << 2);
  FUN_0c078744();
  return;
}


