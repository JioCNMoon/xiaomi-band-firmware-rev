// FUN_0c7e7668 @ 0xc7e7668  (thumb)

int FUN_0c7e7668(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  char cStack_8d;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  char acStack_68 [68];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    iVar6 = FUN_0ca4ef40(3,0,0x2cca4838,0x2cc966e4);
    return iVar6;
  }
  pcVar5 = (char *)0x0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_84 = 0x54;
  uStack_74 = 1;
  uStack_78 = param_3;
  (**(code **)(*(int *)(iRam201122cc + 0xc) + 0xf0))
            (*(int *)(iRam201122cc + 0xc),&uStack_78,&uStack_84);
  uStack_80 = 0;
  func_0x0c596e18(acStack_68,0,0x40);
  cStack_8d = '\0';
  if (uStack_84 == 0x4e) {
    uVar4 = 0x2cbfd078;
    goto LAB_0c7e743c;
  }
  (**(code **)(*(int *)(iRam201122cc + 0xc) + 0xd8))
            (*(int *)(iRam201122cc + 0xc),uStack_84,&uStack_80);
  if (uStack_84 == 0x45) {
LAB_0c7e73e2:
    (**(code **)(*(int *)(iRam201122cc + 0xc) + 0xf8))
              (*(int *)(iRam201122cc + 0xc),uStack_84,acStack_68,0x40);
    if (acStack_68[0] == '\0') goto LAB_0c7e7436;
    pcVar5 = acStack_68;
  }
  else {
    if (uStack_84 < 0x46) {
      if ((uStack_84 == 0x12) || (uStack_84 - 0x1f < 2)) goto LAB_0c7e73e2;
    }
    else if (uStack_84 == 0x4c) goto LAB_0c7e73e2;
LAB_0c7e7436:
    pcVar5 = (char *)0x0;
  }
  (**(code **)(*(int *)(iRam201122cc + 0xc) + 0xe8))
            (*(int *)(iRam201122cc + 0xc),uStack_80,&cStack_8d);
  if (uStack_84 == 0x1f) {
    (**(code **)(*(int *)(iRam201122cc + 0xc) + 0x154))(*(int *)(iRam201122cc + 0xc),cStack_8d);
  }
  uVar4 = 0x2cbfd078;
  if (cStack_8d != '\0') {
    uVar4 = 0x2cc1a140;
  }
LAB_0c7e743c:
  FUN_0ca4ef40(6,0,0x2cca4a00,0x2cc966e4,0x2cde7940,uStack_84,uVar4);
  uVar4 = FUN_0c7a0e3c(uStack_80,uStack_84,9);
  uStack_7c = uVar4;
  FUN_0ca4ef40(6,0,0x2cca4a20,0x2cc966e4,0x2cde7940,uVar4);
  uStack_70 = uStack_84;
  uVar1 = FUN_0c798544(&uStack_78);
  if (uStack_84 == 0x1f) {
    iVar6 = 0xc7e70f9;
    (**(code **)(*(int *)(iRam201122cc + 0xc) + 0x10c))();
  }
  else if (uStack_84 - 0xf < 0x41) {
    iVar6 = *(int *)((uStack_84 - 0xf) * 4 + 0x2cde7808);
  }
  else {
    iVar6 = 0;
  }
  if (param_2 == 0) {
    param_2 = FUN_0c5f6ed4(param_1);
    FUN_0c5f6f20(param_2,0,uVar4,pcVar5,0,0,uVar1);
    if (uStack_84 == 0x4e) {
      func_0x0c596f60(param_2,0,0);
      iVar2 = func_0x0c595bb0(param_2);
      if (iVar2 != 0) {
        uStack_88 = CONCAT13(uStack_88._3_1_,0x222222);
        func_0x0c5964d0(iVar2,uStack_88,0);
        func_0x0c596248(iVar2,0x148,0x58);
        func_0x0c597238(iVar2,100,0);
        func_0x0c5964b8(iVar2,0x10);
        func_0x0c597288(iVar2,0,0);
        func_0x0c597290(iVar2,2,0,8);
        func_0x0c596cf0(iVar2,0x4000);
        uVar1 = func_0x0c597170(iVar2);
        uVar3 = FUN_0c909348(0x20119f74);
        func_0x0c595d58(uVar1,uVar3,0);
        func_0x0c595c20(uVar1,uVar4);
        func_0x0c597290(uVar1,9,0,0);
      }
    }
    FUN_0c5f7a48(param_2,cStack_8d);
  }
  else {
    FUN_0c5f7534(param_2,0,uVar4,pcVar5,0,cStack_8d);
    iVar2 = FUN_0c5f7a38(param_2);
    if (iVar2 == 0) {
      FUN_0c7e72e8(param_2);
    }
    else {
      FUN_0c7e72e8();
    }
  }
  FUN_0c5f7ad4(param_2,1);
  FUN_0c7ee564(param_2,3);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(iRam201122cc + 0x10);
  if (iVar6 != 0) {
    iVar2 = FUN_0c5f7a38(param_2);
    if (iVar2 == 0) {
      func_0x0c595e50(param_2,iVar6,7,uStack_84);
    }
    else {
      func_0x0c596cf0(iVar2,0x4000);
      func_0x0c5964b8(iVar2,2);
      func_0x0c595e50(iVar2,iVar6,7,uStack_84);
    }
  }
  FUN_0c7ee514(param_2);
  if (uStack_84 == 0x4e) {
    uVar4 = FUN_0c5f77ac(param_2);
    uStack_8c = CONCAT13(uStack_8c._3_1_,0xffffff);
    func_0x0c5966a0(uVar4,uStack_8c,0);
    uVar1 = FUN_0c5f779c(param_2);
    func_0x0c597290(uVar1,9,0);
    func_0x0c596cf0(uVar4,1);
    func_0x0c5964b8(param_2,2);
    return param_2;
  }
  return param_2;
}


