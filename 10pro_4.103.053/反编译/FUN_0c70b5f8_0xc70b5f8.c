// FUN_0c70b5f8 @ 0xc70b5f8  (thumb)

void FUN_0c70b5f8(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_f0 [16];
  undefined4 auStack_e0 [4];
  undefined1 auStack_d0 [16];
  int iStack_c0;
  int iStack_bc;
  undefined4 auStack_a4 [4];
  int iStack_94;
  int iStack_90;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [24];
  int iStack_50;
  
  iVar1 = iRam2010a018;
  if (cRam2010a048 == '\0') {
    return;
  }
  if (iRam2010a018 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd59d4,0x2cc4dca4);
    return;
  }
  func_0x0c595b40(iRam2010a018,0);
  FUN_0ca61a5c(1,auStack_f0);
  FUN_0ca52f8c(auStack_f0,auStack_d0);
  iVar6 = iStack_c0 + (iStack_bc + -0x6e) * 0xc + 1;
  if (0x263 < iVar6) {
    iVar6 = 0x264;
  }
  if (iVar6 < 1) {
    iVar6 = 1;
  }
  if ((iRam2010a03c != 0) && (iVar3 = func_0x0c597068(), iVar3 != 0)) {
    func_0x0c597748(iRam2010a03c);
    iRam2010a03c = 0;
  }
  iVar3 = func_0x0c597170(iVar1);
  func_0x0c595c20(iVar3,0x2cc760fc);
  func_0x0c5964c0(iVar3,0xd8);
  func_0x0c595b38(iVar3,2,0);
  FUN_0c909364(iVar3,0x20119f74,0xff,0);
  func_0x0c597290(iVar3,2,0,0x41);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc797a8,0x2cdd592c,0x2cbe90e8);
  }
  else {
    FUN_0ca61a5c(1,auStack_e0);
    FUN_0ca52f8c(auStack_e0,auStack_a4);
    iVar2 = iStack_90;
    func_0x0c596e18(&uStack_78,0,0x40);
    iVar4 = FUN_0c8fd8bc();
    if (iVar2 == iStack_90) {
      if (iVar4 == 1) {
        uVar5 = FUN_0ca41974(0x2cc79bd4);
        FUN_0ca46938(&uStack_78,0x40,0x2cc79bf0,iStack_94 + 1,uVar5);
      }
      else {
        uVar5 = FUN_0ca41974(*(undefined4 *)(iStack_94 * 4 + 0x2cdc40b0));
        FUN_0ca46938(&uStack_78,0x40,0x2cbe8de4,uVar5);
      }
    }
    else {
      uVar5 = FUN_0ca41974(uRam2cdc3ecc);
      FUN_0ca46938(&uStack_78,0x40,uVar5,iVar2 + 0x76c,iStack_94 + 1);
    }
    func_0x0c595c20(iVar3,&uStack_78);
  }
  iRam2010a03c = iVar3;
  uVar5 = FUN_0c8753e0(iVar1);
  func_0x0c596248(uVar5,0x3c);
  auStack_e0[0] = CONCAT13(auStack_e0[0]._3_1_,0x121212);
  FUN_0c87552c(uVar5,auStack_e0[0]);
  func_0x0c597238(uVar5,0x7fff,0);
  FUN_0c875458(uVar5,0x2cc79ca4);
  func_0x0c597290(uVar5,1,2,0x38);
  func_0x0c595e50(uVar5,0xc70aad1,7,0);
  uVar5 = FUN_0c8753e0(iVar1);
  func_0x0c596248(uVar5,0x3c);
  auStack_a4[0] = CONCAT13(auStack_a4[0]._3_1_,0x121212);
  FUN_0c87552c(uVar5,auStack_a4[0]);
  func_0x0c597238(uVar5,0x7fff,0);
  FUN_0c875458(uVar5,0x2cc79cd0);
  func_0x0c597290(uVar5,3,0xfffffffe,0x38);
  func_0x0c595e50(uVar5,0xc70a751,7,0);
  if (iRam2010a01c != 0) {
    func_0x0c597748();
    iRam2010a01c = 0;
  }
  iRam2010a01c = FUN_0c89472c(iVar1);
  FUN_0c895e70(iRam2010a01c,2);
  FUN_0c895e30(iRam2010a01c,0);
  FUN_0c899f24(iRam2010a01c,1);
  func_0x0c596e18(auStack_68,0,0x40);
  uStack_6c = 0xc70afe1;
  uStack_78 = 0xc70af79;
  uStack_74 = 0xc70a711;
  uStack_70 = 0xc70a4dd;
  if (iRam2010a014 != 0) {
    func_0x0c596b38();
    iRam2010a014 = 0;
  }
  iRam2010a014 = func_0x0c596660(0x990);
  if (iRam2010a014 != 0) {
    iVar3 = 0;
    do {
      iStack_50 = iRam2010a014;
      *(int *)(iRam2010a014 + iVar3) = iVar6;
      iVar6 = iVar6 + 1;
      iStack_50 = iStack_50 + iVar3;
      if (iVar6 == 0x265) {
        iVar3 = iVar3 + 4;
        FUN_0c894748(iRam2010a01c,&uStack_78);
        if (iVar3 == 0x990) break;
        iVar6 = 2;
        iStack_50 = iRam2010a014 + iVar3;
        *(undefined4 *)(iRam2010a014 + iVar3) = 1;
      }
      iVar3 = iVar3 + 4;
      FUN_0c894748(iRam2010a01c,&uStack_78);
    } while (iVar3 != 0x990);
    func_0x0c596670(iRam2010a01c,0x141);
    func_0x0c596f60(iRam2010a01c,0);
    func_0x0c596ac8(iRam2010a01c,0,2,0,0x75);
    FUN_0c899f04(iRam2010a01c,1);
    FUN_0c894ae4(iRam2010a01c,0);
    FUN_0c897cbc(iRam2010a01c,uRam2010a020,0);
    func_0x0c595e50(iRam2010a01c,0xc70a809,9,0);
    func_0x0c595e50(iRam2010a01c,0xc70a809,0xd,0);
    uVar5 = func_0x0c595bb0(iVar1);
    FUN_0c909258();
    func_0x0c596248(uVar5,0x12,0x141);
    func_0x0c596f60(uVar5,0);
    func_0x0c596cf0(uVar5,0x40000);
    func_0x0c596cf0(uVar5,0x20000);
    func_0x0c597290(uVar5,1,0,0x75);
  }
  return;
}


