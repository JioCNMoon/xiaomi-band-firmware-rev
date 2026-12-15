// FUN_0c4f59a8 @ 0xc4f59a8  (thumb)

undefined4 *
FUN_0c4f59a8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined8 uVar1;
  
  *param_1 = 0x2cdb9690;
  param_1[1] = param_2;
  uVar1 = FUN_0c4c1a20(param_2);
  *(undefined8 *)(param_1 + 2) = uVar1;
  uVar1 = FUN_0c4c0ef4(param_5,param_6);
  if ((int)uVar1 != 0) {
    param_1[4] = 0;
    param_1[5] = 3;
    return param_1;
  }
  uVar1 = FUN_0c4c1a20(param_2,(int)((ulonglong)uVar1 >> 0x20),param_5,param_6,param_4);
  *(undefined8 *)(param_1 + 4) = uVar1;
  return param_1;
}


