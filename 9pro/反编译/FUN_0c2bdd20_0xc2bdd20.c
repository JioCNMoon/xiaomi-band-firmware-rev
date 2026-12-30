// FUN_0c2bdd20 @ 0xc2bdd20  (thumb)

void FUN_0c2bdd20(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *unaff_r6;
  
  ingore_call_or_msg(param_1,0x2c6d7ba3);
  FUN_0c1baf42(param_1,0xc,0x4c);
  uVar1 = FUN_0c1e0778();
  iVar2 = FUN_0c2e6c74();
  if (iVar2 == 0) {
    uVar4 = 0x200ab854;
  }
  else {
    uVar4 = 0x200ab85c;
  }
  FUN_0c1e0794(uVar1,uVar4,2);
  FUN_0c1c2fea(uVar1,0xff4f4f4f,0);
  FUN_0c1c2fda(uVar1,2,0);
  ru_RU(uVar1,0x4b,6,0);
  FUN_0c434f10(uVar1,9);
  uVar1 = FUN_0c1debbc();
  FUN_0c1baf42(uVar1,0xc,0x80);
  vibrate_custom_timer_cb(uVar1,0x2c6797c4);
  uVar4 = FUN_0c2f3b20(0x200cbaa4);
  FUN_0c1c305a(uVar1,uVar4,0);
  FUN_0c1c303a(uVar1,0xff797979,0);
  uVar4 = FUN_0c1debbc();
  FUN_0c1baf42(uVar4,0xf7,0x80);
  vibrate_custom_timer_cb(uVar4,0x2c6547ab);
  uVar3 = FUN_0c2f3b20(0x200cbaa4);
  FUN_0c1c305a(uVar4,uVar3,0);
  FUN_0c1c303a(uVar4,0xff24d6c0,0);
  iVar2 = FUN_0c2e6c74();
  if (iVar2 != 0) {
    FUN_0c1baf42(uVar4,0x28,0x80);
    FUN_0c1baf42(uVar1,300,0x80);
  }
  uRam200cf8cc = FUN_0c1debbc();
  check_support_language(uRam200cf8cc,0x2c7af0ac,*unaff_r6);
  uVar1 = uRam200cf8cc;
  uVar4 = FUN_0c2f3b20(0x200cba94);
  FUN_0c1c305a(uVar1,uVar4,0);
  FUN_0c1bafe2(uRam200cf8cc,2,0,0xe0);
  uVar1 = FUN_0c1debbc();
  FUN_0c1bafe2(uVar1,2,0,0x143);
  FUN_0c1b913a(uVar1,0x130);
  uVar4 = FUN_0c0645e0(0x2c6d7bc5);
  vibrate_custom_timer_cb(uVar1,uVar4);
  FUN_0c1c308a(uVar1,2,0);
  uVar4 = FUN_0c2f3b20(0x200c9c9c);
  FUN_0c1c305a(uVar1,uVar4,0);
  FUN_0c1c303a(uVar1,0xff999999,0);
  uRam200cf7fc = FUN_0c1bf09c();
  FUN_0c1ba638();
  FUN_0c1baf58(uRam200cf7fc,0x148,0x2b5);
  FUN_0c1c2f4a(uRam200cf7fc,0xff,0);
  FUN_0c1c2f3a(uRam200cf7fc,0xff222222,0);
  FUN_0c1bafe2(uRam200cf7fc,2,0,0x1b2);
  FUN_0c44f0f4(uRam200cf7fc,0);
  FUN_0c1c309a(uRam200cf7fc,0x18,0);
  FUN_0c1bbaba(uRam200cf7fc,0x10);
  uVar1 = FUN_0c1deba0(uRam200cf7fc);
  ingore_call_or_msg(uVar1,0x2c6d7bdf);
  FUN_0c1baf42();
  uVar4 = FUN_0c1debbc(uRam200cf7fc);
  uVar1 = FUN_0c0645e0(0x2c6d7c02);
  vibrate_custom_timer_cb(uVar4,uVar1);
  uVar1 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar4,uVar1,0);
  FUN_0c1baf42(uVar4,0x52,0x18);
  FUN_0c1c308a(uVar4,1,0);
  uVar1 = FUN_0c1e0778(uRam200cf7fc);
  FUN_0c1e0794(uVar1,0x200ab844,2);
  FUN_0c1c2fea(uVar1,0xff434343,0);
  FUN_0c1c2fda(uVar1,1,0);
  uRam200cfe68 = FUN_0c1debbc(uRam200cf7fc);
  check_support_language(uRam200cfe68,0x2c7af0ac,unaff_r6[1]);
  uVar1 = uRam200cfe68;
  uVar3 = FUN_0c2f3b20(0x200cb7ac);
  FUN_0c1c305a(uVar1,uVar3,0);
  FUN_0c1baf42(uRam200cfe68,0x12,0x77);
  uRam200cfdbc = FUN_0c1deba0(uRam200cf7fc);
  ingore_call_or_msg(uRam200cfdbc,0x2c6d7c0f);
  FUN_0c1baf42(uRam200cfdbc,0x10,0xe5);
  iRam200cfdc0 = FUN_0c1debbc(uRam200cf7fc);
  FUN_0c1c30aa(iRam200cfdc0,0);
  iVar2 = iRam200cfdc0;
  uVar1 = FUN_0c0645e0(0x2c6d7c33);
  vibrate_custom_timer_cb(iVar2,uVar1);
  FUN_0c1b913a(iRam200cfdc0,0x118);
  FUN_0c1c303a(iRam200cfdc0,0xffaaaaaa,0);
  iVar2 = iRam200cfdc0;
  uVar1 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(iVar2,uVar1,0);
  watch_sport_swim_outdoor(iRam200cfdc0,uRam200cfe68,0xd,0xe);
  uRam200cfdc4 = FUN_0c1debbc(uRam200cf7fc);
  uVar1 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r6[3]);
  FUN_0c068350(0x200cfca2,0x80,uVar1,unaff_r6[3]);
  vibrate_custom_timer_cb(uRam200cfdc4,0x200cfca2);
  uVar1 = uRam200cfdc4;
  uVar3 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar3,0);
  watch_sport_swim_outdoor(uRam200cfdc4,iRam200cfdc0,0xd,0xfffffff0);
  uRam200cfdc8 = FUN_0c1debbc(uRam200cf7fc);
  if (unaff_r6[2] == '\0') {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  check_support_language(uRam200cfdc8,uVar1);
  uVar1 = uRam200cfdc8;
  uVar3 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar3,0);
  watch_sport_swim_outdoor(uRam200cfdc8,uRam200cfdc4,0xd,0);
  iVar2 = FUN_0c1debbc(uRam200cf7fc);
  iRam200cfdd0 = iVar2;
  uVar1 = FUN_0c0645e0(0x2c6d7c67);
  vibrate_custom_timer_cb(iVar2,uVar1);
  FUN_0c1c30aa(iRam200cfdd0,0,0);
  FUN_0c1b913a(iRam200cfdd0,0x118);
  FUN_0c1c303a(iRam200cfdd0,0xffaaaaaa,0);
  iVar2 = iRam200cfdd0;
  uVar1 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(iVar2,uVar1,0);
  watch_sport_swim_outdoor(iRam200cfdd0,uRam200cfdc8,0xd,0x10);
  uRam200cfdcc = FUN_0c1deba0(uRam200cf7fc);
  ingore_call_or_msg(uRam200cfdcc,0x2c6d7c75);
  watch_sport_swim_outdoor(uRam200cfdcc,iRam200cfdd0,0x10,0);
  uRam200cfdd4 = FUN_0c1debbc(uRam200cf7fc);
  uVar1 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r6[5]);
  FUN_0c068350(0x200cfd38,0x80,uVar1,unaff_r6[5]);
  vibrate_custom_timer_cb(uRam200cfdd4,0x200cfd38);
  uVar1 = uRam200cfdd4;
  uVar3 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar3,0);
  watch_sport_swim_outdoor(uRam200cfdd4,iRam200cfdd0,0xd,0xfffffff0);
  uRam200cfdd8 = FUN_0c1debbc(uRam200cf7fc);
  if (unaff_r6[4] == '\0') {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  check_support_language(uRam200cfdd8,uVar1);
  uVar1 = uRam200cfdd8;
  uVar3 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar3,0);
  watch_sport_swim_outdoor(uRam200cfdd8,uRam200cfdd4,0xd,0);
  iRam200cfde0 = FUN_0c1debbc(uRam200cf7fc);
  FUN_0c1c30aa(iRam200cfde0,0,0);
  iVar2 = iRam200cfde0;
  uVar1 = FUN_0c0645e0(0x2c6d7c96);
  vibrate_custom_timer_cb(iVar2,uVar1);
  FUN_0c1b913a(iRam200cfde0,0x118);
  FUN_0c1c303a(iRam200cfde0,0xffaaaaaa,0);
  iVar2 = iRam200cfde0;
  uVar1 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(iVar2,uVar1,0);
  watch_sport_swim_outdoor(iRam200cfde0,uRam200cfdd8,0xd,0x10);
  uRam200cfddc = FUN_0c1deba0(uRam200cf7fc);
  ingore_call_or_msg(uRam200cfddc,0x2c6d7ca7);
  watch_sport_swim_outdoor(uRam200cfddc,iRam200cfde0,0x10,0);
  uRam200cfde4 = FUN_0c1debbc(uRam200cf7fc);
  uVar1 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,unaff_r6[7]);
  FUN_0c068350(0x200cf90a,0x80,uVar1,unaff_r6[7]);
  vibrate_custom_timer_cb(uRam200cfde4,0x200cf90a);
  uVar1 = uRam200cfde4;
  uVar3 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar3,0);
  watch_sport_swim_outdoor(uRam200cfde4,iRam200cfde0,0xd,0xfffffff0);
  uRam200cfde8 = FUN_0c1debbc(uRam200cf7fc);
  if (unaff_r6[6] == '\0') {
    uVar1 = 0x2c7af0ac;
  }
  else {
    uVar1 = 0x2c69ff5b;
  }
  check_support_language(uRam200cfde8,uVar1);
  uVar1 = uRam200cfde8;
  uVar3 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar3,0);
  watch_sport_swim_outdoor(uRam200cfde8,uRam200cfde4,0xd,0);
  iVar2 = FUN_0c2e6c74();
  if (iVar2 != 0) {
    FUN_0c1baf42();
    FUN_0c1bafe2(uRam200cfe68,3,0xffffffee,0x77);
    watch_sport_swim_outdoor(uVar4);
    FUN_0c1bafe2(uRam200cfdbc,3,0xfffffff8,0xe5);
    watch_sport_swim_outdoor(iRam200cfdc0,uRam200cfe68,0xf,0xfffffff2);
    watch_sport_swim_outdoor(uRam200cfdc4,iRam200cfdc0,0xf,0x10);
    watch_sport_swim_outdoor(uRam200cfdc8,uRam200cfdc4,0xf,0);
    watch_sport_swim_outdoor(iRam200cfdd0,uRam200cfdc8,0xf,0xfffffff0);
    watch_sport_swim_outdoor(uRam200cfdcc,iRam200cfdd0,0x13,8);
    watch_sport_swim_outdoor(uRam200cfdd4,iRam200cfdd0,0xf,0x10);
    watch_sport_swim_outdoor(uRam200cfdd8,uRam200cfdd4,0xf,0);
    watch_sport_swim_outdoor(iRam200cfde0,uRam200cfdd8,0xf,0xfffffff0);
    watch_sport_swim_outdoor(uRam200cfddc,iRam200cfde0,0x13,8);
    watch_sport_swim_outdoor(uRam200cfde4,iRam200cfde0,0xf,0x10);
    watch_sport_swim_outdoor(uRam200cfde8,uRam200cfde4,0xf,0);
    FUN_0c1c308a(iRam200cfdc0,3,0);
    FUN_0c1c308a(iRam200cfdd0,3,0);
    FUN_0c1c308a(iRam200cfde0,3,0);
  }
  if ((((((unaff_r6[1] == '\0' && unaff_r6[7] == '\0') && unaff_r6[6] == '\0') &&
        unaff_r6[2] == '\0') && unaff_r6[3] == '\0') && unaff_r6[4] == '\0') && unaff_r6[5] == '\0')
  {
    FUN_0c1baf58(uRam200cf7fc,0x148,0xe4);
    FUN_0c2bc1ac();
    goto LAB_0c2bdb8a;
  }
  FUN_0c1baf58(uRam200cf7fc,0x148,0x2b2);
  FUN_0c1bc880(iRam200cfde0);
  FUN_0c1bc880(iRam200cfdd0);
  FUN_0c1bc880(iRam200cfdc0);
  iVar5 = (int)(short)((*(short *)(iRam200cfde0 + 0x1a) + 1) - *(short *)(iRam200cfde0 + 0x16));
  iVar2 = iVar5;
  if (0x25 < iVar5) {
    iVar2 = 1;
  }
  if (iVar5 < 0x26) {
    iVar2 = 0;
  }
  if (0x25 < (short)((*(short *)(iRam200cfdd0 + 0x1a) + 1) - *(short *)(iRam200cfdd0 + 0x16))) {
    iVar2 = iVar2 + 1;
  }
  if ((short)((*(short *)(iRam200cfdc0 + 0x1a) + 1) - *(short *)(iRam200cfdc0 + 0x16)) < 0x26) {
    if (iVar2 != 0) goto LAB_0c2be5d6;
  }
  else {
    iVar2 = iVar2 + 1;
LAB_0c2be5d6:
    FUN_0c1baf58(uRam200cf7fc,0x148,(int)(short)((short)iVar2 * 0x25 + 0x2b2));
  }
  FUN_0c2bc238();
LAB_0c2bdb8a:
  uVar1 = FUN_0c1f02b4();
  uRam200cfe10 = uVar1;
  uVar4 = FUN_0c0645e0(0x2c6d7ccb);
  system_network_init(uVar1,0x2c6d7cd8,uVar4,0);
  FUN_0c1f67f8(uRam200cfe10,2);
  watch_sport_swim_outdoor(uRam200cfe10,uRam200cf7fc,0xe,0);
  uVar1 = uRam200cfe10;
  uVar4 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar4,0);
  close_sync_timer(uRam200cfe10,&UNK_0c33bfe5,4,0);
  uVar1 = FUN_0c1f02b4();
  uRam200cf828 = uVar1;
  uVar4 = FUN_0c0645e0(0x2c6d7cf9);
  system_network_init(uVar1,0x2c6d7d0a,uVar4,0);
  FUN_0c1f67f8(uRam200cf828,2);
  watch_sport_swim_outdoor(uRam200cf828,uRam200cfe10,0xe,0);
  uVar1 = uRam200cf828;
  uVar4 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar4,0);
  close_sync_timer(uRam200cf828,&UNK_0c33c021,4);
  return;
}


