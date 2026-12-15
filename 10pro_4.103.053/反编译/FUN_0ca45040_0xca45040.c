// FUN_0ca45040 @ 0xca45040  (thumb)

undefined4 FUN_0ca45040(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 - 1U < 0xff)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    return 0;
  }
  return 0x16;
}


