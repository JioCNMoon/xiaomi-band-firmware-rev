// FUN_0c81846c @ 0xc81846c  (thumb)

/* WARNING: Possible PIC construction at 0x0c81b926: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81ba1c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c81b618: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c81ba20) */
/* WARNING: Removing unreachable block (ram,0x0c81b92a) */
/* WARNING: Removing unreachable block (ram,0x0c81b938) */
/* WARNING: Removing unreachable block (ram,0x0c819884) */
/* WARNING: Removing unreachable block (ram,0x0c819892) */
/* WARNING: Removing unreachable block (ram,0x0c819898) */
/* WARNING: Removing unreachable block (ram,0x0c819906) */
/* WARNING: Removing unreachable block (ram,0x0c8198d4) */
/* WARNING: Removing unreachable block (ram,0x0c8198e2) */
/* WARNING: Removing unreachable block (ram,0x0c595e50) */
/* WARNING: Removing unreachable block (ram,0x0c81b61c) */

void FUN_0c81846c(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 unaff_r4;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_38;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0x6c) == '\0') {
    return;
  }
  iVar6 = *(int *)(iVar1 + 0x7c);
  if (iVar6 == 0) {
    return;
  }
  iVar2 = FUN_0ca4ea60(iVar6,0x2ccaf32c);
  if (iVar2 == 0) {
    iVar6 = FUN_0ca4ea60(iVar6,0x2ccaf334);
    if (iVar6 == 0) {
      uStack_24 = unaff_r4;
      piVar3 = (int *)FUN_0c81e0f4();
      iVar6 = *piVar3;
      if (iVar6 == 0) {
        FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
        return;
      }
      iVar2 = func_0x0c596478(iVar6);
      iVar5 = FUN_0c819640(iVar6,0x148,0x200007d1);
      if (iVar5 == 0) {
        return;
      }
      uVar8 = func_0x0c597210(iVar6,iVar2 + -2);
      func_0x0c596ac8(iVar5,uVar8,0xe,0);
      piVar3 = *(int **)(iVar1 + 0x74);
      if (*piVar3 != 0) {
        uVar8 = func_0x0c597170(iVar5);
        FUN_0c909364(uVar8,0x20119f74,0xff,0);
        func_0x0c5966a0(uVar8,0xffffff,0);
        func_0x0c596ca0(uVar8,0);
        func_0x0c5964c0(uVar8,0x130);
        func_0x0c595b38(uVar8,2,0);
        func_0x0c597290(uVar8,2,0,0x10);
        func_0x0c595c20(uVar8,**(undefined4 **)(iVar1 + 0x74));
        piVar3 = *(int **)(iVar1 + 0x74);
      }
      if (((char *)piVar3[1] == (char *)0x0) || (*(char *)piVar3[1] == '\0')) {
        iVar2 = piVar3[4];
      }
      else {
        func_0x0c596e18(&uStack_128,0,0x100);
        uStack_13c = 0;
        uStack_138 = 0;
        uStack_134 = 0;
        uStack_130 = 0;
        uStack_12c = 0;
        FUN_0ca46c20(piVar3[1],0x2ccaf31c,&uStack_13c,&uStack_128);
        iVar2 = func_0x0c596478(iVar5);
        uVar8 = func_0x0c595bb0(iVar5);
        func_0x0c597238(uVar8,0x28,0);
        func_0x0c5964d0(uVar8,0xffffff,0);
        func_0x0c596f60(uVar8,0x19,0);
        func_0x0c596568(uVar8,4,0);
        func_0x0c595d88(uVar8,4,0);
        func_0x0c5975c0(uVar8,0xc,0);
        func_0x0c595bc8(uVar8,0xc,0);
        func_0x0c597288(uVar8,0,0);
        func_0x0c596248(uVar8,0x200007d1);
        uVar7 = func_0x0c597170(uVar8);
        FUN_0c909364(uVar7,0x20119f74,0xff,0);
        func_0x0c5966a0(uVar7,0xffffff,0);
        func_0x0c595b38(uVar7,2,0);
        func_0x0c596288(uVar7,0x118,0);
        func_0x0c595c20(uVar7,&uStack_128);
        uVar7 = func_0x0c597210(iVar5,iVar2 + -1);
        func_0x0c596ac8(uVar8,uVar7,0xe,0);
        uVar7 = func_0x0c595bb0(iVar5);
        FUN_0c9092e4();
        func_0x0c596248(uVar7,0x130,1);
        func_0x0c5964d0(uVar7,0xffffff,0);
        func_0x0c596f60(uVar7,0x26,0);
        func_0x0c596ac8(uVar7,uVar8,0xe,0);
        iVar2 = *(int *)(*(int *)(iVar1 + 0x74) + 0x10);
      }
      if (iVar2 != 0) {
        uStack_128._3_1_ = (undefined1)((uint)uStack_128 >> 0x18);
        iVar2 = func_0x0c596478(iVar5);
        uVar8 = func_0x0c597170(iVar5);
        FUN_0c909364(uVar8,0x20119f74,0xff,0);
        uStack_128 = CONCAT13(uStack_128._3_1_,0xffffff);
        func_0x0c5966a0(uVar8,uStack_128,0);
        func_0x0c596868(uVar8,0xff,0);
        func_0x0c596ca0(uVar8,0);
        func_0x0c5964c0(uVar8,0x130);
        func_0x0c595b38(uVar8,2,0);
        uVar7 = func_0x0c597210(iVar5,iVar2 + -1);
        func_0x0c596ac8(uVar8,uVar7,0xe,0);
        func_0x0c595c20(uVar8,*(undefined4 *)(*(int *)(iVar1 + 0x74) + 0x10));
        FUN_0c81dfe8(uVar8);
      }
      uVar8 = FUN_0c81de6c(iVar6,iVar5);
    }
    else {
      piVar3 = (int *)FUN_0c81e0f4();
      iVar6 = *piVar3;
      if (iVar6 == 0) {
        uStack_38 = 0x2cdec0fc;
        FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
        return;
      }
      iVar2 = func_0x0c596478(iVar6);
      iVar5 = FUN_0c819640(iVar6,0x148,0x200007d1);
      if (iVar5 == 0) {
        return;
      }
      uVar8 = func_0x0c597210(iVar6,iVar2 + -2);
      uStack_38 = 0xc;
      func_0x0c596ac8(iVar5,uVar8,0xe,0);
      if (*(int *)(*(int *)(iVar1 + 0x74) + 0x10) != 0) {
        uVar8 = func_0x0c597170(iVar5);
        FUN_0c909364(uVar8,0x20119f74,0xff,0);
        uStack_24 = CONCAT13(uStack_24._3_1_,0xffffff);
        func_0x0c5966a0(uVar8,uStack_24,0);
        func_0x0c596ca0(uVar8,0);
        func_0x0c5964c0(uVar8,0x130);
        func_0x0c595b38(uVar8,1,0);
        func_0x0c597290(uVar8,1,0xc,0x10);
        func_0x0c595c20(uVar8,*(undefined4 *)(*(int *)(iVar1 + 0x74) + 0x10));
        FUN_0c81dfe8(uVar8);
      }
      uVar8 = FUN_0c81de6c(iVar6,iVar5);
    }
    goto SUB_0c5973a8;
  }
  piVar3 = (int *)FUN_0c81e0f4();
  iVar6 = *piVar3;
  if (iVar6 == 0) {
    return;
  }
  iVar2 = FUN_0c81e0f4();
  uVar8 = *(undefined4 *)(iVar2 + 8);
  iVar2 = FUN_0c81e09c();
  pcVar4 = (char *)(**(code **)(iVar2 + 0x70))();
  if (*pcVar4 == '\0') {
    func_0x0c5972e8(iVar6);
    uVar7 = func_0x0c597170(iVar6);
    FUN_0c909364(uVar7,0x20119f74,0x99,0);
    uStack_28 = CONCAT13(uStack_28._3_1_,0xffffff);
    func_0x0c5966a0(uVar7,uStack_28,0);
    func_0x0c596ca0(uVar7,0);
    func_0x0c5964c0(uVar7,0x144);
    func_0x0c595b38(uVar7,1,0);
    func_0x0c597290(uVar7,2,0,0x18);
    func_0x0c595c20(uVar7,uVar8);
  }
  else {
    uVar7 = 0;
  }
  iVar2 = func_0x0c596478(iVar6);
  iVar5 = FUN_0c819640(iVar6,0x148,0x200007d1);
  if (iVar5 == 0) {
    return;
  }
  if (*pcVar4 == '\0') {
    uStack_38 = 0xc;
    func_0x0c596ac8(iVar5,uVar7,0xe);
  }
  else {
    uVar8 = func_0x0c597210(iVar6,iVar2 + -2);
    uStack_38 = 0xc;
    func_0x0c596ac8(iVar5,uVar8,0xe,0);
  }
  if (**(int **)(iVar1 + 0x74) == 0) {
    if ((*(int **)(iVar1 + 0x74))[4] != 0) {
      uVar8 = func_0x0c597170(iVar5);
      FUN_0c909364(uVar8,0x20119f5c,0xff,0);
      uStack_30 = CONCAT13(uStack_30._3_1_,0x999999);
      func_0x0c5966a0(uVar8,uStack_30,0);
      func_0x0c596868(uVar8,0xff,0);
      func_0x0c596ca0(uVar8,0);
      func_0x0c5964c0(uVar8,0x130);
      func_0x0c595b38(uVar8,1,0);
      goto LAB_0c81b90c;
    }
  }
  else {
    iVar2 = func_0x0c597170(iVar5);
    FUN_0c909364(iVar2,0x20119f74,0xff,0);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
    func_0x0c5966a0(iVar2,uStack_2c,0);
    func_0x0c596ca0(iVar2,0);
    func_0x0c5964c0(iVar2,0x130);
    func_0x0c595b38(iVar2,1,0);
    func_0x0c597290(iVar2,1,0xc,0x10);
    func_0x0c595c20(iVar2,**(undefined4 **)(iVar1 + 0x74));
    if (*(int *)(*(int *)(iVar1 + 0x74) + 0x10) != 0) {
      uVar8 = func_0x0c597170(iVar5);
      FUN_0c909364(uVar8,0x20119f5c,0xff,0);
      uStack_30 = CONCAT13(uStack_30._3_1_,0x999999);
      func_0x0c5966a0(uVar8,uStack_30,0);
      func_0x0c596868(uVar8,0xff,0);
      func_0x0c596ca0(uVar8,0);
      func_0x0c5964c0(uVar8,0x130);
      func_0x0c595b38(uVar8,1,0);
      if (iVar2 != 0) {
        uStack_38 = 4;
        func_0x0c596ac8(uVar8,iVar2,0xd,0);
      }
LAB_0c81b90c:
      func_0x0c595c20(uVar8,*(undefined4 *)(*(int *)(iVar1 + 0x74) + 0x10));
      FUN_0c81dfe8(uVar8);
    }
  }
  uVar8 = FUN_0c81de6c(iVar6,iVar5);
SUB_0c5973a8:
  (*(code *)0x1c02fabd)(uVar8,0);
  return;
}


