// FUN_0c755c2c @ 0xc755c2c  (thumb)

/* WARNING: Possible PIC construction at 0x0c89e746: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c89e74a) */
/* WARNING: Removing unreachable block (ram,0x0c89e74e) */
/* WARNING: Removing unreachable block (ram,0x0c89e71c) */
/* WARNING: Removing unreachable block (ram,0x0c89e722) */
/* WARNING: Removing unreachable block (ram,0x0c89e726) */

void FUN_0c755c2c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_12c;
  undefined4 auStack_128 [40];
  int iStack_88;
  undefined *puStack_84;
  undefined *puStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_2a;
  
  iVar1 = FUN_0c8d9410();
  if (iVar1 == 0) {
    uRam2010d5ac = 0;
  }
  else {
    uRam2010d5ac = 1;
    FUN_0c8d93bc(0);
  }
  if (param_3 != 0) {
    param_3 = 1;
  }
  uRam2010d4b5 = (undefined1)param_3;
  func_0x0c596e18(auStack_128,0,0xff);
  FUN_0c9081b0(auStack_128);
  uStack_2a = 0;
  iVar1 = func_0x0c597140(auStack_128,0x2cc1869c);
  if ((iVar1 == 0) || (iVar1 = func_0x0c597140(auStack_128,0x2cc4411c), iVar1 == 0)) {
    cRam2010d4b4 = true;
  }
  else {
    iVar1 = func_0x0c597140(auStack_128,0x2cc44124);
    cRam2010d4b4 = iVar1 == 0;
  }
  uRam2010d518 = FUN_0ca4fa14(0);
  (*(code *)*puRam200eade4)(param_1,0);
  (*(code *)puRam200eade4[1])(param_1,0);
  if (iRam2010d5b0 == 0) {
    iRam2010d5b0 = FUN_0c8d95a0(0x2cc891e8);
  }
  uRam2010d568 = 0x2cc891f8;
  uRam2010d564 = 0x2cc89210;
  uRam2010d560 = 0x2cc89228;
  uRam2010d55c = 0x2cc89240;
  uRam2010d558 = 0x2cc6d7fc;
  uRam2010d554 = 0x2cc89250;
  iRam2010d5a8 = param_2;
  uRam2010d5a4 = func_0x0c597170(param_2);
  func_0x0c595c20(uRam2010d5a4,0x2cc89264);
  FUN_0c909364(uRam2010d5a4,0x20119f74,0xff,0);
  func_0x0c597290(uRam2010d5a4,2,0);
  func_0x0c596cf0(uRam2010d5a4,1);
  auStack_128[0] = CONCAT13(auStack_128[0]._3_1_,0x888888);
  func_0x0c5966a0(uRam2010d5a4,auStack_128[0],0);
  uRam2010d590 = func_0x0c597170(param_2);
  uRam2010d58c = func_0x0c597170(param_2);
  func_0x0c5964c0(uRam2010d590,0x172);
  func_0x0c5964c0(uRam2010d58c,0x172);
  func_0x0c5975c0(uRam2010d590,0x28,0);
  func_0x0c595bc8(uRam2010d590,0x28,0);
  uVar3 = uRam2010d590;
  uVar2 = FUN_0ca41974(uRam2010d568);
  func_0x0c595c20(uVar3,uVar2);
  uVar3 = uRam2010d58c;
  uVar2 = FUN_0ca41974(0x2cc89268);
  func_0x0c595c20(uVar3,uVar2);
  FUN_0c909364(uRam2010d590,0x20119f8c,0xff,0);
  FUN_0c909364(uRam2010d58c,0x20119f5c,0xff,0);
  func_0x0c597290(uRam2010d590,2,0,0xac);
  if (cRam2010d4b4 == '\0') {
    func_0x0c597290(uRam2010d58c,2,0,400);
  }
  else {
    func_0x0c596ac8(uRam2010d58c,uRam2010d590,5,0,0);
  }
  func_0x0c595b38(uRam2010d590,2,0);
  func_0x0c595b38(uRam2010d58c,2,0);
  func_0x0c596ca0(uRam2010d590,0);
  func_0x0c596ca0(uRam2010d58c,0);
  uStack_12c = CONCAT13(uStack_12c._3_1_,0xaa0000);
  uStack_12c = CONCAT22(uStack_12c._2_2_,0xaaaa);
  func_0x0c5966a0(uRam2010d58c,uStack_12c,0);
  func_0x0c596cf0(uRam2010d58c,1);
  func_0x0c597100(uRam2010d590,0xffffffff,0);
  uRam2010d524 = func_0x0c596ed8(0xc7559f1,0xcf8,0);
  func_0x0c597040(uRam2010d524,1);
  uRam2010d588 = func_0x0c595bb0(param_2);
  func_0x0c596cf0(uRam2010d588,2);
  func_0x0c596708(uRam2010d588,0);
  func_0x0c597290(uRam2010d588,2,0);
  func_0x0c596248(uRam2010d588,0x1d2);
  func_0x0c595e50(uRam2010d588,&UNK_0c757081,7,0);
  uVar3 = FUN_0c8753e0(param_2);
  uRam2010d584 = uVar3;
  uVar2 = FUN_0ca41974(uRam2010d558);
  FUN_0c8755f8(uVar3,uVar2);
  uVar3 = uRam2010d584;
  uVar2 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar3,uVar2);
  if (cRam2010d4b4 == '\0') {
    uVar3 = 0x13e;
  }
  else {
    uVar3 = 0x120;
  }
  func_0x0c597290(uRam2010d584,2,0,uVar3);
  func_0x0c596248(uRam2010d584,0xb0,0x50);
  func_0x0c595e50(uRam2010d584,&UNK_0c7573d1,7,0);
  func_0x0c596cf0(uRam2010d584,1);
  uVar3 = FUN_0c8753e0(param_2);
  uRam2010d580 = uVar3;
  uVar2 = FUN_0ca41974(uRam2010d554);
  FUN_0c8755f8(uVar3,uVar2);
  func_0x0c5964d0(uRam2010d580,0x222222,0);
  uVar3 = uRam2010d580;
  uVar2 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar3,uVar2);
  if (cRam2010d4b4 == '\0') {
    uVar3 = 0x198;
  }
  else {
    uVar3 = 0x17a;
  }
  func_0x0c597290(uRam2010d580,2,0,uVar3);
  func_0x0c596248(uRam2010d580,0xb0,0x50);
  func_0x0c595e50(uRam2010d580,&UNK_0c756f6d,7,0);
  func_0x0c596cf0(uRam2010d580,1);
  uVar3 = FUN_0c8753e0(iRam2010d5a8);
  uRam2010d578 = uVar3;
  uVar2 = FUN_0ca41974(uRam2010d558);
  FUN_0c8755f8(uVar3,uVar2);
  uVar3 = uRam2010d578;
  uVar2 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar3,uVar2);
  func_0x0c597290(uRam2010d578,2,0,0x120);
  func_0x0c596248(uRam2010d578,0xb0,0x50);
  func_0x0c595e50(uRam2010d578,&UNK_0c75755d,7,0);
  func_0x0c596cf0(uRam2010d578,1);
  uRam2010d57c = FUN_0c8753e0(iRam2010d5a8);
  uStack_134 = CONCAT13(uStack_134._3_1_,0x220000);
  uStack_134 = CONCAT22(uStack_134._2_2_,0x2222);
  func_0x0c5964d0(uRam2010d57c,uStack_134,0);
  uVar3 = uRam2010d57c;
  uVar2 = FUN_0ca41974(uRam2010d554);
  FUN_0c8755f8(uVar3,uVar2);
  uVar3 = uRam2010d57c;
  uVar2 = FUN_0c909348(0x20119f74);
  FUN_0c87559c(uVar3,uVar2);
  func_0x0c597290(uRam2010d57c,2,0,0x17a);
  func_0x0c596248(uRam2010d57c,0xb0,0x50);
  func_0x0c595e50(uRam2010d57c,&UNK_0c757131,7,0);
  func_0x0c596cf0(uRam2010d57c,1);
  uRam2010d574 = FUN_0c8753e0(iRam2010d5a8);
  func_0x0c596248(uRam2010d574,0x172,8);
  func_0x0c596ac8(uRam2010d574,uRam2010d57c,0xe,0,0);
  uStack_138 = uStack_138 & 0xff000000;
  FUN_0c87552c(uRam2010d574,uStack_138);
  func_0x0c596cf0(uRam2010d574,1);
  uRam2010d570 = FUN_0c8753e0(param_2);
  FUN_0c875458(uRam2010d570,0x2cc46ffc);
  func_0x0c597290(uRam2010d570,2,0,0x16a);
  func_0x0c596248(uRam2010d570,0xa0,0x60);
  func_0x0c595e50(uRam2010d570,&UNK_0c756e21,7,0);
  func_0x0c596cf0(uRam2010d570,1);
  *(undefined1 *)(param_2 + 0x3c) = 1;
  if (*(int *)(param_2 + 0x44) != 0) {
    func_0x0c596ec8();
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  *(byte *)(param_2 + 0x48) = *(byte *)(param_2 + 0x48) | 1;
  func_0x0c595d30(&iStack_88);
  uStack_60 = 0x437f0000;
  uStack_5c = 0xcf000000;
  puStack_84 = &UNK_0c89d7ad;
  uStack_54 = 100;
  uStack_58 = 0;
  puStack_78 = &UNK_0c89d7cd;
  uStack_50 = 0xfffffc18;
  uStack_68 = 0x1c05e5c1;
  iStack_88 = param_2;
  func_0x0c597680(&iStack_88);
  (*(code *)0x1c02b969)(param_2);
  return;
}


