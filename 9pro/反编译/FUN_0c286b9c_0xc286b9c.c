//  @ 0xc286b9c  (thumb)

void FUN_0c286b9c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  
  func_0x0c1bbaba(param_2,0x10);
  func_0x0c1be9ee(param_2,0);
  uRam200cde9c = 1;
  uStack_30 = 0x220000;
  uRam200ce068 = param_2;
  uRam200cdfc4 = func_0x0c3dbca6(0x2c67c6f0,0xc302971,&uStack_30);
  uRam200ce67c = func_0x0c1bf09c(param_2);
  func_0x0c1bafe2(uRam200ce67c,2,0);
  func_0x0c1baf58(uRam200ce67c,0x150,0x1e0);
  func_0x0c1bba44(uRam200ce67c,0x10);
  uVar2 = func_0x0c1c13a8();
  func_0x0c1c2f3a(uRam200ce67c,uVar2,0);
  func_0x0c1c2faa(uRam200ce67c,0);
  func_0x0c1f0074(uRam200ce67c,0);
  uVar2 = func_0x0c1debbc(uRam200ce67c);
  func_0x0c1b913a(uVar2,0x138);
  func_0x0c1bafe2(uVar2,2,0,0x163);
  func_0x0c1c303a(uVar2,0xffffffff,0);
  uVar3 = func_0x0c2f3b20(0x200c90b0);
  func_0x0c1c305a(uVar2,uVar3,0);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1e44d8(uVar2,0);
  uVar3 = func_0x0c1deba0(uRam200ce67c);
  func_0x0c1baf58(uVar3,0x90);
  if (iRam200cdcf4 - 0xbU < 10) {
    func_0x0c1e17d8(uVar3,0x2c6c2312);
    uVar4 = 0x2c6c233b;
LAB_0c286c9e:
    uVar4 = func_0x0c0645e0(uVar4);
    func_0x0c1e3e08(uVar2,uVar4);
  }
  else {
    if (iRam200cdcf4 - 6U < 5) {
      func_0x0c1e17d8(uVar3,0x2c6c2352);
      uVar4 = 0x2c6c237b;
      goto LAB_0c286c9e;
    }
    if (iRam200cdcf4 - 1U < 5) {
      func_0x0c1e17d8(uVar3,0x2c6c2392);
      uVar4 = 0x2c6c23ba;
      goto LAB_0c286c9e;
    }
  }
  func_0x0c1bafe2(uVar3,2,0,0x62);
  func_0x0c1bba44(uVar3,2);
  func_0x0c1bc8b8(uVar2,uVar3,0xe,0,0x20);
  uVar4 = func_0x0c1debbc(uRam200ce67c);
  func_0x0c1b913a(uVar4,0x138);
  func_0x0c1bafe2(uVar4,2,0,0x163);
  func_0x0c1c303a(uVar4,0xff999999,0);
  uVar5 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar4,uVar5,0);
  func_0x0c1c308a(uVar4,2,0);
  func_0x0c1e44d8(uVar4,0);
  uVar5 = func_0x0c0645e0(0x2c6bcfde);
  func_0x0c1e3e08(uVar4,uVar5);
  func_0x0c1bc8b8(uVar4,uVar2,0xe,0,10);
  iRam200ce150 = func_0x0c1bf09c(param_2);
  func_0x0c1baf58(iRam200ce150,0x150,0x27d1);
  func_0x0c1c2f3a(iRam200ce150,0xff000000,0);
  func_0x0c1c2faa(iRam200ce150,0);
  func_0x0c1f0074(iRam200ce150,0);
  func_0x0c434f40(iRam200ce150,0);
  func_0x0c1bafe2(iRam200ce150,2,0,0x1e0);
  iVar1 = iRam200ce150;
  if ((iRam200ce150 != 0) && (param_3 != 0)) {
    func_0x0c258600(0x2c6bf783);
    uRam200cdea1 = 1;
    uRam200cdeac = 0;
    iRam200cdcc0 = iVar1;
    func_0x0c1bc880(iVar1);
    func_0x0c431080(iVar1);
    iVar1 = iRam200cbb00;
    iVar6 = iRam200cbb00;
    if (iRam200cbb00 != 0) {
      iVar6 = 1;
    }
    func_0x0c06b0e8(6,0x2c6c0d71,0x2c6c0d64,0x2c6c358a,iVar6);
    if (iVar1 == 0) {
      iVar6 = iVar1;
      func_0x0c06b0e8(6,0x2c6c23da,0x2c6c23d0,0x2c6c358a,0);
      iStack_28 = iVar1;
      iStack_24 = iVar1;
      uStack_2c = 6;
      func_0x0c3ddc68(&uStack_2c);
    }
    func_0x0c06b0e8(6,0x2c6c23fd,0x2c6be865,0x2c6c35d9,iVar6);
  }
  uRam200ce14c = func_0x0c1deba0(param_2);
  if (iRam200cdcf4 - 0xbU < 10) {
    uVar2 = 0x2c6bd222;
  }
  else if (iRam200cdcf4 - 6U < 5) {
    uVar2 = 0x2c6bd260;
  }
  else {
    if (4 < iRam200cdcf4 - 1U) goto LAB_0c286e10;
    uVar2 = 0x2c6c2422;
  }
  func_0x0c1e17d8(uRam200ce14c,uVar2);
LAB_0c286e10:
  func_0x0c1bba44(uRam200ce14c,1);
  func_0x0c1bafe2(uRam200ce14c,2,0,0x18);
  func_0x0c1c1158(uVar3,&UNK_0c301ad9,7,uVar3);
  if (iRam200cdcc4 == 0) {
    iRam200cdcc4 = func_0x0c1da288(0xc30291d,0x514);
  }
  return;
}


