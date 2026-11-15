//  @ 0xc432dc0  (thumb)

void FUN_0c432dc0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  ushort uVar7;
  undefined4 *puStack_34;
  
  if (iRam200ce72c != 0) {
    func_0x0c1c2784();
  }
  iRam200ce72c = func_0x0c3be6a0(uRam200ce70c);
  func_0x0c1c2f4a(iRam200ce72c,0);
  uRam200ce720 = 0;
  uRam200ce638 = 0;
  if (iRam200ce730 != 0) {
    func_0x0c1bba44(iRam200ce730,1);
  }
  if (iRam200ce734 != 0) {
    func_0x0c1bba44(iRam200ce734,1);
  }
  func_0x0c1bbaba(iRam200ce72c,1);
  uRam200ce620 = func_0x0c1deba0(iRam200ce72c);
  func_0x0c1bc8b8(uRam200ce620,iRam200ce72c,1,0x34,0xe);
  uRam200ce624 = func_0x0c1deba0(iRam200ce72c);
  func_0x0c1bc8b8(uRam200ce624,iRam200ce72c,1,0x5c,0xe);
  uRam200ce628 = func_0x0c1deba0(iRam200ce72c);
  func_0x0c1bc8b8(uRam200ce628,iRam200ce72c,1,0x84,0xe);
  uRam200ce62c = func_0x0c1deba0(iRam200ce72c);
  func_0x0c1bc8b8(uRam200ce62c,iRam200ce72c,1,0xac,0xe);
  uRam200ce630 = func_0x0c1deba0(iRam200ce72c);
  func_0x0c1bc8b8(uRam200ce630,iRam200ce72c,1,0xd4,0xe);
  uRam200ce634 = func_0x0c1deba0(iRam200ce72c);
  func_0x0c1bc8b8(uRam200ce634,iRam200ce72c,1,0xfc,0xe);
  uRam200ce6a0 = func_0x0c1debbc(iRam200ce72c);
  func_0x0c1c308a(uRam200ce6a0,2,0);
  func_0x0c2eee14(uRam200ce6a0,0x200ca520,0xff,0);
  func_0x0c1baf58(uRam200ce6a0,0x130,0x27d1);
  uVar2 = uRam200ce6a0;
  uRam200ce6a4 = 0x2c6c0b22;
  uVar1 = func_0x0c0645e0();
  func_0x0c1e3e08(uVar2,uVar1);
  func_0x0c1e44d8(uRam200ce6a0,3);
  func_0x0c1bc8b8(uRam200ce6a0,iRam200ce72c,2,0,0x18);
  func_0x0c1baf58(iRam200ce72c,0x150,0x1e0);
  uVar2 = func_0x0c1c13a8();
  func_0x0c42f2d8(iRam200ce72c,uVar2);
  uRam200ce148 = func_0x0c3bda64(iRam200ce72c);
  func_0x0c1baf58(uRam200ce148,0x40);
  uVar2 = func_0x0c1c13a8();
  uVar5 = 0;
  func_0x0c3bdaba(uRam200ce148,uVar2);
  uVar6 = 1;
  uVar7 = 0;
  func_0x0c1bc8b8(uRam200ce148,iRam200ce72c,1,0xf6,400);
  func_0x0c3bda96(uRam200ce148,0x2c6ae183);
  func_0x0c1c1158(uRam200ce148,&UNK_0c302575,7,0);
  func_0x0c28250c();
  func_0x0c282624();
  uVar2 = iRam200ce72c;
  puStack_34 = (undefined4 *)0x2c6aff78;
  while( true ) {
    uVar1 = func_0x0c1d8e0c(uVar2);
    func_0x0c1ba638();
    uVar3 = uVar6 & 0xff;
    if (uVar6 == 10) {
      func_0x0c1c1158(uVar1,&UNK_0c3092ed,1,0);
      func_0x0c1c1158(uVar1,&UNK_0c3092ed,8,0);
      iVar4 = 0x74;
    }
    else {
      func_0x0c1c1158(uVar1,&UNK_0c3092ed,1,0);
      func_0x0c1c1158(uVar1,&UNK_0c3092ed,8,uVar6);
      iVar4 = (int)(short)(uVar5 * 0x6e + 6);
    }
    func_0x0c1bc8b8(uVar1,uVar2,1,iVar4,(int)(short)(uVar7 * 0x66 + 0x4b));
    func_0x0c1baf58(uVar1,0x68,0x60);
    func_0x0c282684(uVar1);
    uVar1 = func_0x0c1debbc(uVar1);
    func_0x0c1c305a(uVar1,uRam200ce75c,0);
    func_0x0c1e3e08(uVar1,*puStack_34);
    func_0x0c1efff6(uVar1);
    if (uVar6 == 10) break;
    uVar6 = uVar6 + 1;
    if (uVar3 % 3 == 0) {
      uVar7 = uVar7 + 1 & 0xff;
      uVar5 = 0;
      puStack_34 = puStack_34 + 1;
    }
    else {
      uVar5 = uVar5 + 1 & 0xff;
      puStack_34 = puStack_34 + 1;
    }
  }
  func_0x0c1bc880(iRam200ce72c);
  return;
}


