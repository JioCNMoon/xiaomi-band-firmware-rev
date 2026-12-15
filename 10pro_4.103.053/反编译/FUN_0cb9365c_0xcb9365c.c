// FUN_0cb9365c @ 0xcb9365c  (thumb)

void FUN_0cb9365c(ushort *param_1,uint param_2)

{
  if (param_1 != (ushort *)0x0) {
    do {
      param_1 = *(ushort **)(param_1 + -2);
LAB_0cb93666:
    } while ((param_1 != (ushort *)0x0) && (*param_1 != param_2));
    return;
  }
  param_1 = *(ushort **)(*piRam2014fa64 + 8);
  goto LAB_0cb93666;
}


