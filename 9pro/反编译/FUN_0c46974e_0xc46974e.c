// FUN_0c46974e @ 0xc46974e  (thumb)

void FUN_0c46974e(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return;
}


