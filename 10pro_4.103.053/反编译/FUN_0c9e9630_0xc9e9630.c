// FUN_0c9e9630 @ 0xc9e9630  (thumb)

undefined4
FUN_0c9e9630(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2ccf6b8c,0x38,0,param_4,param_4);
  }
  else if (*(char *)(param_1 + 8) == '\0') {
    FUN_0c9e9900();
    FUN_0c9ffea0(*param_1);
    if (param_1[9] != 0) {
      FUN_0ca57f88();
    }
    FUN_0ca67c64(param_1 + 4);
    FUN_0ca57f88(param_1);
    return 0;
  }
  return 0xfffffff0;
}


