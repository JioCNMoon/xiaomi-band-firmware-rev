// FUN_0c2ded94 @ 0xc2ded94  (thumb)

void FUN_0c2ded94(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) | 8;
    return;
  }
  *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) & 0xf7;
  return;
}


