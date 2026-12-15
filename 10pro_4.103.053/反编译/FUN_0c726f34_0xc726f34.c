// FUN_0c726f34 @ 0xc726f34  (thumb)

void FUN_0c726f34(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 uStack_38;
  uint uStack_30;
  
  uRam2010c88c = param_2;
  iVar1 = FUN_0c725f1c();
  *(int *)(param_1 + 0x44) = iVar1;
  (**(code **)(iVar1 + 0x18))(iVar1,0x2cc81590);
  uRam2010c890 = FUN_0c89e6c8(param_2);
  FUN_0c72c538(param_2,4);
  func_0x0c5964b8(uRam2010c890,1);
  func_0x0c596568(uRam2010c890,0);
  func_0x0c595d88(uRam2010c890,0x78,0);
  uVar2 = uRam2010c890;
  if (iRam2010c894 == 0) {
    uVar4 = FUN_0ca41974(0x2cc815a0);
    iRam2010c894 = FUN_0c89e6e4(uVar2,uVar4,0,0,0);
  }
  if ((iRam2010c888 == 0) || (func_0x0c596cf0(iRam2010c888,1), iRam2010c888 == 0)) {
    iRam2010c888 = func_0x0c597170(uRam2010c890);
    func_0x0c596248(iRam2010c888,0x172,0x25);
    iVar8 = iRam2010c888;
    uVar2 = FUN_0c909348(0x20119f5c);
    func_0x0c595d58(iVar8,uVar2,0);
    func_0x0c5966a0(iRam2010c888,0xaaaaaa,0);
  }
  func_0x0c5964b8(iRam2010c888,1);
  iVar8 = iRam2010c888;
  uVar2 = FUN_0ca41974(0x2cc815b0);
  func_0x0c595c20(iVar8,uVar2);
  func_0x0c596ca0(iRam2010c888,0);
  func_0x0c597290(iRam2010c888,7,0x30,0xffffffec);
  if (piRam200dec20 != (int *)0x200dec20) {
    iVar8 = 0;
    piVar5 = (int *)*piRam200dec20;
    piVar9 = piRam200dec20;
    do {
      piVar7 = piVar5;
      if (piVar9[0x24] != 0) {
        func_0x0c597748();
        piVar9[0x24] = 0;
        piVar9[0x25] = 0;
      }
      iVar3 = FUN_0c5f6ed4(uRam2010c890);
      piVar9[0x24] = iVar3;
      uStack_30 = uStack_30 & 0xff000000;
      func_0x0c5964d0(iVar3,uStack_30,0);
      func_0x0c596248(piVar9[0x24],0x1a2,0x48);
      iVar3 = piVar9[0x24];
      uVar2 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(iVar3,uVar2,0);
      func_0x0c597290(piVar9[0x24],7,0x30,0xffffffe8);
      FUN_0c5f6f20(piVar9[0x24],0x2cc815c4,(int)piVar9 + 0xe,0,0,0,0);
      uVar2 = FUN_0c5f77ac(piVar9[0x24]);
      func_0x0c5966a0(uVar2,0xcccccc,0);
      if (piVar9[0x25] != 0) {
        func_0x0c596cf0(piVar9[0x25],1);
        FUN_0c5f7f34(piVar9[0x25]);
      }
      func_0x0c5964b8(piVar9[0x24],1);
      if (iVar8 == 0) {
        uVar2 = 10;
        iVar3 = piVar9[0x24];
        iVar8 = iRam2010c888;
      }
      else {
        uVar2 = 8;
        iVar3 = piVar9[0x24];
      }
      func_0x0c596ac8(iVar3,iVar8,0xe,0,uVar2);
      iVar8 = piVar9[0x24];
      piVar5 = (int *)*piVar7;
      piVar9 = piVar7;
    } while (piVar7 != (int *)0x200dec20);
  }
  if (iRam2010c898 == 0) {
    iRam2010c898 = func_0x0c595bb0(uRam2010c890);
    func_0x0c596f60(iRam2010c898,0,0);
    func_0x0c596248(iRam2010c898,0x200007d1,0x40);
    func_0x0c597288(iRam2010c898,0,0);
    iVar8 = iRam2010c898;
    func_0x0c5975c0(iRam2010c898,0,0);
    func_0x0c595bc8(iVar8,0,0);
    func_0x0c596568(iVar8,0,0);
    func_0x0c595d88(iVar8,0,0);
    if (iRam2010c89c == 0) goto LAB_0c7272cc;
LAB_0c7272c0:
    if (iRam2010c898 == 0) goto LAB_0c7270ec;
  }
  else if (iRam2010c89c == 0) {
LAB_0c7272cc:
    iRam2010c89c = FUN_0c5f7db8(iRam2010c898);
    goto LAB_0c7272c0;
  }
  func_0x0c5964b8(iRam2010c898,1);
LAB_0c7270ec:
  func_0x0c596d80(iRam2010c89c,0x99,0);
  if (piRam200dec20 == (int *)0x200dec20) {
    iVar8 = 0xb8;
  }
  else {
    iVar8 = 0;
    piVar5 = piRam200dec20;
    do {
      piVar5 = (int *)*piVar5;
      iVar8 = iVar8 + 1;
    } while (piVar5 != (int *)0x200dec20);
    iVar3 = 0;
    piVar5 = piRam200dec20;
    do {
      iVar6 = iVar3;
      piVar5 = (int *)*piVar5;
      iVar3 = iVar6 + 1;
    } while (piVar5 != (int *)0x200dec20);
    iVar8 = (iVar6 + 0x18 + iVar8 * 0xf) * 8;
  }
  func_0x0c597290(iRam2010c898,2,0,iVar8);
  if (*(int *)(iRam2010c89c + 0x44) != 0) {
    func_0x0c597708(iRam2010c89c,0x2400 / *(int *)(iRam2010c89c + 0x44));
  }
  if (iRam2010c8a0 == 0) {
    iRam2010c8a0 = func_0x0c597170(iRam2010c898);
  }
  iVar8 = iRam2010c8a0;
  uVar2 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(iVar8,uVar2,0);
  FUN_0c909364(iRam2010c8a0,0x2011a0e8,0xff,0);
  func_0x0c596248(iRam2010c8a0,0x200007d1);
  func_0x0c595b38(iRam2010c8a0,2,0);
  iVar8 = iRam2010c8a0;
  uVar2 = FUN_0ca41974(0x2cc815e8);
  func_0x0c595c20(iVar8,uVar2);
  uStack_38 = CONCAT13(uStack_38._3_1_,0xaa0000);
  uStack_38 = CONCAT22(uStack_38._2_2_,0xaaaa);
  func_0x0c5966a0(iRam2010c8a0,uStack_38,0);
  func_0x0c596ac8(iRam2010c8a0,iRam2010c89c,0x14,0xfffffffc,0);
  func_0x0c5974f0(uRam2010c890);
  func_0x0c595d70(uRam2010c890,0,1);
                    /* WARNING: Could not recover jumptable at 0x0c7271be. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x30))(iVar1);
  return;
}


