// FUN_0ca7177c @ 0xca7177c  (thumb)

void FUN_0ca7177c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[2] != 0) {
      FUN_0ca87d4c(param_1[2],param_1[1] << 2,param_3,param_4,param_4);
      FUN_0ca57f88(param_1[2]);
    }
    *param_1 = 1;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  return;
}


