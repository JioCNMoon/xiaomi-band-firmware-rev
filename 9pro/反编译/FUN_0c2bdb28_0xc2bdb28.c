// FUN_0c2bdb28 @ 0xc2bdb28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2bdb28(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  uVar2 = FUN_0c0645e0(0x2c6cfbad);
  uVar2 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_1,uVar2,0,0,0);
  FUN_0c1f01a2(uVar2,0xffffffff);
  FUN_0c1c2efa(param_1,0x78,0);
  FUN_0c1bbaba(param_1,0x10);
  iVar3 = FUN_0c3be6a0(param_1);
  if (iVar3 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c6d9a23,0x2c6d7b77);
    return;
  }
  FUN_0c3be6bc(iVar3,1);
  FUN_0c1baf58(iVar3,0x148,0x1a8);
  FUN_0c1c2f3a(iVar3,0xff000000,0);
  FUN_0c1c2faa(iVar3,0,0);
  FUN_0c1c309a(iVar3,0,0);
  FUN_0c1f0074(iVar3,0,0);
  FUN_0c1c2efa(iVar3,0x20,0);
  FUN_0c1bafe2(iVar3,2,0,0x38);
  uVar2 = FUN_0c1bf09c(iVar3);
  FUN_0c1ba638();
  FUN_0c1baf58(uVar2,0x148,0xb4);
  FUN_0c1c2f4a(uVar2,0xff,0);
  FUN_0c1c2f3a(uVar2,0xff191919,0);
  FUN_0c1bafe2(uVar2,2,0,0x14);
  FUN_0c44f0f4(uVar2,0);
  FUN_0c1c309a(uVar2,0x18,0);
  FUN_0c1bbaba(uVar2,0x10);
  uVar4 = FUN_0c1debbc(uVar2);
  FUN_0c1b913a(uVar4,0x130);
  get_connect_state(uVar4,3);
  uVar5 = FUN_0c0645e0(0x2c6d7b80);
  vibrate_custom_timer_cb(uVar4,uVar5);
  FUN_0c1baf42(uVar4,0xc,0x14);
  uVar5 = FUN_0c2f3b20(0x200c90a0);
  FUN_0c1c305a(uVar4,uVar5,0);
  FUN_0c1c303a(uVar4,0xffaaaaaa,0);
  uVar4 = FUN_0c3c8430(uVar2);
  puVar1 = _FUN_0c2be020;
  *_FUN_0c2be020 = uVar4;
  FUN_0c1baf58(uVar4,0x130,0x26);
  FUN_0c1baf42(*puVar1,0xc,0x4c);
  FUN_0c1c2f3a(*puVar1,0xff303030,0);
  FUN_0c1c2f4a(*puVar1,0xe5,0);
  FUN_0c1c2f3a(*puVar1,0xff24d6c0,0x20000);
  FUN_0c1dbc78(*puVar1,0,0x78);
  FUN_0c1dbc38(*puVar1,uRam200cfe84,0);
  FUN_0c1c309a(*puVar1,5,0);
  FUN_0c1c309a(*puVar1,2,0x20000);
  uVar4 = FUN_0c1deba0(uVar2);
  ingore_call_or_msg(uVar4,0x2c6d7ba3);
  FUN_0c1baf42(uVar4,0xc,0x4c);
  uVar4 = FUN_0c1e0778(uVar2);
  iVar6 = FUN_0c2e6c74();
  if (iVar6 == 0) {
    uVar5 = 0x200ab854;
  }
  else {
    uVar5 = 0x200ab85c;
  }
  FUN_0c1e0794(uVar4,uVar5,2);
  FUN_0c1c2fea(uVar4,0xff4f4f4f,0);
  FUN_0c1c2fda(uVar4,2,0);
  ru_RU(uVar4,0x4b,6,0);
  FUN_0c434f10(uVar4,9);
  uVar4 = FUN_0c1debbc(uVar2);
  FUN_0c1baf42(uVar4,0xc,0x80);
  vibrate_custom_timer_cb(uVar4,0x2c6797c4);
  uVar5 = FUN_0c2f3b20(0x200cbaa4);
  FUN_0c1c305a(uVar4,uVar5,0);
  FUN_0c1c303a(uVar4,0xff797979,0);
  uVar2 = FUN_0c1debbc(uVar2);
  FUN_0c1baf42(uVar2,0xf7,0x80);
  vibrate_custom_timer_cb(uVar2,0x2c6547ab);
  uVar5 = FUN_0c2f3b20(0x200cbaa4);
  FUN_0c1c305a(uVar2,uVar5,0);
  FUN_0c1c303a(uVar2,0xff24d6c0,0);
  iVar6 = FUN_0c2e6c74();
  if (iVar6 != 0) {
    FUN_0c1baf42(uVar2,0x28,0x80);
    FUN_0c1baf42(uVar4,300,0x80);
  }
  uRam200cf8cc = FUN_0c1debbc(iVar3);
  check_support_language(uRam200cf8cc,0x2c7af0ac,uRam200cfe84);
  uVar2 = uRam200cf8cc;
  uVar4 = FUN_0c2f3b20(0x200cba94);
  FUN_0c1c305a(uVar2,uVar4,0);
  FUN_0c1bafe2(uRam200cf8cc,2,0,0xe0);
  uVar2 = FUN_0c1debbc(iVar3);
  FUN_0c1bafe2(uVar2,2,0,0x143);
  FUN_0c1b913a(uVar2,0x130);
  uVar4 = FUN_0c0645e0(0x2c6d7bc5);
  vibrate_custom_timer_cb(uVar2,uVar4);
  FUN_0c1c308a(uVar2,2,0);
  uVar4 = FUN_0c2f3b20(0x200c9c9c);
  FUN_0c1c305a(uVar2,uVar4,0);
  FUN_0c1c303a(uVar2,0xff999999,0);
  uRam200cf7fc = FUN_0c1bf09c(iVar3);
  FUN_0c1ba638();
  FUN_0c1baf58(uRam200cf7fc,0x148,0x2b5);
  FUN_0c1c2f4a(uRam200cf7fc,0xff,0);
  FUN_0c1c2f3a(uRam200cf7fc,0xff222222,0);
  FUN_0c1bafe2(uRam200cf7fc,2,0,0x1b2);
  FUN_0c44f0f4(uRam200cf7fc,0);
  FUN_0c1c309a(uRam200cf7fc,0x18,0);
  FUN_0c1bbaba(uRam200cf7fc,0x10);
  uVar4 = FUN_0c1deba0(uRam200cf7fc);
  ingore_call_or_msg(uVar4,0x2c6d7bdf);
  FUN_0c1baf42(uVar4,0xc,0x14);
  uVar5 = FUN_0c1debbc(uRam200cf7fc);
  uVar2 = FUN_0c0645e0(0x2c6d7c02);
  vibrate_custom_timer_cb(uVar5,uVar2);
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar5,uVar2,0);
  FUN_0c1baf42(uVar5,0x52,0x18);
  FUN_0c1c308a(uVar5,1,0);
  uVar2 = FUN_0c1e0778(uRam200cf7fc);
  FUN_0c1e0794(uVar2,0x200ab844,2);
  FUN_0c1c2fea(uVar2,0xff434343,0);
  FUN_0c1c2fda(uVar2,1,0);
  uRam200cfe68 = FUN_0c1debbc(uRam200cf7fc);
  check_support_language(uRam200cfe68,0x2c7af0ac,cRam200cfe85);
  uVar2 = uRam200cfe68;
  uVar7 = FUN_0c2f3b20(0x200cb7ac);
  FUN_0c1c305a(uVar2,uVar7,0);
  FUN_0c1baf42(uRam200cfe68,0x12,0x77);
  uRam200cfdbc = FUN_0c1deba0(uRam200cf7fc);
  ingore_call_or_msg(uRam200cfdbc,0x2c6d7c0f);
  FUN_0c1baf42(uRam200cfdbc,0x10,0xe5);
  iRam200cfdc0 = FUN_0c1debbc(uRam200cf7fc);
  FUN_0c1c30aa(iRam200cfdc0,0);
  iVar6 = iRam200cfdc0;
  uVar2 = FUN_0c0645e0(0x2c6d7c33);
  vibrate_custom_timer_cb(iVar6,uVar2);
  FUN_0c1b913a(iRam200cfdc0,0x118);
  FUN_0c1c303a(iRam200cfdc0,0xffaaaaaa,0);
  iVar6 = iRam200cfdc0;
  uVar2 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(iVar6,uVar2,0);
  watch_sport_swim_outdoor(iRam200cfdc0,uRam200cfe68,0xd,0xe,0x15);
  uRam200cfdc4 = FUN_0c1debbc(uRam200cf7fc);
  uVar2 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,cRam200cfe87);
  FUN_0c068350(0x200cfca2,0x80,uVar2,cRam200cfe87);
  vibrate_custom_timer_cb(uRam200cfdc4,0x200cfca2);
  uVar2 = uRam200cfdc4;
  uVar7 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar2,uVar7,0);
  watch_sport_swim_outdoor(uRam200cfdc4,iRam200cfdc0,0xd,0xfffffff0,4);
  uRam200cfdc8 = FUN_0c1debbc(uRam200cf7fc);
  if (cRam200cfe86 == '\0') {
    uVar2 = 0x2c7af0ac;
  }
  else {
    uVar2 = 0x2c69ff5b;
  }
  check_support_language(uRam200cfdc8,uVar2);
  uVar2 = uRam200cfdc8;
  uVar7 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar2,uVar7,0);
  watch_sport_swim_outdoor(uRam200cfdc8,uRam200cfdc4,0xd,0,0);
  iVar6 = FUN_0c1debbc(uRam200cf7fc);
  iRam200cfdd0 = iVar6;
  uVar2 = FUN_0c0645e0(0x2c6d7c67);
  vibrate_custom_timer_cb(iVar6,uVar2);
  FUN_0c1c30aa(iRam200cfdd0,0,0);
  FUN_0c1b913a(iRam200cfdd0,0x118);
  FUN_0c1c303a(iRam200cfdd0,0xffaaaaaa,0);
  iVar6 = iRam200cfdd0;
  uVar2 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(iVar6,uVar2,0);
  watch_sport_swim_outdoor(iRam200cfdd0,uRam200cfdc8,0xd,0x10,0x11);
  uRam200cfdcc = FUN_0c1deba0(uRam200cf7fc);
  ingore_call_or_msg(uRam200cfdcc,0x2c6d7c75);
  watch_sport_swim_outdoor(uRam200cfdcc,iRam200cfdd0,0x10,0,5);
  uRam200cfdd4 = FUN_0c1debbc(uRam200cf7fc);
  uVar2 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,cRam200cfe89);
  FUN_0c068350(0x200cfd38,0x80,uVar2,cRam200cfe89);
  vibrate_custom_timer_cb(uRam200cfdd4,0x200cfd38);
  uVar2 = uRam200cfdd4;
  uVar7 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar2,uVar7,0);
  watch_sport_swim_outdoor(uRam200cfdd4,iRam200cfdd0,0xd,0xfffffff0,4);
  uRam200cfdd8 = FUN_0c1debbc(uRam200cf7fc);
  if (cRam200cfe88 == '\0') {
    uVar2 = 0x2c7af0ac;
  }
  else {
    uVar2 = 0x2c69ff5b;
  }
  check_support_language(uRam200cfdd8,uVar2);
  uVar2 = uRam200cfdd8;
  uVar7 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar2,uVar7,0);
  watch_sport_swim_outdoor(uRam200cfdd8,uRam200cfdd4,0xd,0,0);
  iRam200cfde0 = FUN_0c1debbc(uRam200cf7fc);
  FUN_0c1c30aa(iRam200cfde0,0,0);
  iVar6 = iRam200cfde0;
  uVar2 = FUN_0c0645e0(0x2c6d7c96);
  vibrate_custom_timer_cb(iVar6,uVar2);
  FUN_0c1b913a(iRam200cfde0,0x118);
  FUN_0c1c303a(iRam200cfde0,0xffaaaaaa,0);
  iVar6 = iRam200cfde0;
  uVar2 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(iVar6,uVar2,0);
  watch_sport_swim_outdoor(iRam200cfde0,uRam200cfdd8,0xd,0x10,0x11);
  uRam200cfddc = FUN_0c1deba0(uRam200cf7fc);
  ingore_call_or_msg(uRam200cfddc,0x2c6d7ca7);
  watch_sport_swim_outdoor(uRam200cfddc,iRam200cfde0,0x10,0,5);
  uRam200cfde4 = FUN_0c1debbc(uRam200cf7fc);
  uVar2 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,cRam200cfe8b);
  FUN_0c068350(0x200cf90a,0x80,uVar2,cRam200cfe8b);
  vibrate_custom_timer_cb(uRam200cfde4,0x200cf90a);
  uVar2 = uRam200cfde4;
  uVar7 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar2,uVar7,0);
  watch_sport_swim_outdoor(uRam200cfde4,iRam200cfde0,0xd,0xfffffff0,4);
  uRam200cfde8 = FUN_0c1debbc(uRam200cf7fc);
  if (cRam200cfe8a == '\0') {
    uVar2 = 0x2c7af0ac;
  }
  else {
    uVar2 = 0x2c69ff5b;
  }
  check_support_language(uRam200cfde8,uVar2);
  uVar2 = uRam200cfde8;
  uVar7 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar2,uVar7,0);
  watch_sport_swim_outdoor(uRam200cfde8,uRam200cfde4,0xd,0,0);
  iVar6 = FUN_0c2e6c74();
  if (iVar6 != 0) {
    FUN_0c1baf42(uVar4,0xfd,0x14);
    FUN_0c1bafe2(uRam200cfe68,3,0xffffffee,0x77);
    watch_sport_swim_outdoor(uVar5,uVar4,0x10,2,0);
    FUN_0c1bafe2(uRam200cfdbc,3,0xfffffff8,0xe5);
    watch_sport_swim_outdoor(iRam200cfdc0,uRam200cfe68,0xf,0xfffffff2,0x15);
    watch_sport_swim_outdoor(uRam200cfdc4,iRam200cfdc0,0xf,0x10,4);
    watch_sport_swim_outdoor(uRam200cfdc8,uRam200cfdc4,0xf,0,0);
    watch_sport_swim_outdoor(iRam200cfdd0,uRam200cfdc8,0xf,0xfffffff0,0x11);
    watch_sport_swim_outdoor(uRam200cfdcc,iRam200cfdd0,0x13,8,5);
    watch_sport_swim_outdoor(uRam200cfdd4,iRam200cfdd0,0xf,0x10,4);
    watch_sport_swim_outdoor(uRam200cfdd8,uRam200cfdd4,0xf,0,0);
    watch_sport_swim_outdoor(iRam200cfde0,uRam200cfdd8,0xf,0xfffffff0,0x11);
    watch_sport_swim_outdoor(uRam200cfddc,iRam200cfde0,0x13,8,5);
    watch_sport_swim_outdoor(uRam200cfde4,iRam200cfde0,0xf,0x10,4);
    watch_sport_swim_outdoor(uRam200cfde8,uRam200cfde4,0xf,0,0);
    FUN_0c1c308a(iRam200cfdc0,3,0);
    FUN_0c1c308a(iRam200cfdd0,3,0);
    FUN_0c1c308a(iRam200cfde0,3,0);
  }
  if ((((((cRam200cfe85 == '\0' && cRam200cfe8b == '\0') && cRam200cfe8a == '\0') &&
        cRam200cfe86 == '\0') && cRam200cfe87 == '\0') && cRam200cfe88 == '\0') &&
      cRam200cfe89 == '\0') {
    FUN_0c1baf58(uRam200cf7fc,0x148,0xe4);
    FUN_0c2bc1ac();
    goto LAB_0c2be49e;
  }
  FUN_0c1baf58(uRam200cf7fc,0x148,0x2b2);
  FUN_0c1bc880(iRam200cfde0);
  FUN_0c1bc880(iRam200cfdd0);
  FUN_0c1bc880(iRam200cfdc0);
  iVar8 = (int)(short)((*(short *)(iRam200cfde0 + 0x1a) + 1) - *(short *)(iRam200cfde0 + 0x16));
  iVar6 = iVar8;
  if (0x25 < iVar8) {
    iVar6 = 1;
  }
  if (iVar8 < 0x26) {
    iVar6 = 0;
  }
  if (0x25 < (short)((*(short *)(iRam200cfdd0 + 0x1a) + 1) - *(short *)(iRam200cfdd0 + 0x16))) {
    iVar6 = iVar6 + 1;
  }
  if ((short)((*(short *)(iRam200cfdc0 + 0x1a) + 1) - *(short *)(iRam200cfdc0 + 0x16)) < 0x26) {
    if (iVar6 != 0) goto LAB_0c2be5d6;
  }
  else {
    iVar6 = iVar6 + 1;
LAB_0c2be5d6:
    FUN_0c1baf58(uRam200cf7fc,0x148,(int)(short)((short)iVar6 * 0x25 + 0x2b2));
  }
  FUN_0c2bc238();
LAB_0c2be49e:
  uVar2 = FUN_0c1f02b4(iVar3);
  uRam200cfe10 = uVar2;
  uVar4 = FUN_0c0645e0(0x2c6d7ccb);
  system_network_init(uVar2,0x2c6d7cd8,uVar4,0,0,0,10);
  FUN_0c1f67f8(uRam200cfe10,2);
  watch_sport_swim_outdoor(uRam200cfe10,uRam200cf7fc,0xe,0,8);
  uVar2 = uRam200cfe10;
  uVar4 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar2,uVar4,0);
  close_sync_timer(uRam200cfe10,&UNK_0c33bfe5,4,0);
  uVar2 = FUN_0c1f02b4(iVar3);
  uRam200cf828 = uVar2;
  uVar4 = FUN_0c0645e0(0x2c6d7cf9);
  system_network_init(uVar2,0x2c6d7d0a,uVar4,0,0,0,10);
  FUN_0c1f67f8(uRam200cf828,2);
  watch_sport_swim_outdoor(uRam200cf828,uRam200cfe10,0xe,0,8);
  uVar2 = uRam200cf828;
  uVar4 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar2,uVar4,0);
  close_sync_timer(uRam200cf828,&UNK_0c33c021,4,param_1);
  return;
}


