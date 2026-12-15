// FUN_0c1738d8 @ 0xc1738d8  (thumb)

void FUN_0c1738d8(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  param_1[1] = 0;
  param_1[2] = param_2;
  param_1[3] = param_3;
  uVar1 = FUN_0c17a2c4(param_3 * param_2);
  *param_1 = uVar1;
  *(undefined1 *)(param_1 + 4) = 1;
  return;
}


