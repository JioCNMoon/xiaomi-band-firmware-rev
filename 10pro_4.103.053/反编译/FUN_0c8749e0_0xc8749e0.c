// FUN_0c8749e0 @ 0xc8749e0  (thumb)

void FUN_0c8749e0(int param_1,uint param_2)

{
  *(byte *)(param_1 + 0x3d) = *(byte *)(param_1 + 0x3d) & 0xfb | (byte)((param_2 & 1) << 2);
  return;
}


