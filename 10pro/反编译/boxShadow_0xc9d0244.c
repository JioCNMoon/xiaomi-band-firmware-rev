// boxShadow @ 0xc9d0244  (FUN_0c3a2658)

undefined4 boxShadow(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2ccb3540,0x2cb8991c,0x2cdbe4c4);
  }
  else {
    iVar1 = func_0x0c9cfdc0(param_1,param_3);
    if (-1 < iVar1) {
      *param_2 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xb8);
      return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xbc);
    }
    *param_2 = 0xffffffff;
  }
  return 0;
}


