// romfs_seek @ 0xc1fdd68  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void romfs_seek(void)

{
  char *pcVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r5;
  undefined4 uStack_118;
  undefined1 auStack_114 [256];
  int iStack_14;
  
  pcVar1 = _proc_write;
  iStack_14 = unaff_r5 << 7;
  FUN_0c06b0e8(4,0x2c64244f,0x2c68a8b2,0x2c691247);
  FUN_0c3ce76c(0x2c690131,0x10);
  FUN_0c06b0e8(4,0x2c68f475,0x2c68a8b2,0x2c69119d,*pcVar1);
  if (*pcVar1 != '\0') {
    FUN_0c11f41c();
    *pcVar1 = '\0';
  }
  if (iRam200c9cc8 != 0) {
    FUN_0c1d8698();
    iRam200c9cc8 = 0;
  }
  if (iRam200c9d3c != 0) {
    FUN_0c3ce964(0x2c68faa4);
    FUN_0c3cce14(iRam200c9d3c,2);
    FUN_0c3cbcc4(iRam200c9d3c,1);
    FUN_0c3cca88(iRam200c9d3c);
  }
  if (iRam200c9cc4 != 0) {
    iRam200c9cb4 = iRam200c9cb4 + 1;
    FUN_0c06b0e8(4,0x2c690140,0x2c68a8b2,0x2c69119d,iRam200c9cb4);
    FUN_0c200a74(0x4c,iRam200c9cb4);
    FUN_0c1c2cf2(iRam200c9cc4);
    uStack_118 = 0;
    func_0x0c4349c0(auStack_114,0,0xfb);
    FUN_0c471dd4(&uStack_118);
    uVar3 = FUN_0c1deba0(iRam200c9cc4);
    ingore_call_or_msg(uVar3,0x2c69015d);
    FUN_0c1bafe2(uVar3,2,0,0x14);
    iVar4 = func_0x0c434c78(&uStack_118,0x2c68fa91);
    if ((iVar4 == 0) || (iVar4 = func_0x0c434c78(&uStack_118,0x2c68fa97), iVar4 == 0)) {
      FUN_0c1bafe2(uVar3,2,0,0x18);
    }
    uVar3 = FUN_0c1debbc(iRam200c9cc4);
    FUN_0c1baf58(uVar3,0x140,0x27d1);
    FUN_0c1c2f4a(uVar3,0);
    FUN_0c1c303a(uVar3,0xffffffff,0);
    uVar5 = FUN_0c2f3b20(0x200c9c94);
    FUN_0c1c305a(uVar3,uVar5,0);
    FUN_0c1c308a(uVar3,2,0);
    uVar5 = FUN_0c0645e0(0x2c690185);
    vibrate_custom_timer_cb(uVar3,uVar5);
    FUN_0c1bafe2(uVar3,2,0,0xa8);
    iVar4 = func_0x0c434c78(&uStack_118,0x2c68fa91);
    if ((iVar4 == 0) || (iVar4 = func_0x0c434c78(&uStack_118,0x2c68fa97), iVar4 == 0)) {
      FUN_0c1bafe2(uVar3,0xe,0,100);
      sVar2 = FUN_0c1ba810(uVar3,0);
      click_img(uVar3,(int)(short)(sVar2 + -1),0);
    }
    uVar3 = lv_led(iRam200c9cc4);
    FUN_0c1baf58(uVar3,0x144,0x58);
    FUN_0c1c309a(uVar3,100,0);
    FUN_0c1c2f3a(uVar3,0xff4788ff,0);
    FUN_0c1c2f4a(uVar3,0xff,0);
    uVar5 = FUN_0c2f3b20(0x200ba28c);
    FUN_0c1c305a(uVar3,uVar5,0);
    FUN_0c1c308a(uVar3,2,0);
    FUN_0c1bafe2(uVar3,5,0,0xffffffc8);
    FUN_0c433cf8(uVar3);
    uVar5 = FUN_0c0645e0(0x2c690195);
    FUN_0c3bdb78(uVar3,uVar5);
    uVar5 = async_cb();
    FUN_0c3bdb30(uVar3,uVar5);
    close_sync_timer(uVar3,&UNK_0c27ade5,7,0);
    FUN_0c1bbaba(iRam200c9cc4,1);
  }
  return;
}


