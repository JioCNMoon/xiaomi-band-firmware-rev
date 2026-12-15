// FUN_0c3284c8 @ 0xc3284c8  (thumb)

void FUN_0c3284c8(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 0x700000;
    return;
  }
  *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) & 0xff8fffff;
  return;
}


