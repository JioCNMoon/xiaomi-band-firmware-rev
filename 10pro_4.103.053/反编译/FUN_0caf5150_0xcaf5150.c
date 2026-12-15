// FUN_0caf5150 @ 0xcaf5150  (thumb)

undefined4 * FUN_0caf5150(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[1] == 0) {
      param_1 = (undefined4 *)0x0;
    }
    else if (param_1[7] == 0) {
      param_1 = (undefined4 *)0x0;
    }
    else {
      param_1[2] = 0;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      param_1[6] = 0x40a00000;
      FUN_0caf55e0();
    }
  }
  return param_1;
}


