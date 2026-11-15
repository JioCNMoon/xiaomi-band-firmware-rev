// FUN_0c106896 @ 0xc106896  (FUN_0c3a2658)

void FUN_0c106896(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  
  uVar1 = func_0x0c12aa44(*param_1,param_1[2],in_stack_00000000);
  iVar2 = func_0x0c1093f8(*param_1,uVar1,param_1[1],param_1[4],param_1 + 6);
  param_1[5] = param_1[5] + iVar2;
  param_1[1] = param_1[1] + iVar2;
  param_1[4] = param_1[4] - iVar2;
  return;
}


