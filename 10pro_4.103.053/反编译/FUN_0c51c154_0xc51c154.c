// FUN_0c51c154 @ 0xc51c154  (thumb)

void FUN_0c51c154(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  *param_2 = *param_3;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  return;
}


