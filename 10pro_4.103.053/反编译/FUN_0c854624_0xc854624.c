// FUN_0c854624 @ 0xc854624  (thumb)

void FUN_0c854624(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cdf5cf8,0x2cdf5c80,0x2cdf5bb0);
    return;
  }
  func_0x0c595e30(param_1 + 0x5c,param_2,0x58);
  iVar2 = *(int *)(param_1 + 0x84);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x88) != 0) goto LAB_0c85464a;
    FUN_0ca4ef40(3,0,0x2cdf5d14,0x2cdf5c80,0x2cdf5bb0);
    iVar2 = 5;
    *(undefined4 *)(param_1 + 0x84) = 0x2cdf5be8;
  }
  *(int *)(param_1 + 0x88) = iVar2;
LAB_0c85464a:
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 != 0) {
    func_0x0c595b08(iVar2,*(undefined1 *)(param_1 + 0x70));
    if (*(int *)(param_1 + 0x74) == -0x80000000) {
      iVar1 = *(int *)(param_1 + 0x78);
    }
    else {
      func_0x0c596568(iVar2,*(int *)(param_1 + 0x74),0);
      iVar1 = *(int *)(param_1 + 0x78);
    }
    if (iVar1 == -0x80000000) {
      iVar1 = *(int *)(param_1 + 0x7c);
    }
    else {
      func_0x0c596f00(iVar2,iVar1,0);
      iVar1 = *(int *)(param_1 + 0x7c);
    }
    if (iVar1 != -0x80000000) {
      (*(code *)0x2c5665)(iVar2,iVar1,0);
      return;
    }
  }
  return;
}


