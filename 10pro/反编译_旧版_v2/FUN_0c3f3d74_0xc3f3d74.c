// FUN_0c3f3d74 @ 0xc3f3d74  (FUN_0c3a2658)

undefined4 FUN_0c3f3d74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == *(int *)(param_5 + 0x2c)) {
    iVar2 = 0;
  }
  else {
    if (param_1 != *(int *)(param_5 + 0x30)) {
      func_0x0c5ed170(1,0x2cb84ac8,0x2cd18ab0,param_1);
      return 0xffffffff;
    }
    iVar2 = 1;
  }
  uVar1 = func_0x0c3f66b0(*(undefined4 *)(param_5 + iVar2 * 4 + 0x24),param_3,param_4,param_2,
                          param_4);
  return uVar1;
}


