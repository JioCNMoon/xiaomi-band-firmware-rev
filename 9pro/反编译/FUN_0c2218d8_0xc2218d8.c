//  @ 0xc2218d8  (thumb)

void FUN_0c2218d8(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r7;
  int iVar6;
  short sVar7;
  char in_NG;
  bool in_ZR;
  char in_OV;
  
  if (in_ZR || in_NG != in_OV) {
    if (*piRam200cadd8 == 0) {
      func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69e711);
    }
    else {
      iVar1 = FUN_0c21acd4();
      if (iVar1 == 0) {
        func_0x0c1d7e94(0x200a35e0);
        func_0x0c4349f0();
        iVar6 = piRam200cadd8[2];
        uVar2 = FUN_0c21a5f4(iVar6);
        func_0x0c1c0ed0(uVar2,0xfffffffe);
        iVar3 = func_0x0c1c075e(iVar6);
        sVar7 = 0;
        for (iVar1 = 0; iVar1 < iVar3; iVar1 = iVar1 + 1) {
          uVar2 = func_0x0c1c073c(iVar6,iVar1);
          func_0x0c1baf42(uVar2,0x10,(int)sVar7);
          sVar7 = sVar7 + 0xd1;
        }
        if (((piRam200cadd8[3] != 0) && (iVar1 = func_0x0c1c073c(piRam200cadd8[3],0), iVar1 != 0))
           && (iVar3 = func_0x0c1d7f7a(0x200a35e0), 7 < iVar3)) {
          func_0x0c1e17d8(iVar1,0x2c69a9fd);
        }
      }
    }
    func_0x0c1bbaba();
    func_0x0c0645e0(0x2c69c87c);
    func_0x0c3bdb78();
    func_0x0c3bdb30();
    func_0x0c4349c0(unaff_r7 + 4,0,0x2c);
    *(undefined4 *)(unaff_r7 + 8) = 0x100002;
    func_0x0c3ca7b4(unaff_r7 + 4);
  }
  else if ((iRam200cb558 == 0) || (iRam200cb4c8 == 0)) {
    func_0x0c06b0e8(3,0x2c69c887,0x2c6ea7f5,0x2c69dfee);
  }
  else {
    uVar2 = func_0x0c1f1d6c();
    uVar4 = func_0x0c1debbc();
    func_0x0c1b913a(uVar4,0x172);
    func_0x0c1c308a(uVar4,2,0);
    func_0x0c2eee14(uVar4,0x200c90a8,0xff,0);
    func_0x0c1bafe2(uVar4,2,0,0xb4);
    func_0x0c1e44d8(uVar4,0);
    uVar5 = func_0x0c0645e0(0x2c699ba5);
    func_0x0c1e3e08(uVar4,uVar5);
    uVar2 = func_0x0c3bda64(uVar2);
    func_0x0c1baf58(uVar2,0xf0,0x60);
    uVar4 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c3bdb54(uVar2,uVar4);
    func_0x0c3bdaba(uVar2,0xff222222);
    uVar4 = func_0x0c0645e0(0x2c69c89f);
    func_0x0c3bdb78(uVar2,uVar4);
    func_0x0c1bafe2(uVar2,2,0,0x15b);
    func_0x0c1c1158(uVar2,&UNK_0c29eb79,7,0);
  }
  return;
}


