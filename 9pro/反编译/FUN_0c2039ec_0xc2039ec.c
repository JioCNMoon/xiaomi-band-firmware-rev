//  @ 0xc2039ec  (thumb)

void FUN_0c2039ec(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  
  if (param_2 == 0) {
    uVar5 = 0x2c694906;
  }
  else {
    func_0x0c06b0e8(4,0x2c68eb57,0x2c68a8b2,0x2c694906,cRam200c9b44);
    if (cRam200c9b44 == '\0') {
      cRam200c9b44 = '\x01';
    }
    iRam200c9cb4 = iRam200c9cb4 + 1;
    func_0x0c06b0e8(4,0x2c690140,0x2c68a8b2,0x2c694906,iRam200c9cb4);
    FUN_0c200a74(0x4c,iRam200c9cb4);
    iRam200ca534 = param_2;
    func_0x0c06b0e8(4,0x2c648194,0x2c68a8b2,0x2c694906);
    func_0x0c3dcab4(0x2c6934d2,0,3);
    iRam200ca52c = func_0x0c3cbc10(0x2c6934eb);
    if (iRam200ca52c != 0) {
      func_0x0c06b0e8(4,0x2c693508,0x2c68a8b2,0x2c694906);
      func_0x0c3cc9fc(iRam200ca52c,0);
      func_0x0c3cc800(iRam200ca52c,1);
      func_0x0c3cbcc4(iRam200ca52c,2);
      func_0x0c3cbd10(iRam200ca52c,2);
    }
    iVar1 = param_3;
    func_0x0c06b0e8(4,0x2c69353b,0x2c68a8b2,0x2c694906,param_3);
    if (param_3 == 3) {
      FUN_0c2036cc();
      return;
    }
    func_0x0c06b0e8(4,0x2c6425db,0x2c68a8b2,0x2c6948f5,iVar1);
    if (iRam200ca534 != 0) {
      bVar6 = true;
      func_0x0c06b0e8(4,0x2c693550,0x2c68a8b2,0x2c6948f5,uRam200ca344);
      uRam200ca344 = 1;
      func_0x0c3b466c(0x1e0005,1,1);
      func_0x0c06b0e8(4,0x2c6933cb,0x2c68a8b2,0x2c6948f5,uRam200ca344);
      func_0x0c1c2cf2(iRam200ca534);
      if (cRam200ca311 != '\0') {
        iVar1 = func_0x0c434888(0x200ca311);
        if (iVar1 == 1) {
          bVar6 = cRam200ca311 == '0';
        }
        else {
          bVar6 = false;
        }
      }
      func_0x0c06b0e8(4,0x2c69356e,0x2c68a8b2,0x2c6948f5,bVar6 ^ 1U);
      if ((bVar6 ^ 1U) == 0) {
        uVar2 = FUN_0c1debbc(iRam200ca534);
        func_0x0c1baf58(uVar2,0x144,0x27d1);
        func_0x0c1bafe2(uVar2,2,0,0x80);
        func_0x0c1c2f4a(uVar2,0,0);
        func_0x0c1c303a(uVar2,0xffffffff,0);
        uVar5 = func_0x0c2f3b20(0x200c9c94);
        func_0x0c1c305a(uVar2,uVar5,0);
        func_0x0c1c308a(uVar2,2,0);
        uVar5 = func_0x0c0645e0(0x2c6935d4);
        vibrate_custom_timer_cb(uVar2,uVar5);
        uVar5 = func_0x0c3bda64(iRam200ca534);
        func_0x0c1baf58(uVar5,0x144,0x58);
        func_0x0c1c309a(uVar5,100,0);
        func_0x0c1c2f3a(uVar5,0xff4788ff,0);
        func_0x0c1bc8b8(uVar5,uVar2,0xe,0,0x70);
        func_0x0c1c303a(uVar5,0xffffffff,0);
        uVar2 = func_0x0c2f3b20(0x200ba28c);
        func_0x0c1c305a(uVar5,uVar2,0);
        func_0x0c1c308a(uVar5,2,0);
        func_0x0c1c304a(uVar5,0xff,0);
        uVar2 = func_0x0c0645e0(0x2c6935c1);
        func_0x0c3bdb78(uVar5,uVar2);
      }
      else {
        uVar5 = FUN_0c1debbc(iRam200ca534);
        func_0x0c1baf58(uVar5,0x144,0x27d1);
        func_0x0c1bafe2(uVar5,2,0,0x5f);
        func_0x0c1c2f4a(uVar5,0);
        func_0x0c1c303a(uVar5,0xffffffff,0);
        uVar2 = func_0x0c2f3b20(0x200c9c94);
        func_0x0c1c305a(uVar5,uVar2,0);
        func_0x0c1c308a(uVar5,2,0);
        uVar2 = func_0x0c0645e0(0x2c691f06);
        vibrate_custom_timer_cb(uVar5,uVar2);
        uVar2 = 0x200ca311;
        func_0x0c06b0e8(4,0x2c69358c,0x2c68a8b2,0x2c6948f5,0x200ca311);
        uVar3 = func_0x0c434888(0x200ca311);
        if (uVar3 < 9) {
          func_0x0c06b0e8(4,0x2c6935a4,0x2c68a8b2,0x2c6948f5,uVar2);
          uVar2 = func_0x0c3beedc(iRam200ca534);
          uVar4 = func_0x0c2f3b20(0x200ca508);
          func_0x0c3c8384(uVar2,uVar4,0x2c64bb12,0x2c6935b7);
          uVar4 = func_0x0c2f3b20(0x200ca508);
          func_0x0c3c8384(uVar2,uVar4,0x2c64bb12,0x200ca311);
        }
        else {
          uVar2 = FUN_0c1debbc(iRam200ca534);
          func_0x0c1baf58(uVar2,0x140,0x27d1);
          check_support_language(uVar2,0x2c6935bb,0x200ca311);
          uVar4 = func_0x0c2f3b20(0x200c9088);
          func_0x0c1c305a(uVar2,uVar4,0);
          get_connect_state(uVar2,1);
        }
        func_0x0c1bc8b8(uVar2,uVar5,0xe,0,0x18);
        func_0x0c1c303a(uVar2,0xffffffff,0);
        uVar5 = func_0x0c3bda64(iRam200ca534);
        func_0x0c1baf58(uVar5,0x144,0x58);
        func_0x0c1bc8b8(uVar5,uVar2,0xe,0,0x18);
        func_0x0c1c309a(uVar5,100,0);
        func_0x0c1c2f3a(uVar5,0xff4788ff,0);
        func_0x0c1c303a(uVar5,0xffffffff,0);
        uVar2 = func_0x0c2f3b20(0x200ba28c);
        func_0x0c1c305a(uVar5,uVar2,0);
        func_0x0c1c308a(uVar5,2,0);
        func_0x0c1c304a(uVar5,0xff,0);
        uVar2 = func_0x0c0645e0(0x2c6935c1);
        func_0x0c3bdb78(uVar5,uVar2);
      }
      func_0x0c1c1158(uVar5,&UNK_0c284d61,7,0);
      return;
    }
    uVar5 = 0x2c6948f5;
  }
  func_0x0c06b0e8(3,0x2c6933b3,0x2c68a8b2,uVar5);
  return;
}


