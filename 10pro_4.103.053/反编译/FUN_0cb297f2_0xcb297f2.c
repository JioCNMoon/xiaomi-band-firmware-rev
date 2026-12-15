// FUN_0cb297f2 @ 0xcb297f2  (thumb)

undefined4 FUN_0cb297f2(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (*param_1 != 0) {
    return *(undefined4 *)(*param_1 + 8);
  }
  return 0xffffffff;
}


