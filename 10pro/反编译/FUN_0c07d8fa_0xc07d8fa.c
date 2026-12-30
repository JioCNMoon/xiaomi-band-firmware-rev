// FUN_0c07d8fa @ 0xc07d8fa  (thumb)

void FUN_0c07d8fa(int param_1,uint param_2)

{
  if (*(byte *)(param_1 + 0x39) - 1 < 2) {
    *(byte *)(param_1 + 0x2f4) = *(byte *)(param_1 + 0x2f4) & 0xf7 | (byte)((param_2 & 1) << 3);
    return;
  }
  FUN_0c0a9fa0(2,0x2cb34bfc,0x33c,0x2cce0580,0x2cb34d50,(uint)*(byte *)(param_1 + 0x39));
  return;
}


