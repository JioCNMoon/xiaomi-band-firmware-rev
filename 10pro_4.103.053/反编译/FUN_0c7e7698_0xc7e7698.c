// FUN_0c7e7698 @ 0xc7e7698  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7e7496) */
/* WARNING: Removing unreachable block (ram,0x0c7e7552) */
/* WARNING: Removing unreachable block (ram,0x0c7e74b2) */
/* WARNING: Removing unreachable block (ram,0x0c7e74b6) */

int FUN_0c7e7698(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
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
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9cfc0,0x2cc966e4);
    return 0;
  }
  pcVar6 = (char *)0x0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_84 = 0x54;
  uStack_74 = 1;
  uStack_78 = param_2;
  (**(code **)(*(int *)(iRam201122cc + 0xc) + 0xf0))
            (*(int *)(iRam201122cc + 0xc),&uStack_78,&uStack_84);
  uStack_80 = 0;
  func_0x0c596e18(acStack_68,0,0x40);
  cStack_8d = '\0';
  if (uStack_84 == 0x4e) {
    uVar5 = 0x2cbfd078;
    goto LAB_0c7e743c;
  }
  (**(code **)(*(int *)(iRam201122cc + 0xc) + 0xd8))
            (*(int *)(iRam201122cc + 0xc),uStack_84,&uStack_80);
  if (uStack_84 == 0x45) {
LAB_0c7e73e2:
    (**(code **)(*(int *)(iRam201122cc + 0xc) + 0xf8))
              (*(int *)(iRam201122cc + 0xc),uStack_84,acStack_68,0x40);
    if (acStack_68[0] == '\0') goto LAB_0c7e7436;
    pcVar6 = acStack_68;
  }
  else {
    if (uStack_84 < 0x46) {
      if ((uStack_84 == 0x12) || (uStack_84 - 0x1f < 2)) goto LAB_0c7e73e2;
    }
    else if (uStack_84 == 0x4c) goto LAB_0c7e73e2;
LAB_0c7e7436:
    pcVar6 = (char *)0x0;
  }
  (**(code **)(*(int *)(iRam201122cc + 0xc) + 0xe8))
            (*(int *)(iRam201122cc + 0xc),uStack_80,&cStack_8d);
  if (uStack_84 == 0x1f) {
    (**(code **)(*(int *)(iRam201122cc + 0xc) + 0x154))(*(int *)(iRam201122cc + 0xc),cStack_8d);
  }
  uVar5 = 0x2cbfd078;
  if (cStack_8d != '\0') {
    uVar5 = 0x2cc1a140;
  }
LAB_0c7e743c:
  FUN_0ca4ef40(6,0,0x2cca4a00,0x2cc966e4,0x2cde7940,uStack_84,uVar5);
  uVar5 = FUN_0c7a0e3c(uStack_80,uStack_84,9);
  uStack_7c = uVar5;
  FUN_0ca4ef40(6,0,0x2cca4a20,0x2cc966e4,0x2cde7940,uVar5);
  uStack_70 = uStack_84;
  uVar1 = FUN_0c798544(&uStack_78);
  if (uStack_84 == 0x1f) {
    iVar7 = 0xc7e70f9;
    (**(code **)(*(int *)(iRam201122cc + 0xc) + 0x10c))();
  }
  else if (uStack_84 - 0xf < 0x41) {
    iVar7 = *(int *)((uStack_84 - 0xf) * 4 + 0x2cde7808);
  }
  else {
    iVar7 = 0;
  }
  iVar3 = FUN_0c5f6ed4(param_1);
  FUN_0c5f6f20(iVar3,0,uVar5,pcVar6,0,0,uVar1);
  if (uStack_84 == 0x4e) {
    func_0x0c596f60(iVar3,0,0);
    iVar2 = func_0x0c595bb0(iVar3);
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
      uVar4 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar1,uVar4,0);
      func_0x0c595c20(uVar1,uVar5);
      func_0x0c597290(uVar1,9,0,0);
    }
  }
  FUN_0c5f7a48(iVar3,cStack_8d);
  FUN_0c5f7ad4(iVar3,1);
  FUN_0c7ee564(iVar3,3);
  *(undefined4 *)(iVar3 + 0x18) = *(undefined4 *)(iRam201122cc + 0x10);
  if (iVar7 != 0) {
    iVar2 = FUN_0c5f7a38(iVar3);
    if (iVar2 == 0) {
      func_0x0c595e50(iVar3,iVar7,7,uStack_84);
    }
    else {
      func_0x0c596cf0(iVar2,0x4000);
      func_0x0c5964b8(iVar2,2);
      func_0x0c595e50(iVar2,iVar7,7,uStack_84);
    }
  }
  FUN_0c7ee514(iVar3);
  if (uStack_84 != 0x4e) {
    return iVar3;
  }
  uVar5 = FUN_0c5f77ac(iVar3);
  uStack_8c = CONCAT13(uStack_8c._3_1_,0xffffff);
  func_0x0c5966a0(uVar5,uStack_8c,0);
  uVar1 = FUN_0c5f779c(iVar3);
  func_0x0c597290(uVar1,9,0);
  func_0x0c596cf0(uVar5,1);
  func_0x0c5964b8(iVar3,2);
  return iVar3;
}


