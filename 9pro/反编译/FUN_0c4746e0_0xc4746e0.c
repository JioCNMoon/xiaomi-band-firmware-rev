// FUN_0c4746e0 @ 0xc4746e0  (thumb)

int FUN_0c4746e0(int param_1,uint param_2)

{
  if (param_1 != 0) {
    if (param_2 < (*(byte *)(param_1 + 0x1a) & 0x3f)) {
      param_1 = param_2 * 0xc + *(int *)(param_1 + 0xc);
    }
    else {
      param_1 = 0;
    }
  }
  return param_1;
}


