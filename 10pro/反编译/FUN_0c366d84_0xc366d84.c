// FUN_0c366d84 @ 0xc366d84  (thumb)

void FUN_0c366d84(undefined4 *param_1,int param_2,undefined4 param_3)

{
  param_1[2] = param_2;
  if (param_2 != 0) {
    param_2 = 1;
  }
  *param_1 = 0x2cd11450;
  param_1[1] = 0xffffffff;
  param_1[3] = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 1;
  param_1[5] = param_3;
  *(char *)(param_1 + 4) = (char)param_2;
  return;
}


