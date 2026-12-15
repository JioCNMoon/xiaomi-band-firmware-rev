// FUN_0c4d9388 @ 0xc4d9388  (thumb)

undefined4 *
FUN_0c4d9388(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *param_1 = 0x2cdb490c;
  uVar1 = FUN_0c52f7bc();
  param_1[1] = uVar1;
  param_1[2] = param_2;
  param_1[4] = param_3;
  param_1[5] = param_4;
  *(undefined1 *)(param_1 + 6) = 0;
  return param_1;
}


