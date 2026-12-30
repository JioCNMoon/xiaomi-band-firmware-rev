// FUN_0c2be020 @ 0xc2be020  (thumb)

void FUN_0c2be020(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  undefined4 *unaff_r9;
  undefined4 uVar6;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr12;
  
  *(undefined4 *)(unaff_r8 + 0xc) = param_3;
  coprocessor_function2(0,6,0,in_cr2,in_cr8,in_cr12);
  FUN_0c1c30aa();
  uVar6 = *(undefined4 *)(unaff_r4 + 4);
  uVar3 = FUN_0c0645e0(0x2c6d7c33);
  vibrate_custom_timer_cb(uVar6,uVar3);
  FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 4),0x118);
  FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 4),0xffaaaaaa,0);
  uVar6 = *(undefined4 *)(unaff_r4 + 4);
  uVar3 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(uVar6,uVar3,0);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 4),*unaff_r9,0xd,0xe);
  uVar3 = FUN_0c1debbc(*unaff_r5);
  uVar1 = *(undefined1 *)(unaff_r6 + 3);
  *(undefined4 *)(unaff_r4 + 8) = uVar3;
  uVar3 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,uVar1);
  FUN_0c068350(0x200cfca2,0x80,uVar3,*(undefined1 *)(unaff_r6 + 3));
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 8),0x200cfca2);
  uVar6 = *(undefined4 *)(unaff_r4 + 8);
  uVar3 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar6,uVar3,0);
  watch_sport_swim_outdoor
            (*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 4),0xd,0xfffffff0);
  uVar3 = FUN_0c1debbc(*unaff_r5);
  cVar2 = *(char *)(unaff_r6 + 2);
  *(undefined4 *)(unaff_r4 + 0xc) = uVar3;
  if (cVar2 == '\0') {
    uVar6 = 0x2c7af0ac;
  }
  else {
    uVar6 = 0x2c69ff5b;
  }
  check_support_language(uVar3,uVar6);
  uVar6 = *(undefined4 *)(unaff_r4 + 0xc);
  uVar3 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar6,uVar3,0);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0xc),*(undefined4 *)(unaff_r4 + 8),0xd,0);
  uVar3 = FUN_0c1debbc(*unaff_r5);
  *(undefined4 *)(unaff_r4 + 0x14) = uVar3;
  uVar6 = FUN_0c0645e0(0x2c6d7c67);
  vibrate_custom_timer_cb(uVar3,uVar6);
  FUN_0c1c30aa(*(undefined4 *)(unaff_r4 + 0x14),0,0);
  FUN_0c1b913a(*(undefined4 *)(unaff_r4 + 0x14),0x118);
  FUN_0c1c303a(*(undefined4 *)(unaff_r4 + 0x14),0xffaaaaaa,0);
  uVar6 = *(undefined4 *)(unaff_r4 + 0x14);
  uVar3 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(uVar6,uVar3,0);
  watch_sport_swim_outdoor
            (*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0xc),0xd,0x10);
  uVar3 = FUN_0c1deba0(*unaff_r5);
  *(undefined4 *)(unaff_r4 + 0x10) = uVar3;
  ingore_call_or_msg(uVar3,0x2c6d7c75);
  watch_sport_swim_outdoor(*(undefined4 *)(unaff_r4 + 0x10),*(undefined4 *)(unaff_r4 + 0x14),0x10,0)
  ;
  uVar3 = FUN_0c1debbc(*unaff_r5);
  uVar1 = *(undefined1 *)(unaff_r6 + 5);
  *(undefined4 *)(unaff_r4 + 0x18) = uVar3;
  uVar3 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,uVar1);
  FUN_0c068350(0x200cfd38,0x80,uVar3,*(undefined1 *)(unaff_r6 + 5));
  vibrate_custom_timer_cb(*(undefined4 *)(unaff_r4 + 0x18),0x200cfd38);
  uVar6 = *(undefined4 *)(unaff_r4 + 0x18);
  uVar3 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar6,uVar3,0);
  watch_sport_swim_outdoor
            (*(undefined4 *)(unaff_r4 + 0x18),*(undefined4 *)(unaff_r4 + 0x14),0xd,0xfffffff0);
  uVar3 = FUN_0c1debbc(*unaff_r5);
  cVar2 = *(char *)(unaff_r6 + 4);
  *(undefined4 *)(unaff_r4 + 0x1c) = uVar3;
  if (cVar2 == '\0') {
    uVar6 = 0x2c7af0ac;
  }
  else {
    uVar6 = 0x2c69ff5b;
  }
  check_support_language(uVar3,uVar6);
  uVar3 = uRam200cfdd8;
  uVar6 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar3,uVar6,0);
  watch_sport_swim_outdoor(uRam200cfdd8,uRam200cfdd4,0xd,0);
  iRam200cfde0 = FUN_0c1debbc(*unaff_r5);
  FUN_0c1c30aa(iRam200cfde0,0,0);
  iVar4 = iRam200cfde0;
  uVar3 = FUN_0c0645e0(0x2c6d7c96);
  vibrate_custom_timer_cb(iVar4,uVar3);
  FUN_0c1b913a(iRam200cfde0,0x118);
  FUN_0c1c303a(iRam200cfde0,0xffaaaaaa,0);
  iVar4 = iRam200cfde0;
  uVar3 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(iVar4,uVar3,0);
  watch_sport_swim_outdoor(iRam200cfde0,uRam200cfdd8,0xd,0x10);
  uRam200cfddc = FUN_0c1deba0(*unaff_r5);
  ingore_call_or_msg(uRam200cfddc,0x2c6d7ca7);
  watch_sport_swim_outdoor(uRam200cfddc,iRam200cfde0,0x10,0);
  uRam200cfde4 = FUN_0c1debbc(*unaff_r5);
  uVar3 = FUN_0c0645fa(0x2c6d7c56,0x2c6d7c44,*(undefined1 *)(unaff_r6 + 7));
  FUN_0c068350(0x200cf90a,0x80,uVar3,*(undefined1 *)(unaff_r6 + 7));
  vibrate_custom_timer_cb(uRam200cfde4,0x200cf90a);
  uVar3 = uRam200cfde4;
  uVar6 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar3,uVar6,0);
  watch_sport_swim_outdoor(uRam200cfde4,iRam200cfde0,0xd,0xfffffff0);
  uRam200cfde8 = FUN_0c1debbc(*unaff_r5);
  if (*(char *)(unaff_r6 + 6) == '\0') {
    uVar3 = 0x2c7af0ac;
  }
  else {
    uVar3 = 0x2c69ff5b;
  }
  check_support_language(uRam200cfde8,uVar3);
  uVar3 = uRam200cfde8;
  uVar6 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar3,uVar6,0);
  watch_sport_swim_outdoor(uRam200cfde8,uRam200cfde4,0xd,0);
  iVar4 = FUN_0c2e6c74();
  if (iVar4 != 0) {
    FUN_0c1baf42();
    FUN_0c1bafe2(uRam200cfe68,3,0xffffffee,0x77);
    watch_sport_swim_outdoor();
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
  if ((((((*(char *)(unaff_r6 + 1) == '\0' && *(char *)(unaff_r6 + 7) == '\0') &&
         *(char *)(unaff_r6 + 6) == '\0') && *(char *)(unaff_r6 + 2) == '\0') &&
       *(char *)(unaff_r6 + 3) == '\0') && *(char *)(unaff_r6 + 4) == '\0') &&
      *(char *)(unaff_r6 + 5) == '\0') {
    FUN_0c1baf58(*unaff_r5,0x148,0xe4);
    FUN_0c2bc1ac();
    goto LAB_0c2bdb8a;
  }
  FUN_0c1baf58(*unaff_r5,0x148,0x2b2);
  FUN_0c1bc880(iRam200cfde0);
  FUN_0c1bc880(iRam200cfdd0);
  FUN_0c1bc880(iRam200cfdc0);
  iVar5 = (int)(short)((*(short *)(iRam200cfde0 + 0x1a) + 1) - *(short *)(iRam200cfde0 + 0x16));
  iVar4 = iVar5;
  if (0x25 < iVar5) {
    iVar4 = 1;
  }
  if (iVar5 < 0x26) {
    iVar4 = 0;
  }
  if (0x25 < (short)((*(short *)(iRam200cfdd0 + 0x1a) + 1) - *(short *)(iRam200cfdd0 + 0x16))) {
    iVar4 = iVar4 + 1;
  }
  if ((short)((*(short *)(iRam200cfdc0 + 0x1a) + 1) - *(short *)(iRam200cfdc0 + 0x16)) < 0x26) {
    if (iVar4 != 0) goto LAB_0c2be5d6;
  }
  else {
    iVar4 = iVar4 + 1;
LAB_0c2be5d6:
    FUN_0c1baf58(*unaff_r5,0x148,(int)(short)((short)iVar4 * 0x25 + 0x2b2));
  }
  FUN_0c2bc238();
LAB_0c2bdb8a:
  uVar3 = FUN_0c1f02b4();
  uRam200cfe10 = uVar3;
  uVar6 = FUN_0c0645e0(0x2c6d7ccb);
  system_network_init(uVar3,0x2c6d7cd8,uVar6,0);
  FUN_0c1f67f8(uRam200cfe10,2);
  watch_sport_swim_outdoor(uRam200cfe10,*unaff_r5,0xe,0);
  uVar3 = uRam200cfe10;
  uVar6 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar3,uVar6,0);
  close_sync_timer(uRam200cfe10,&UNK_0c33bfe5,4,0);
  uVar3 = FUN_0c1f02b4();
  uRam200cf828 = uVar3;
  uVar6 = FUN_0c0645e0(0x2c6d7cf9);
  system_network_init(uVar3,0x2c6d7d0a,uVar6,0);
  FUN_0c1f67f8(uRam200cf828,2);
  watch_sport_swim_outdoor(uRam200cf828,uRam200cfe10,0xe,0);
  uVar3 = uRam200cf828;
  uVar6 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar3,uVar6,0);
  close_sync_timer(uRam200cf828,&UNK_0c33c021,4);
  return;
}


