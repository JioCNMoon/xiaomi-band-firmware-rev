// romfs_seek @ 0xc1fdd68  (thumb)

void romfs_seek(void)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_r5;
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  int iStack_14;
  
  iStack_14 = unaff_r5 << 7;
  func_0x0c06b0e8(4,0x2c64244f,0x2c68a8b2,0x2c691247);
  func_0x0c3ce76c(0x2c690131,0x10);
  func_0x0c06b0e8(4,0x2c68f475,0x2c68a8b2,0x2c69119d,cRam200bd455);
  if (cRam200bd455 != '\0') {
    func_0x0c11f41c();
    cRam200bd455 = '\0';
  }
  if (iRam200c9cc8 != 0) {
    func_0x0c1d8698();
    iRam200c9cc8 = 0;
  }
  if (iRam200c9d3c != 0) {
    func_0x0c3ce964(0x2c68faa4);
    func_0x0c3cce14(iRam200c9d3c,2);
    func_0x0c3cbcc4(iRam200c9d3c,1);
    func_0x0c3cca88(iRam200c9d3c);
  }
  if (iRam200c9cc4 != 0) {
    iRam200c9cb4 = iRam200c9cb4 + 1;
    func_0x0c06b0e8(4,0x2c690140,0x2c68a8b2,0x2c69119d,iRam200c9cb4);
    func_0x0c200a74(0x4c,iRam200c9cb4);
    func_0x0c1c2cf2(iRam200c9cc4);
    uStack_118 = 0;
    func_0x0c4349c0(auStack_114,0,0xfb);
    func_0x0c471dd4(&uStack_118);
    uVar2 = FUN_0c1deba0(iRam200c9cc4);
    ingore_call_or_msg(uVar2,0x2c69015d);
    func_0x0c1bafe2(uVar2,2,0,0x14);
    iVar3 = func_0x0c434c78(&uStack_118,0x2c68fa91);
    if ((iVar3 == 0) || (iVar3 = func_0x0c434c78(&uStack_118,0x2c68fa97), iVar3 == 0)) {
      func_0x0c1bafe2(uVar2,2,0,0x18);
    }
    uVar2 = FUN_0c1debbc(iRam200c9cc4);
    func_0x0c1baf58(uVar2,0x140,0x27d1);
    func_0x0c1c2f4a(uVar2,0);
    func_0x0c1c303a(uVar2,0xffffffff,0);
    uVar4 = func_0x0c2f3b20(0x200c9c94);
    func_0x0c1c305a(uVar2,uVar4,0);
    func_0x0c1c308a(uVar2,2,0);
    uVar4 = func_0x0c0645e0(0x2c690185);
    vibrate_custom_timer_cb(uVar2,uVar4);
    func_0x0c1bafe2(uVar2,2,0,0xa8);
    iVar3 = func_0x0c434c78(&uStack_118,0x2c68fa91);
    if ((iVar3 == 0) || (iVar3 = func_0x0c434c78(&uStack_118,0x2c68fa97), iVar3 == 0)) {
      func_0x0c1bafe2(uVar2,0xe,0,100);
      sVar1 = func_0x0c1ba810(uVar2,0);
      func_0x0c1c307a(uVar2,(int)(short)(sVar1 + -1),0);
    }
    uVar2 = func_0x0c3bda64(iRam200c9cc4);
    func_0x0c1baf58(uVar2,0x144,0x58);
    func_0x0c1c309a(uVar2,100,0);
    func_0x0c1c2f3a(uVar2,0xff4788ff,0);
    func_0x0c1c2f4a(uVar2,0xff,0);
    uVar4 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(uVar2,uVar4,0);
    func_0x0c1c308a(uVar2,2,0);
    func_0x0c1bafe2(uVar2,5,0,0xffffffc8);
    func_0x0c433cf8(uVar2);
    uVar4 = func_0x0c0645e0(0x2c690195);
    func_0x0c3bdb78(uVar2,uVar4);
    uVar4 = func_0x0c1c13ec();
    func_0x0c3bdb30(uVar2,uVar4);
    func_0x0c1c1158(uVar2,&UNK_0c27ade5,7,0);
    func_0x0c1bbaba(iRam200c9cc4,1);
  }
  return;
}


