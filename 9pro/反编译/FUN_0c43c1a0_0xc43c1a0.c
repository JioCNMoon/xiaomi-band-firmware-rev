// FUN_0c43c1a0 @ 0xc43c1a0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43c1a0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_r7;
  
  if (iRam200c9a5c != 0) {
    FUN_0c06b0e8(4,0x2c76f696,0x2c68a8b2,0x2c76fcbc);
    FUN_0c1d8698(iRam200c9a5c);
    iRam200c9a5c = 0;
  }
  FUN_0c1fa5f0(3);
  FUN_0c4e0974();
  if (iRam200ca30c == 0) {
    iRam200ca30c = nuttx_hal_rtc_get_alarm(7,&UNK_0c281905);
    unaff_r7[2] = 0;
    func_0x0c4349c0(unaff_r7 + 3,0,0xe);
    *unaff_r7 = 0;
    *(undefined2 *)(unaff_r7 + 1) = 0;
    CURL_SSLVERSION_TLSv1_2(0x200ca690,0x2c692cac);
    FUN_0c068350(unaff_r7 + 2,0x12,0x2c76f6c5,*(undefined1 *)((int)unaff_r7 + 5));
    FUN_0c06b0e8(4,0x2c76f6e3,0x2c68a8b2,0x2c76fd0a);
  }
  uRam200c9a68 = 0;
  FUN_0c06b0e8(4,0x2c76f711,0x2c68a8b2,0x2c76fcbc);
  if (cRam200c9978 != '\0') {
    cRam200c9978 = '\0';
  }
  *unaff_r7 = 0x100;
  iVar1 = FUN_0c200bcc(0);
  FUN_0c06b0e8(4,0x2c76f739,0x2c68a8b2,0x2c76fcbc);
  if (iVar1 != 0) {
    FUN_0c4e1d9c();
    bg_img_opa(0x1e0001,0,1);
    FUN_0c200ac0(0);
    uRam200c9a80 = 0;
  }
  miwear_sar_fsm_send_timeout_cb(0x400d,unaff_r7 + 2);
  FUN_0c1c2cf2();
  FUN_0c0645e0(0x2c68edd4);
  uVar2 = FUN_0c4340b0();
  FUN_0c1f01a2(uVar2,0xffffffff);
  render_categories_list_item();
  uVar2 = FUN_0c1bf09c();
  FUN_0c1baf58(uVar2,0x150,0x27d1);
  FUN_0c1bafe2(uVar2,2,0,0x38);
  FUN_0c1c309a(uVar2,0x30,0);
  FUN_0c1bbaba(uVar2,0x10);
  FUN_0c434f30(uVar2,0);
  FUN_0c1f0074(uVar2,0);
  FUN_0c06b0e8(4,0x2c76f75f,0x2c68a8b2,0x2c76fcbc);
  FUN_0c06b0e8(4,_FUN_0c43c514,0x2c68a8b2,0x2c76fcbc);
  uVar3 = FUN_0c1bf09c(uVar2);
  FUN_0c1bbaba(uVar3,0x10);
  uVar4 = async_cb();
  FUN_0c1c2f3a(uVar3,uVar4,0);
  FUN_0c1c2f4a(uVar3,0xff,0);
  FUN_0c1c2faa(uVar3,0);
  FUN_0c1c309a(uVar3,0x10,0);
  FUN_0c1baf58(uVar3,0x100);
  FUN_0c06b0e8(4,0x2c68ebbb,0x2c68a8b2,0x2c76fcbc);
  if (cRam200c9b80 != '\0') {
    cRam200c9b80 = '\0';
  }
  uVar4 = FUN_0c1c13a8();
  FUN_0c1c2f3a(uVar2,uVar4,0);
  FUN_0c1bafe2(uVar3,2,0,0x19);
  uVar4 = async_cb();
  uVar5 = FUN_0c1c13a8();
  uVar5 = FUN_0c1c9738(uVar3,0xf0,uVar5,uVar4);
  FUN_0c435086(uVar5,0xff);
  FUN_0c1bafe2(uVar5,9,0);
  FUN_0c1ca570(uVar5,unaff_r7 + 2,*unaff_r7);
  FUN_0c1c2f9a(uVar5,uVar4,0);
  FUN_0c1c2faa(uVar5,0);
  uVar4 = FUN_0c1debbc(uVar2);
  FUN_0c1b913a(uVar4,0x130);
  watch_sport_swim_outdoor(uVar4,uVar3,0xe,0);
  FUN_0c1c308a(uVar4,2,0);
  FUN_0c2eee14(uVar4,0x200ba28c,0xff,0);
  uVar3 = FUN_0c0645e0(0x2c76f7ab);
  vibrate_custom_timer_cb(uVar4,uVar3);
  uVar3 = async_cb();
  FUN_0c1c303a(uVar4,uVar3,0);
  uVar2 = FUN_0c1deba0(uVar2);
  ingore_call_or_msg(uVar2,0x2c76f7bc);
  watch_sport_swim_outdoor(uVar2,uVar4,0xe,0);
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


