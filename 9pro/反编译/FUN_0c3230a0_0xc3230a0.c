//  @ 0xc3230a0  (thumb)

void FUN_0c3230a0(uint *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar4 = param_1[4];
  if ((*param_1 & 0xf000000) != 0x3000000) {
    iVar6 = 0;
    iVar5 = *(int *)(uVar4 + 0xc);
    iVar2 = *(int *)*piRam200d4eac;
    do {
      iVar3 = iVar2;
      if (iVar3 == 0) goto LAB_0c323116;
      iVar6 = *(int *)(iVar3 + -4);
      iVar1 = func_0x0c31690c(uVar4,iVar3 + 4);
      iVar2 = iVar6;
    } while (iVar1 == 0);
    if ((iVar5 != 0) && (*(short *)(iVar5 + 2) != 0)) {
      FUN_0c322f88(iVar3,iVar5 + 7,*(short *)(iVar5 + 2) + 1);
    }
LAB_0c323116:
    func_0x0c070790(iVar5);
    *(undefined4 *)(uVar4 + 0xc) = 0;
    iVar2 = FUN_0c321418(iVar6,param_1);
    if (iVar2 != 0) {
      return;
    }
  }
  func_0x0c46a6f2(*piRam200d4eac + 0x20,param_1);
  func_0x0c070790(uVar4);
  func_0x0c070790(param_1 + -2);
  FUN_0c320e48(0);
  return;
}


