// FUN_0c2dedc0 @ 0xc2dedc0  (thumb)

void FUN_0c2dedc0(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) | 4;
    return;
  }
  *(byte *)(param_1 + 0x120) = *(byte *)(param_1 + 0x120) & 0xfb;
  return;
}


