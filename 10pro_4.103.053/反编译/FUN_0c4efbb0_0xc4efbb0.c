// FUN_0c4efbb0 @ 0xc4efbb0  (thumb)

undefined4 *
FUN_0c4efbb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined8 uVar1;
  
  *param_1 = 0x2cdb94e4;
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


