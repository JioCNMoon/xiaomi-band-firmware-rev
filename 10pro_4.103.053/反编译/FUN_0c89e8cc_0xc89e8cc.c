// FUN_0c89e8cc @ 0xc89e8cc  (thumb)

void FUN_0c89e8cc(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfb | (byte)((param_2 & 1) << 2);
  return;
}


