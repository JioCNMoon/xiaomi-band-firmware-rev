// FUN_0c2fd45a @ 0xc2fd45a  (thumb)

void FUN_0c2fd45a(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_stack_00000000;
  
  uVar1 = FUN_0c06860c(*param_1,param_1[2],in_stack_00000000);
  iVar2 = FUN_0c2fef38(*param_1,uVar1,param_1[1],param_1[4],param_1 + 6);
  param_1[5] = param_1[5] + iVar2;
  param_1[1] = param_1[1] + iVar2;
  param_1[4] = param_1[4] - iVar2;
  return;
}


