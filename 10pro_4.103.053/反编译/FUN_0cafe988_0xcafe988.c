// FUN_0cafe988 @ 0xcafe988  (thumb)

undefined4 FUN_0cafe988(int param_1,uint param_2)

{
  if (param_1 != 0) {
    if (0x167f < param_2) {
      param_2 = 0x1680;
    }
    *(short *)(*(int *)(param_1 + 0x20) + 2) = (short)param_2;
    return 0;
  }
  return 1;
}


