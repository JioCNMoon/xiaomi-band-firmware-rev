// FUN_0c33d2f8 @ 0xc33d2f8  (thumb)

void FUN_0c33d2f8(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(byte *)(param_1 + 300) = *(byte *)(param_1 + 300) | 4;
    return;
  }
  *(byte *)(param_1 + 300) = *(byte *)(param_1 + 300) & 0xfb;
  return;
}


