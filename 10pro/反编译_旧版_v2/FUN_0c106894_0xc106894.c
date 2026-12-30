// FUN_0c106894 @ 0xc106894  (FUN_0c3a2658)

void FUN_0c106894(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c12aa44(*param_1,param_1[2],param_2);
  iVar2 = func_0x0c1093f8(*param_1,uVar1,param_1[1],param_1[4],param_1 + 6);
  param_1[5] = param_1[5] + iVar2;
  param_1[1] = param_1[1] + iVar2;
  param_1[4] = param_1[4] - iVar2;
  return;
}


