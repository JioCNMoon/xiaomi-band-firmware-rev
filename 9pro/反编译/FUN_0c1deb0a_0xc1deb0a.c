// FUN_0c1deb0a @ 0xc1deb0a  (thumb)

void FUN_0c1deb0a(int param_1,uint param_2)

{
  if (param_2 != *(byte *)(param_1 + 0x38) >> 7) {
    *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) & 0x7f | (byte)((param_2 & 1) << 7);
    FUN_0c1bb38a();
  }
  return;
}


