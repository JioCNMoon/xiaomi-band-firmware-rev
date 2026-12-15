// FUN_0c76024c @ 0xc76024c  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e762) */
/* WARNING: Removing unreachable block (ram,0x0c89e766) */

void FUN_0c76024c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  int iStack_40;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (param_2 != 0x12) {
    return;
  }
  if (iRam2010d8c4 != 0) {
    func_0x0c5972e8();
    iVar1 = iRam2010d8c4;
    uRam2010d8c0 = 0;
    iStack_40 = 0x2cddb628;
    FUN_0ca4ef40(6,0,0x2cc49338,0x2cc87ddc);
    iRam2010d8c4 = iVar1;
    func_0x0c5972e8(iVar1);
    uVar2 = FUN_0ca41974(0x2cc8a400);
    iStack_40 = 0;
    uRam2010d8c0 = FUN_0c89e6e4(iVar1,uVar2,1,0);
    uVar2 = func_0x0c595bb0(iVar1);
    func_0x0c5964b8(uVar2,0x10);
    func_0x0c596248(uVar2,8);
    func_0x0c597238(uVar2,6,0);
    uStack_30 = CONCAT13(uStack_30._3_1_,0xffffff);
    func_0x0c5964d0(uVar2,uStack_30,0);
    func_0x0c595fa8(uVar2,0,0);
    func_0x0c597290(uVar2,1,0x14,0x54);
    uVar3 = func_0x0c597170(iVar1);
    func_0x0c596248(uVar3,0x117,0x200007d1);
    uVar4 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar3,uVar4,0);
    uVar4 = FUN_0ca41974(0x2cc8a454);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c597290(uVar3,1,0x32,0x46);
    func_0x0c5974f0(uVar3);
    iStack_34 = func_0x0c596fa0(uVar3);
    uVar4 = func_0x0c595bb0(iVar1);
    func_0x0c5964b8(uVar4,0x10);
    func_0x0c596248(uVar4,8);
    func_0x0c597238(uVar4,6,0);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0xffffff);
    func_0x0c5964d0(uVar4,uStack_2c,0);
    func_0x0c595fa8(uVar4,0,0);
    iStack_40 = iStack_34 + 0x12;
    func_0x0c596ac8(uVar4,uVar2,0xe,0);
    uVar2 = func_0x0c597170(iVar1);
    func_0x0c596248(uVar2,0x117,0x200007d1);
    uVar4 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar2,uVar4,0);
    uVar4 = FUN_0ca41974(0x2cc8a470);
    func_0x0c595c20(uVar2,uVar4);
    iStack_40 = 0x18;
    func_0x0c596ac8(uVar2,uVar3,0xe,0);
    func_0x0c595d88(iVar1,0x20,0);
    func_0x0c596078(iVar1,0xc);
    *(undefined1 *)(iVar1 + 0x3c) = 2;
    *(byte *)(iVar1 + 0x48) = *(byte *)(iVar1 + 0x48) | 1;
    func_0x0c595d30(&iStack_88);
    uStack_60 = 0x437f0000;
    uStack_5c = 0xcf000000;
    puStack_84 = &UNK_0c89d7ad;
    uStack_54 = 100;
    iStack_88 = iVar1;
    uStack_58 = 0;
    puStack_78 = &UNK_0c89d7cd;
    uStack_50 = 0xfffffc18;
    uStack_68 = 0x1c05e5c1;
    func_0x0c597680(&iStack_88);
    (*(code *)0x1c02b969)(iVar1);
    return;
  }
  return;
}


