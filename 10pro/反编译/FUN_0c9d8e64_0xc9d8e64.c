// FUN_0c9d8e64 @ 0xc9d8e64  (thumb)

void FUN_0c9d8e64(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x26) = *(byte *)(param_1 + 0x26) & 0xfb | (byte)((param_2 & 1) << 2);
  return;
}


