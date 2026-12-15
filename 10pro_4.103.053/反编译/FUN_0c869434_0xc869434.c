// FUN_0c869434 @ 0xc869434  (thumb)

void FUN_0c869434(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 0xf3 | (byte)((param_2 & 3) << 2);
  }
  return;
}


