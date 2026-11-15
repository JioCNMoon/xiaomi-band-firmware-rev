// FUN_0c7f88d4 @ 0xc7f88d4  (FUN_0c3a2658)

bool FUN_0c7f88d4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    func_0x0c85475c(3,0x2cc99d24,0x2cc99d14,0xc9,param_4);
    return false;
  }
  iVar1 = (**(code **)(*param_1 + 8))();
  if ((((iVar1 != 0xd) && (iVar1 = (**(code **)(*param_1 + 8))(param_1), iVar1 != 0xe)) &&
      (iVar1 = (**(code **)(*param_1 + 8))(param_1), iVar1 != 0xf)) &&
     (iVar1 = (**(code **)(*param_1 + 8))(param_1), iVar1 != 0x10)) {
    iVar1 = (**(code **)(*param_1 + 8))(param_1);
    return iVar1 == 0x11;
  }
  return true;
}


