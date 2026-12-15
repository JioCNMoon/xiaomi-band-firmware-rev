// FUN_0c81b4cc @ 0xc81b4cc  (thumb)

/* WARNING: Possible PIC construction at 0x0c81b618: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c81b61c) */

void FUN_0c81b4cc(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  
  piVar1 = (int *)FUN_0c81e0f4();
  iVar6 = *piVar1;
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534,0x2cdec0f0);
  }
  else {
    iVar2 = func_0x0c596478(iVar6);
    iVar3 = FUN_0c819640(iVar6,0x148,0x200007d1);
    if (iVar3 != 0) {
      uVar4 = func_0x0c597210(iVar6,iVar2 + -2);
      func_0x0c596ac8(iVar3,uVar4,0xe,0,0xc);
      piVar1 = *(int **)(param_1 + 4);
      if (*piVar1 != 0) {
        uVar4 = func_0x0c597170(iVar3);
        FUN_0c909364(uVar4,0x20119f74,0xff,0);
        func_0x0c5966a0(uVar4,0xffffff,0);
        func_0x0c596ca0(uVar4,0);
        func_0x0c5964c0(uVar4,0x130);
        func_0x0c595b38(uVar4,2,0);
        func_0x0c597290(uVar4,2,0,0x10);
        func_0x0c595c20(uVar4,**(undefined4 **)(param_1 + 4));
        piVar1 = *(int **)(param_1 + 4);
      }
      if (((char *)piVar1[1] == (char *)0x0) || (*(char *)piVar1[1] == '\0')) {
        iVar2 = piVar1[4];
      }
      else {
        func_0x0c596e18(&uStack_128,0,0x100);
        uStack_13c = 0;
        uStack_138 = 0;
        uStack_134 = 0;
        uStack_130 = 0;
        uStack_12c = 0;
        FUN_0ca46c20(piVar1[1],0x2ccaf31c,&uStack_13c,&uStack_128);
        iVar2 = func_0x0c596478(iVar3);
        uVar4 = func_0x0c595bb0(iVar3);
        func_0x0c597238(uVar4,0x28,0);
        func_0x0c5964d0(uVar4,0xffffff,0);
        func_0x0c596f60(uVar4,0x19,0);
        func_0x0c596568(uVar4,4,0);
        func_0x0c595d88(uVar4,4,0);
        func_0x0c5975c0(uVar4,0xc,0);
        func_0x0c595bc8(uVar4,0xc,0);
        func_0x0c597288(uVar4,0,0);
        func_0x0c596248(uVar4,0x200007d1);
        uVar5 = func_0x0c597170(uVar4);
        FUN_0c909364(uVar5,0x20119f74,0xff,0);
        func_0x0c5966a0(uVar5,0xffffff,0);
        func_0x0c595b38(uVar5,2,0);
        func_0x0c596288(uVar5,0x118,0);
        func_0x0c595c20(uVar5,&uStack_128);
        uVar5 = func_0x0c597210(iVar3,iVar2 + -1);
        func_0x0c596ac8(uVar4,uVar5,0xe,0,0xc);
        uVar5 = func_0x0c595bb0(iVar3);
        FUN_0c9092e4();
        func_0x0c596248(uVar5,0x130,1);
        func_0x0c5964d0(uVar5,0xffffff,0);
        func_0x0c596f60(uVar5,0x26,0);
        func_0x0c596ac8(uVar5,uVar4,0xe,0,0x14);
        iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x10);
      }
      if (iVar2 != 0) {
        uStack_128._3_1_ = (undefined1)((uint)uStack_128 >> 0x18);
        iVar2 = func_0x0c596478(iVar3);
        uVar4 = func_0x0c597170(iVar3);
        FUN_0c909364(uVar4,0x20119f74,0xff,0);
        uStack_128 = CONCAT13(uStack_128._3_1_,0xffffff);
        func_0x0c5966a0(uVar4,uStack_128,0);
        func_0x0c596868(uVar4,0xff,0);
        func_0x0c596ca0(uVar4,0);
        func_0x0c5964c0(uVar4,0x130);
        func_0x0c595b38(uVar4,2,0);
        uVar5 = func_0x0c597210(iVar3,iVar2 + -1);
        func_0x0c596ac8(uVar4,uVar5,0xe,0,0x14);
        func_0x0c595c20(uVar4,*(undefined4 *)(*(int *)(param_1 + 4) + 0x10));
        FUN_0c81dfe8(uVar4);
      }
      uVar4 = FUN_0c81de6c(iVar6,iVar3);
      (*(code *)0x1c02fabd)(uVar4,0);
      return;
    }
  }
  return;
}


