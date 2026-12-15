// FUN_0cb955c8 @ 0xcb955c8  (thumb)

void FUN_0cb955c8(int param_1,uint param_2,uint param_3)

{
  if (param_1 != 0) {
    do {
      param_1 = *(int *)(param_1 + -4);
LAB_0cb955d2:
    } while ((param_1 != 0) &&
            ((*(ushort *)(param_1 + 2) <= param_2 || (param_3 < *(ushort *)(param_1 + 2)))));
    return;
  }
  param_1 = *(int *)(*piRam2014fa64 + 0x10);
  goto LAB_0cb955d2;
}


