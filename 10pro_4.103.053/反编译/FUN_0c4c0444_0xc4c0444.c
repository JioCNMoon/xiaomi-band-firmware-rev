// FUN_0c4c0444 @ 0xc4c0444  (thumb)

undefined4 * FUN_0c4c0444(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  *param_1 = param_2;
  uVar2 = FUN_0c4c1a20(param_2);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0xffffffff;
  param_1[7] = 0;
  *(undefined8 *)(param_1 + 2) = uVar2;
  param_1[8] = 0;
  param_1[9] = 3;
  iVar1 = FUN_0c4c0fec();
  if (iVar1 == 0) {
    return param_1;
  }
  FUN_0c4c1b9c(*param_1,param_1 + 4,param_1 + 5,0x11,param_1[2],param_1[3],0x11);
  return param_1;
}


