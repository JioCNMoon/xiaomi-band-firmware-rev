//  @ 0xc2059ec  (thumb)

void FUN_0c2059ec(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  undefined4 uStack_114;
  undefined1 auStack_110 [256];
  
  uStack_114 = in_r3;
  func_0x0c06b0e8(6,0x2c693ae9,0x2c63be27,0x2c694e11);
  func_0x0c4fb060();
  func_0x0c4fb468();
  iVar1 = func_0x0c4fb124();
  if (iVar1 == 0) {
    iVar1 = func_0x0c4fb170(auStack_110,&uStack_114);
    if (iVar1 == 0) {
      if (iRam200ca540 != 0) {
        func_0x0c1c2cf2();
      }
      func_0x0c1bbaba(iRam200ca540,0x10);
      uVar4 = func_0x0c1bf09c(iRam200ca540);
      func_0x0c1bbaba(uVar4,0x10);
      uVar2 = func_0x0c1c13ec();
      func_0x0c1c2f3a(uVar4,uVar2,0);
      func_0x0c1c2faa(uVar4,0);
      func_0x0c1c309a(uVar4,0x28,0);
      func_0x0c1baf58(uVar4,0x10c);
      func_0x0c1bafe2(uVar4,2,0,0x44);
      uVar2 = FUN_0c1debbc(iRam200ca540);
      func_0x0c2eee14(uVar2,0x200ba28c,0xcc,0);
      func_0x0c1b913a(uVar2,0x130);
      func_0x0c1c308a(uVar2,2,0);
      uVar3 = func_0x0c0645e0(0x2c693b6d);
      vibrate_custom_timer_cb(uVar2,uVar3);
      if (cRam200c9008 == '\x01') {
        uVar3 = 10;
      }
      else {
        uVar3 = 0x14;
      }
      func_0x0c1bc8b8(uVar2,uVar4,0xe,0,uVar3);
      uVar2 = func_0x0c1c13ec();
      uVar3 = func_0x0c1c13a8();
      uVar4 = func_0x0c1c9738(uVar4,0xee,uVar3,uVar2);
      func_0x0c435086(uVar4,0xff);
      func_0x0c1bafe2(uVar4,9,0);
      func_0x0c1ca570(uVar4,auStack_110,uStack_114);
      func_0x0c1c2f9a(uVar4,uVar2,0);
      func_0x0c1c2faa(uVar4,0);
      FUN_0c1ff47c();
      func_0x0c3ccd04(uRam200ca768,2);
      func_0x0c3ccd94(uRam200ca768,0xcc);
      func_0x0c3cc800(uRam200ca768,1);
      func_0x0c3cbcc4(uRam200ca768,2);
      func_0x0c3cbd10(uRam200ca768,2);
      func_0x0c3cc9fc(uRam200ca768,0);
      if (iRam200ca4e0 != 0) {
        func_0x0c1d8698();
        iRam200ca4e0 = 0;
      }
      iRam200ca4e0 = FUN_0c1da288(&UNK_0c28319d,500,0);
      return;
    }
    uVar4 = 0x2c693b3c;
  }
  else {
    uVar4 = 0x2c693b08;
  }
  func_0x0c06b0e8(3,uVar4,0x2c63be27,0x2c694e11,iVar1);
  return;
}


