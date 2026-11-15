//  @ 0xc286c60  (thumb)

void FUN_0c286c60(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r9;
  
  func_0x0c1c308a();
  func_0x0c1e44d8();
  uVar2 = func_0x0c1deba0(*unaff_r6);
  func_0x0c1baf58(uVar2,0x90);
  if (iRam200cdcf4 - 0xbU < 10) {
    func_0x0c1e17d8(uVar2,0x2c6c2312);
    uVar3 = 0x2c6c233b;
LAB_0c286c9e:
    func_0x0c0645e0(uVar3);
    func_0x0c1e3e08();
  }
  else {
    if (iRam200cdcf4 - 6U < 5) {
      func_0x0c1e17d8(uVar2,0x2c6c2352);
      uVar3 = 0x2c6c237b;
      goto LAB_0c286c9e;
    }
    if (iRam200cdcf4 - 1U < 5) {
      func_0x0c1e17d8(uVar2,0x2c6c2392);
      uVar3 = 0x2c6c23ba;
      goto LAB_0c286c9e;
    }
  }
  func_0x0c1bafe2(uVar2,2,0,0x62);
  func_0x0c1bba44(uVar2,2);
  func_0x0c1bc8b8();
  uVar3 = func_0x0c1debbc(*unaff_r6);
  func_0x0c1b913a(uVar3,0x138);
  func_0x0c1bafe2(uVar3,2,0,0x163);
  func_0x0c1c303a(uVar3,0xff999999,0);
  uVar4 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar3,uVar4,0);
  func_0x0c1c308a(uVar3,2,0);
  func_0x0c1e44d8(uVar3,0);
  uVar4 = func_0x0c0645e0(0x2c6bcfde);
  func_0x0c1e3e08(uVar3,uVar4);
  func_0x0c1bc8b8(uVar3);
  iRam200ce150 = func_0x0c1bf09c();
  func_0x0c1baf58(iRam200ce150,0x150,0x27d1);
  func_0x0c1c2f3a(iRam200ce150,0xff000000,0);
  func_0x0c1c2faa(iRam200ce150,0);
  func_0x0c1f0074(iRam200ce150,0);
  func_0x0c434f40(iRam200ce150,0);
  func_0x0c1bafe2(iRam200ce150,2,0,0x1e0);
  iVar1 = iRam200ce150;
  if ((iRam200ce150 != 0) && (unaff_r9 != 0)) {
    func_0x0c258600(0x2c6bf783);
    uRam200cdea1 = 1;
    uRam200cdeac = 0;
    iRam200cdcc0 = iVar1;
    func_0x0c1bc880(iVar1);
    func_0x0c431080(iVar1);
    iVar1 = iRam200cbb00;
    func_0x0c06b0e8(6,0x2c6c0d71,0x2c6c0d64,0x2c6c358a);
    if (iVar1 == 0) {
      func_0x0c06b0e8(6,0x2c6c23da,0x2c6c23d0,0x2c6c358a);
      *(undefined4 *)(unaff_r7 + 4) = 0;
      *(undefined4 *)(unaff_r7 + 8) = 0;
      *(undefined4 *)(unaff_r7 + 0xc) = 0;
      *(undefined1 *)(unaff_r7 + 4) = 6;
      func_0x0c3ddc68(unaff_r7 + 4);
    }
    func_0x0c06b0e8(6,0x2c6c23fd,0x2c6be865,0x2c6c35d9);
  }
  uRam200ce14c = func_0x0c1deba0();
  if (iRam200cdcf4 - 0xbU < 10) {
    uVar3 = 0x2c6bd222;
  }
  else if (iRam200cdcf4 - 6U < 5) {
    uVar3 = 0x2c6bd260;
  }
  else {
    if (4 < iRam200cdcf4 - 1U) goto LAB_0c286e10;
    uVar3 = 0x2c6c2422;
  }
  func_0x0c1e17d8(uRam200ce14c,uVar3);
LAB_0c286e10:
  func_0x0c1bba44(uRam200ce14c,1);
  func_0x0c1bafe2(uRam200ce14c,2,0,0x18);
  func_0x0c1c1158(uVar2,&UNK_0c301ad9,7,uVar2);
  if (iRam200cdcc4 == 0) {
    iRam200cdcc4 = func_0x0c1da288(0xc30291d,0x514);
  }
  return;
}


