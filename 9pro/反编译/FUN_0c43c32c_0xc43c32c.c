// FUN_0c43c32c @ 0xc43c32c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43c32c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r7;
  uint uStack00000000;
  
  uStack00000000 = *unaff_r7;
  FUN_0c06b0e8(4,_FUN_0c43c514,0x2c68a8b2,0x2c76fcbc);
  uVar1 = FUN_0c1bf09c();
  FUN_0c1bbaba(uVar1,0x10);
  uVar2 = async_cb();
  FUN_0c1c2f3a(uVar1,uVar2,0);
  FUN_0c1c2f4a(uVar1,0xff,0);
  FUN_0c1c2faa(uVar1,0);
  FUN_0c1c309a(uVar1,0x10,0);
  FUN_0c1baf58(uVar1,0x100);
  uStack00000000 = (uint)bRam200c9b80;
  FUN_0c06b0e8(4,0x2c68ebbb,0x2c68a8b2,0x2c76fcbc);
  if (bRam200c9b80 != 0) {
    bRam200c9b80 = 0;
  }
  FUN_0c1c13a8();
  FUN_0c1c2f3a();
  FUN_0c1bafe2(uVar1,2,0,0x19);
  uVar2 = async_cb();
  uVar3 = FUN_0c1c13a8();
  uVar3 = FUN_0c1c9738(uVar1,0xf0,uVar3,uVar2);
  FUN_0c435086(uVar3,0xff);
  FUN_0c1bafe2(uVar3,9,0);
  FUN_0c1ca570(uVar3,unaff_r7 + 2,*unaff_r7);
  FUN_0c1c2f9a(uVar3,uVar2,0);
  FUN_0c1c2faa(uVar3,0);
  uVar2 = FUN_0c1debbc();
  FUN_0c1b913a(uVar2,0x130);
  uStack00000000 = 0x19;
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c2eee14(uVar2,0x200ba28c,0xff,0);
  uVar1 = FUN_0c0645e0(0x2c76f7ab);
  vibrate_custom_timer_cb(uVar2,uVar1);
  uVar1 = async_cb();
  FUN_0c1c303a(uVar2,uVar1,0);
  uVar1 = FUN_0c1deba0();
  ingore_call_or_msg(uVar1,0x2c76f7bc);
  uStack00000000 = 0xc;
  watch_sport_swim_outdoor(uVar1,uVar2,0xe,0);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c27ad31,4);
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


