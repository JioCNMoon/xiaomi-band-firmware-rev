// FUN_0c71da94 @ 0xc71da94  (thumb)

void FUN_0c71da94(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
    return;
  }
  *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xffffffef;
  return;
}


