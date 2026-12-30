// FUN_0c43c364 @ 0xc43c364  (thumb)

void FUN_0c43c364(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r7;
  
  FUN_0c1c2faa();
  FUN_0c1c309a();
  FUN_0c1baf58();
  FUN_0c06b0e8(4,0x2c68ebbb,0x2c68a8b2,0x2c76fcbc);
  if (cRam200c9b80 != '\0') {
    cRam200c9b80 = '\0';
  }
  FUN_0c1c13a8();
  FUN_0c1c2f3a();
  FUN_0c1bafe2();
  uVar1 = async_cb();
  FUN_0c1c13a8();
  uVar2 = FUN_0c1c9738();
  FUN_0c435086(uVar2,0xff);
  FUN_0c1bafe2(uVar2,9,0);
  FUN_0c1ca570(uVar2,unaff_r7 + 2,*unaff_r7);
  FUN_0c1c2f9a(uVar2,uVar1,0);
  FUN_0c1c2faa(uVar2,0);
  uVar1 = FUN_0c1debbc();
  FUN_0c1b913a(uVar1,0x130);
  watch_sport_swim_outdoor(uVar1);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c2eee14(uVar1,0x200ba28c,0xff,0);
  uVar2 = FUN_0c0645e0(0x2c76f7ab);
  vibrate_custom_timer_cb(uVar1,uVar2);
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2,0);
  uVar2 = FUN_0c1deba0();
  ingore_call_or_msg(uVar2,0x2c76f7bc);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0);
  FUN_0c1bba44(uVar2,2);
  close_sync_timer(uVar2,&UNK_0c27ad31,4);
  uRam200c9a69 = 1;
  uRam200c9a58 = 1;
  FUN_0c2005d4();
  FUN_0c20057c();
  if (iRam200c9b4c != 0) {
    FUN_0c1d8698();
    iRam200c9b4c = 0;
  }
  iRam200c9b4c = FUN_0c1da288(&UNK_0c27dce1,500,0);
  if (iRam200c9a64 != 0) {
    FUN_0c06b0e8(3,0x2c68ed7c,0x2c68a8b2,0x2c76fcbc);
    FUN_0c3cc800(iRam200c9a64,2);
    FUN_0c3cbc80(iRam200c9a64,90000);
    FUN_0c3cce14(iRam200c9a64,1);
    FUN_0c3cbcc4(iRam200c9a64,2);
    FUN_0c3cbd10(iRam200c9a64,2);
  }
  return;
}


