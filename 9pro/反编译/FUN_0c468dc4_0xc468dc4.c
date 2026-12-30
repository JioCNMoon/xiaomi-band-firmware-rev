// FUN_0c468dc4 @ 0xc468dc4  (thumb)

void FUN_0c468dc4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  *param_1 = *param_2;
  uVar1 = param_2[2];
  uVar2 = param_2[3];
  param_1[1] = param_2[1];
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  param_1[4] = param_2[4];
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  return;
}


