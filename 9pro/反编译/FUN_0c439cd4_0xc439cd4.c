// FUN_0c439cd4 @ 0xc439cd4  (thumb)

void FUN_0c439cd4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r6;
  int unaff_r7;
  
  FUN_0c1c2faa(*unaff_r6);
  uVar1 = async_cb();
  FUN_0c1c2f9a(*unaff_r6,uVar1);
  FUN_0c1bafe2(*unaff_r6,1);
  FUN_0c1b916c(*unaff_r6,0x21);
  FUN_0c1b913a(*unaff_r6,0x27d1);
  uVar1 = FUN_0c1debbc(*unaff_r6);
  FUN_0c1bafe2(uVar1,1);
  FUN_0c2eee14(uVar1,0x200ca8d0,0xff);
  iVar3 = 99999;
  if (iRam200a03bc < 100000) {
    iVar3 = iRam200a03bc;
  }
  FUN_0c068350(0x200df675,0x20,0x2c7af0ac,iVar3);
  vibrate_custom_timer_cb(uVar1,0x200df675);
  if (iRam200c9ee8 != 0) {
    FUN_0c1c2784();
  }
  iRam200c9ee8 = FUN_0c3beedc();
  FUN_0c1c2f4a(iRam200c9ee8,0);
  FUN_0c1c2faa(iRam200c9ee8,0);
  uVar1 = async_cb();
  FUN_0c1c2f9a(iRam200c9ee8,uVar1,0);
  watch_sport_swim_outdoor(iRam200c9ee8,*unaff_r6,0x15,0);
  FUN_0c1b916c(iRam200c9ee8,0x20);
  FUN_0c1b913a(iRam200c9ee8,0x27d1);
  uVar1 = FUN_0c1debbc(iRam200c9ee8);
  FUN_0c2eee14(uVar1,0x200cb7a4,0xff,0);
  uVar2 = FUN_0c0645e0(0x2c6b573e);
  vibrate_custom_timer_cb(uVar1,uVar2);
  vibrate_custom_timer_cb(uVar1,0x2c6e427f);
  if (iRam200c9b68 != 0) {
    FUN_0c1c2784();
  }
  iRam200c9b68 = 0;
  iRam200c9b68 = FUN_0c3beedc();
  FUN_0c1c2f4a(iRam200c9b68,0,0);
  FUN_0c1c2faa(iRam200c9b68,0,0);
  uVar1 = async_cb();
  FUN_0c1c2f9a(iRam200c9b68,uVar1,0);
  watch_sport_swim_outdoor(iRam200c9b68,iRam200c9ee8,0x15,0);
  FUN_0c1b916c(iRam200c9b68,0x20);
  FUN_0c1b913a(iRam200c9b68,0x27d1);
  uVar1 = FUN_0c1deba0(iRam200c9b68);
  ingore_call_or_msg(uVar1,0x2c76f26c);
  if (iRam200c9eb0 != 0) {
    FUN_0c1c2784();
  }
  iRam200c9eb0 = 0;
  iRam200c9eb0 = FUN_0c3beedc();
  FUN_0c1bafe2(iRam200c9eb0,3,0xfffffffc,0xd);
  FUN_0c1c2f4a(iRam200c9eb0,0);
  FUN_0c1c2faa(iRam200c9eb0,0);
  uVar1 = async_cb();
  FUN_0c1c2f9a(iRam200c9eb0,uVar1,0);
  FUN_0c1b916c(iRam200c9eb0,0x18);
  FUN_0c1b913a(iRam200c9eb0,0x27d1);
  uVar1 = FUN_0c1debbc(iRam200c9eb0);
  FUN_0c2eee14(uVar1,0x200ceb60,0x99,0);
  FUN_0c1bafe2(uVar1,9,0);
  FUN_0c1f1f64();
  check_support_language(uVar1,0x2c76f321,uRam200ba464);
  if (iRam200c9a48 != 0) {
    FUN_0c1c2784();
  }
  iRam200c9a48 = 0;
  iRam200c9a48 = FUN_0c3beedc();
  FUN_0c1c2f4a(iRam200c9a48,0,0);
  FUN_0c1c2faa(iRam200c9a48,0,0);
  *(int *)(unaff_r7 + 4) = iRam200c9a48;
  uVar1 = async_cb();
  FUN_0c1c2f9a(*(undefined4 *)(unaff_r7 + 4),uVar1,0);
  FUN_0c1bafe2(iRam200c9a48,2,0,0x3b);
  FUN_0c1baf58(iRam200c9a48,0x150,0x4b);
  FUN_0c1f0074(iRam200c9a48,0,0);
  uVar1 = FUN_0c1deba0(iRam200c9a48);
  ingore_call_or_msg(uVar1,0x2c76f32a);
  if (iRam200c9eb4 != 0) {
    FUN_0c1c2784();
  }
  iRam200c9eb4 = 0;
  iRam200c9eb4 = FUN_0c3beedc();
  if (iRam200c9eb8 != 0) {
    FUN_0c1c2784();
  }
  iRam200c9eb8 = 0;
  iRam200c9eb8 = FUN_0c3beedc();
  if (iRam200c9ebc != 0) {
    FUN_0c1c2784();
  }
  iRam200c9ebc = 0;
  iRam200c9ebc = FUN_0c3beedc();
  uVar1 = FUN_0c4330b8(iRam200c9eb4);
  FUN_0c1c303a(uVar1,0xff2d627c,0);
  uVar1 = FUN_0c4330b8(iRam200c9eb8);
  FUN_0c1c303a(uVar1,0xff2d627c,0);
  uVar1 = FUN_0c4330b8(iRam200c9ebc);
  FUN_0c1c303a(uVar1,0xff2d627c,0);
  if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
    FUN_0c1c30aa(uRam200c9ef4,0);
    FUN_0c1c30aa(*unaff_r6,0);
    FUN_0c1c30aa(iRam200c9ee8,0);
    FUN_0c1c30aa(iRam200c9b68,0);
    FUN_0c1c30aa(iRam200c9eb0,0);
    FUN_0c1c30aa(iRam200c9a48,0);
    FUN_0c1c30aa(iRam200c9eb4,0);
    FUN_0c1c30aa(iRam200c9eb8,0);
    FUN_0c1c30aa(iRam200c9ebc,0);
  }
  return;
}


