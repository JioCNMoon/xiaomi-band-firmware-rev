// FUN_0c1d1e14 @ 0xc1d1e14  (thumb)

void FUN_0c1d1e14(int param_1,uint param_2)

{
  if (((uint)*(byte *)(param_1 + 0x3c) << 0x1d) >> 0x1f != param_2) {
    *(byte *)(param_1 + 0x3c) = *(byte *)(param_1 + 0x3c) & 0xfb | (byte)((param_2 & 1) << 2);
    FUN_0c1bb38a();
  }
  return;
}


