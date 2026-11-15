// FUN_0c7afa84 @ 0xc7afa84  (FUN_0c3a2658)

void FUN_0c7afa84(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_2;
  uVar2 = param_2[1];
  if (0xfffffff4 < uVar2) {
    func_0x0c2147f8(param_1,param_2,piVar3,uVar2,param_4);
    iVar1 = *piVar3;
    *piVar3 = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      func_0x0c1bad94(param_1,extraout_r1,piVar3,uVar2);
      return;
    }
  }
  return;
}


