// FUN_0c4dd4f0 @ 0xc4dd4f0  (thumb)

undefined4 * FUN_0c4dd4f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 2) = 0x300000000;
  *(undefined8 *)(param_1 + 4) = 0x300000000;
  param_1[9] = param_3;
  *param_1 = param_2;
  uVar1 = FUN_0c4c1718(param_2);
  *(undefined8 *)(param_1 + 2) = uVar1;
  uVar1 = FUN_0c4c1718(param_2);
  *(undefined8 *)(param_1 + 6) = uVar1;
  return param_1;
}


