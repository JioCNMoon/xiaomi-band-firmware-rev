// FUN_0c81b7c2 @ 0xc81b7c2  (thumb)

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

void FUN_0c81b7c2(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined4 unaff_r4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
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
  
  iVar5 = *(int *)(param_1 + 0x7c);
  if (iVar5 == 0) {
    return;
  }
  iVar1 = FUN_0ca4ea60(iVar5,0x2ccaf32c);
  if (iVar1 == 0) {
    iVar5 = FUN_0ca4ea60(iVar5,0x2ccaf334);
    if (iVar5 == 0) {
      uStack_24 = unaff_r4;
      piVar2 = (int *)FUN_0c81e0f4();
      iVar5 = *piVar2;
      if (iVar5 == 0) {
        FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
        return;
      }
      iVar1 = func_0x0c596478(iVar5);
      iVar4 = FUN_0c819640(iVar5,0x148,0x200007d1);
      if (iVar4 == 0) {
        return;
      }
      uVar7 = func_0x0c597210(iVar5,iVar1 + -2);
      func_0x0c596ac8(iVar4,uVar7,0xe,0);
      piVar2 = *(int **)(param_1 + 0x74);
      if (*piVar2 != 0) {
        uVar7 = func_0x0c597170(iVar4);
        FUN_0c909364(uVar7,0x20119f74,0xff,0);
        func_0x0c5966a0(uVar7,0xffffff,0);
        func_0x0c596ca0(uVar7,0);
        func_0x0c5964c0(uVar7,0x130);
        func_0x0c595b38(uVar7,2,0);
        func_0x0c597290(uVar7,2,0,0x10);
        func_0x0c595c20(uVar7,**(undefined4 **)(param_1 + 0x74));
        piVar2 = *(int **)(param_1 + 0x74);
      }
      if (((char *)piVar2[1] == (char *)0x0) || (*(char *)piVar2[1] == '\0')) {
        iVar1 = piVar2[4];
      }
      else {
        func_0x0c596e18(&uStack_128,0,0x100);
        uStack_13c = 0;
        uStack_138 = 0;
        uStack_134 = 0;
        uStack_130 = 0;
        uStack_12c = 0;
        FUN_0ca46c20(piVar2[1],0x2ccaf31c,&uStack_13c,&uStack_128);
        iVar1 = func_0x0c596478(iVar4);
        uVar7 = func_0x0c595bb0(iVar4);
        func_0x0c597238(uVar7,0x28,0);
        func_0x0c5964d0(uVar7,0xffffff,0);
        func_0x0c596f60(uVar7,0x19,0);
        func_0x0c596568(uVar7,4,0);
        func_0x0c595d88(uVar7,4,0);
        func_0x0c5975c0(uVar7,0xc,0);
        func_0x0c595bc8(uVar7,0xc,0);
        func_0x0c597288(uVar7,0,0);
        func_0x0c596248(uVar7,0x200007d1);
        uVar6 = func_0x0c597170(uVar7);
        FUN_0c909364(uVar6,0x20119f74,0xff,0);
        func_0x0c5966a0(uVar6,0xffffff,0);
        func_0x0c595b38(uVar6,2,0);
        func_0x0c596288(uVar6,0x118,0);
        func_0x0c595c20(uVar6,&uStack_128);
        uVar6 = func_0x0c597210(iVar4,iVar1 + -1);
        func_0x0c596ac8(uVar7,uVar6,0xe,0);
        uVar6 = func_0x0c595bb0(iVar4);
        FUN_0c9092e4();
        func_0x0c596248(uVar6,0x130,1);
        func_0x0c5964d0(uVar6,0xffffff,0);
        func_0x0c596f60(uVar6,0x26,0);
        func_0x0c596ac8(uVar6,uVar7,0xe,0);
        iVar1 = *(int *)(*(int *)(param_1 + 0x74) + 0x10);
      }
      if (iVar1 != 0) {
        uStack_128._3_1_ = (undefined1)((uint)uStack_128 >> 0x18);
        iVar1 = func_0x0c596478(iVar4);
        uVar7 = func_0x0c597170(iVar4);
        FUN_0c909364(uVar7,0x20119f74,0xff,0);
        uStack_128 = CONCAT13(uStack_128._3_1_,0xffffff);
        func_0x0c5966a0(uVar7,uStack_128,0);
        func_0x0c596868(uVar7,0xff,0);
        func_0x0c596ca0(uVar7,0);
        func_0x0c5964c0(uVar7,0x130);
        func_0x0c595b38(uVar7,2,0);
        uVar6 = func_0x0c597210(iVar4,iVar1 + -1);
        func_0x0c596ac8(uVar7,uVar6,0xe,0);
        func_0x0c595c20(uVar7,*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10));
        FUN_0c81dfe8(uVar7);
      }
      uVar7 = FUN_0c81de6c(iVar5,iVar4);
    }
    else {
      piVar2 = (int *)FUN_0c81e0f4();
      iVar5 = *piVar2;
      if (iVar5 == 0) {
        uStack_38 = 0x2cdec0fc;
        FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534);
        return;
      }
      iVar1 = func_0x0c596478(iVar5);
      iVar4 = FUN_0c819640(iVar5,0x148,0x200007d1);
      if (iVar4 == 0) {
        return;
      }
      uVar7 = func_0x0c597210(iVar5,iVar1 + -2);
      uStack_38 = 0xc;
      func_0x0c596ac8(iVar4,uVar7,0xe,0);
      if (*(int *)(*(int *)(param_1 + 0x74) + 0x10) != 0) {
        uVar7 = func_0x0c597170(iVar4);
        FUN_0c909364(uVar7,0x20119f74,0xff,0);
        uStack_24 = CONCAT13(uStack_24._3_1_,0xffffff);
        func_0x0c5966a0(uVar7,uStack_24,0);
        func_0x0c596ca0(uVar7,0);
        func_0x0c5964c0(uVar7,0x130);
        func_0x0c595b38(uVar7,1,0);
        func_0x0c597290(uVar7,1,0xc,0x10);
        func_0x0c595c20(uVar7,*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10));
        FUN_0c81dfe8(uVar7);
      }
      uVar7 = FUN_0c81de6c(iVar5,iVar4);
    }
    goto SUB_0c5973a8;
  }
  piVar2 = (int *)FUN_0c81e0f4();
  iVar5 = *piVar2;
  if (iVar5 == 0) {
    return;
  }
  iVar1 = FUN_0c81e0f4();
  uVar7 = *(undefined4 *)(iVar1 + 8);
  iVar1 = FUN_0c81e09c();
  pcVar3 = (char *)(**(code **)(iVar1 + 0x70))();
  if (*pcVar3 == '\0') {
    func_0x0c5972e8(iVar5);
    uVar6 = func_0x0c597170(iVar5);
    FUN_0c909364(uVar6,0x20119f74,0x99,0);
    uStack_28 = CONCAT13(uStack_28._3_1_,0xffffff);
    func_0x0c5966a0(uVar6,uStack_28,0);
    func_0x0c596ca0(uVar6,0);
    func_0x0c5964c0(uVar6,0x144);
    func_0x0c595b38(uVar6,1,0);
    func_0x0c597290(uVar6,2,0,0x18);
    func_0x0c595c20(uVar6,uVar7);
  }
  else {
    uVar6 = 0;
  }
  iVar1 = func_0x0c596478(iVar5);
  iVar4 = FUN_0c819640(iVar5,0x148,0x200007d1);
  if (iVar4 == 0) {
    return;
  }
  if (*pcVar3 == '\0') {
    uStack_38 = 0xc;
    func_0x0c596ac8(iVar4,uVar6,0xe);
  }
  else {
    uVar7 = func_0x0c597210(iVar5,iVar1 + -2);
    uStack_38 = 0xc;
    func_0x0c596ac8(iVar4,uVar7,0xe,0);
  }
  if (**(int **)(param_1 + 0x74) == 0) {
    if ((*(int **)(param_1 + 0x74))[4] != 0) {
      uVar7 = func_0x0c597170(iVar4);
      FUN_0c909364(uVar7,0x20119f5c,0xff,0);
      uStack_30 = CONCAT13(uStack_30._3_1_,0x999999);
      func_0x0c5966a0(uVar7,uStack_30,0);
      func_0x0c596868(uVar7,0xff,0);
      func_0x0c596ca0(uVar7,0);
      func_0x0c5964c0(uVar7,0x130);
      func_0x0c595b38(uVar7,1,0);
      goto LAB_0c81b90c;
    }
  }
  else {
    iVar1 = func_0x0c597170(iVar4);
    FUN_0c909364(iVar1,0x20119f74,0xff,0);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
    func_0x0c5966a0(iVar1,uStack_2c,0);
    func_0x0c596ca0(iVar1,0);
    func_0x0c5964c0(iVar1,0x130);
    func_0x0c595b38(iVar1,1,0);
    func_0x0c597290(iVar1,1,0xc,0x10);
    func_0x0c595c20(iVar1,**(undefined4 **)(param_1 + 0x74));
    if (*(int *)(*(int *)(param_1 + 0x74) + 0x10) != 0) {
      uVar7 = func_0x0c597170(iVar4);
      FUN_0c909364(uVar7,0x20119f5c,0xff,0);
      uStack_30 = CONCAT13(uStack_30._3_1_,0x999999);
      func_0x0c5966a0(uVar7,uStack_30,0);
      func_0x0c596868(uVar7,0xff,0);
      func_0x0c596ca0(uVar7,0);
      func_0x0c5964c0(uVar7,0x130);
      func_0x0c595b38(uVar7,1,0);
      if (iVar1 != 0) {
        uStack_38 = 4;
        func_0x0c596ac8(uVar7,iVar1,0xd,0);
      }
LAB_0c81b90c:
      func_0x0c595c20(uVar7,*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10));
      FUN_0c81dfe8(uVar7);
    }
  }
  uVar7 = FUN_0c81de6c(iVar5,iVar4);
SUB_0c5973a8:
  (*(code *)0x1c02fabd)(uVar7,0);
  return;
}


