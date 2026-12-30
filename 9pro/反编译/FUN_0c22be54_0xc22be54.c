// FUN_0c22be54 @ 0xc22be54  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c22be54(void)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 in_r3;
  undefined4 uVar6;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  undefined8 uVar7;
  undefined4 uStack00000000;
  
  uStack00000000 = in_r3;
  watch_sport_swim_outdoor();
  if (*(int *)(unaff_r9 + 0x60) != 0) {
    uVar3 = FUN_0c1bf09c();
    FUN_0c1baf58(uVar3,0x120,1);
    FUN_0c1c2faa(uVar3,0);
    FUN_0c1f0074(uVar3,0);
    FUN_0c1c2f3a(uVar3,0xffe6e6e6,0);
    uStack00000000 = 0xc;
    watch_sport_swim_outdoor(uVar3);
    unaff_r8 = FUN_0c1debbc();
    FUN_0c1baf58(unaff_r8,0x120,0x2a);
    FUN_0c2eee14(unaff_r8,0x200ca500,0xff,0);
    get_connect_state(unaff_r8,1);
    vibrate_custom_timer_cb(unaff_r8,*(undefined4 *)(unaff_r9 + 0x60));
    FUN_0c1c303a(unaff_r8,0xff666666,0);
    FUN_0c1c308a(unaff_r8,1,0);
    uStack00000000 = 0x10;
    watch_sport_swim_outdoor(unaff_r8,uVar3,0xe,0);
  }
  if (*(char *)(unaff_r9 + 0xb4) == '\0') goto LAB_0c22b82a;
  uVar3 = FUN_0c1deba0();
  ingore_call_or_msg(uVar3,0x2c69ffe7);
  uStack00000000 = 0x33;
  watch_sport_swim_outdoor(uVar3,unaff_r8,0xd,0);
  uVar3 = FUN_0c3c8430(uVar3);
  FUN_0c1baf58(uVar3,0x120,0x14);
  FUN_0c1dbc78(uVar3,0,100);
  FUN_0c1dbc38(uVar3,0);
  FUN_0c1c309a(uVar3,0x21,0);
  FUN_0c1c309a(uVar3,0x21,0x20000);
  FUN_0c1c2f3a(uVar3,0xffff3900,0x20000);
  set_time_label(uVar3,0xffff6600,0x20000);
  FUN_0c1c2f6a(uVar3,2,0x20000);
  FUN_0c1c2f4a(uVar3,0);
  FUN_0c1bafe2(uVar3,9,0);
  bVar1 = *(byte *)(unaff_r9 + 0xb6);
  uVar4 = FUN_0c1deba0();
  if (bVar1 < 0x32) {
    ingore_call_or_msg(uVar4,_js_dom_create_block_fragment);
    uVar5 = 2;
    uStack00000000 = 0xffffffe1;
  }
  else {
    ingore_call_or_msg(uVar4,0x2c6a0015);
    uStack00000000 = 0;
    watch_sport_swim_outdoor(uVar4,uVar3,0xb,0);
    uVar4 = FUN_0c1bf09c();
    FUN_0c1baf58(uVar4,6);
    FUN_0c1c2faa(uVar4,0,0);
    FUN_0c1f0074(uVar4,0,0);
    uVar5 = async_cb();
    FUN_0c1c2f3a(uVar4,uVar5,0);
    FUN_0c1c2f4a(uVar4,0x66,0);
    FUN_0c1c309a(uVar4,0x7fff,0);
    uVar5 = 9;
    uStack00000000 = 0;
  }
  watch_sport_swim_outdoor(uVar4,uVar3,uVar5,0);
  uVar4 = FUN_0c1deba0();
  if (bVar1 == 100) {
    ingore_call_or_msg(uVar4,0x2c6a0073);
    uStack00000000 = 0x11;
  }
  else {
    ingore_call_or_msg(uVar4,0x2c6a00a7);
    uStack00000000 = 0x1e;
  }
  watch_sport_swim_outdoor(uVar4,unaff_r8,0xd,0xfa);
  uVar4 = FUN_0c1deba0();
  ingore_call_or_msg(uVar4,0x2c6a00db);
  uStack00000000 = 0x20;
  watch_sport_swim_outdoor(uVar4,unaff_r8,0xd,0);
  if (bVar1 < 0x32) {
    uVar7 = FUN_0c486004(bVar1);
    uVar5 = 0x1eb851ec;
    uVar6 = 0x3ff1eb85;
LAB_0c22c0d2:
    FUN_0c4860d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar5,uVar6);
    sVar2 = FUN_0c486638();
    uStack00000000 = 0x20;
    watch_sport_swim_outdoor(uVar4,unaff_r8,0xd,(int)sVar2);
  }
  else {
    if (bVar1 == 0x32) {
      uVar6 = 0;
      uVar5 = 0xe;
    }
    else {
      if (bVar1 < 100) {
        uVar7 = FUN_0c486004(bVar1);
        uVar5 = 0xf5c28f5c;
        uVar6 = 0x3fff5c28;
        goto LAB_0c22c0d2;
      }
      if (bVar1 != 100) goto LAB_0c22b82a;
      uVar6 = 0xc4;
      uVar5 = 0xd;
    }
    uStack00000000 = 0x20;
    watch_sport_swim_outdoor(uVar4,unaff_r8,uVar5,uVar6);
  }
  FUN_0c1dbc38(uVar3);
LAB_0c22b82a:
  close_sync_timer();
  FUN_0c1c11e4();
  close_sync_timer();
  FUN_0c1c11e4();
  close_sync_timer();
  FUN_0c1bea14();
  *(undefined4 *)(unaff_r6 + 0x10) = *(undefined4 *)(unaff_r7 + 0xc);
  FUN_0c1bbaba();
  FUN_0c1bbaba();
  FUN_0c1efff6();
  FUN_0c1bc880();
  FUN_0c1bc880();
  FUN_0c1b916c();
  return;
}


