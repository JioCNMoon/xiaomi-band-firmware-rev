// FUN_0c7d55f0 @ 0xc7d55f0  (thumb)

void FUN_0c7d55f0(int param_1,int param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5,
                 undefined3 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_1 == 0x1d) {
    if ((param_2 != 0x202) && (param_2 != 0x216)) goto LAB_0c7d5690;
    iVar1 = FUN_0c7d65b4(param_4);
  }
  else {
    if ((param_1 != 0x3d) || ((param_2 != 0x202 && (param_2 != 0x216)))) {
LAB_0c7d5690:
      uVar2 = func_0x0c597170(param_4);
      iVar1 = *(int *)(param_7 + 0x44);
      if ((iVar1 == 0) && (iVar1 = *(int *)(param_7 + 0x50), iVar1 == 0)) {
        iVar1 = *(int *)(param_7 + 0x40);
      }
      func_0x0c595c20(uVar2,iVar1);
      func_0x0c596248(uVar2,0x6e,0x1a);
      func_0x0c595b38(uVar2,2,0);
      func_0x0c5966a0(uVar2,param_6,0);
      FUN_0c909364(uVar2,0x20119f74,0xff,0);
      func_0x0c597290(uVar2,param_3,param_5,0x1a6);
      uVar3 = func_0x0c597170(param_4);
      func_0x0c595c20(uVar3,param_7);
      FUN_0c909364(uVar3,0x20119d28,0xff,0);
      (*(code *)0x1c02c7f1)(uVar3,uVar2,0xe,0);
      return;
    }
    iVar1 = FUN_0c7d6598(param_4);
  }
  func_0x0c597290(iVar1,param_3,param_5,0x1a6);
  FUN_0c7d65d0(iVar1,param_7);
  FUN_0c909364(iVar1,0x20119d28,0xff,0);
  uVar2 = func_0x0c597210(iVar1,1);
  func_0x0c597290(uVar2,7,0x28,0);
  uVar2 = func_0x0c597210(iVar1,0);
  func_0x0c597290(uVar2,7,0,6);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca22e4,0x2cc946f0,0x2cde6af8);
    return;
  }
  iVar1 = func_0x0c597210(iVar1,0);
  if (iVar1 != 0) {
    func_0x0c597000(iVar1,param_6,0);
    (*(code *)0x2c5a45)(iVar1,0xff,0);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca2310,0x2cc946f0,0x2cde6af8);
  return;
}


