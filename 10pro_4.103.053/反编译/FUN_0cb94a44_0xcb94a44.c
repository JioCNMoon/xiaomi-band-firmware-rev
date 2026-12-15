// FUN_0cb94a44 @ 0xcb94a44  (thumb)

void FUN_0cb94a44(int param_1,uint param_2)

{
  if (param_1 != 0) {
    do {
      param_1 = *(int *)(param_1 + -4);
LAB_0cb94a4e:
    } while ((param_1 != 0) && (*(ushort *)(param_1 + 4) != param_2));
    return;
  }
  param_1 = *(int *)(*piRam2014fa64 + 0x20);
  goto LAB_0cb94a4e;
}


