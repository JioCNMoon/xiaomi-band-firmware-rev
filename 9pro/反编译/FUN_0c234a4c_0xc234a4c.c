// FUN_0c234a4c @ 0xc234a4c  (thumb)

void FUN_0c234a4c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r5;
  
  FUN_0c1f0074(param_1,param_3);
  FUN_0c1c2efa();
  FUN_0c1c2f4a();
  FUN_0c1c2f3a();
  FUN_0c1baf58();
  FUN_0c1c309a();
  FUN_0c1bbaba();
  uVar3 = line_dash_gap();
  FUN_0c229368(uVar3,*(undefined4 *)(unaff_r5 + 0x20),0);
  FUN_0c1bafe2(uVar3,1,0x10);
  uVar3 = FUN_0c1debbc();
  vibrate_custom_timer_cb(uVar3,*(undefined4 *)(unaff_r5 + 0xc));
  FUN_0c1baf42(uVar3,0x48,0x13);
  FUN_0c1baf58(uVar3,0xe8,0x2a);
  get_connect_state(uVar3,1);
  FUN_0c1c303a(uVar3,0xff999999,0);
  FUN_0c2eee14(uVar3,0x200ba28c,0xff,0);
  uVar3 = FUN_0c1debbc();
  if (*(int *)(unaff_r5 + 0x10) == 0) {
    FUN_0c1bba44(uVar3,1);
  }
  else {
    FUN_0c1bafe2(uVar3,1,0x10,0x47);
    FUN_0c1baf58(uVar3,0x120,0x2a);
    get_connect_state(uVar3,1);
    FUN_0c2eee14(uVar3,0x200ba28c,0xff,0);
    vibrate_custom_timer_cb(uVar3,*(undefined4 *)(unaff_r5 + 0x10));
  }
  uVar4 = FUN_0c1debbc();
  FUN_0c1b913a(uVar4,0x120);
  if (*(int *)(unaff_r5 + 0x10) == 0) {
    FUN_0c1bafe2(uVar4,1,0x10,0x47);
  }
  else {
    watch_sport_swim_outdoor(uVar4,uVar3,0xd,0);
  }
  get_connect_state(uVar4,1);
  uVar3 = FUN_0c2f3b20(0x200c90b8);
  FUN_0c1c305a(uVar4,uVar3,0);
  if (*(short *)(unaff_r5 + 0x30) == 0) {
    uVar2 = FUN_0c43376c(*(undefined4 *)(unaff_r5 + 0x14));
    *(undefined2 *)(unaff_r5 + 0x30) = uVar2;
  }
  sVar1 = *(short *)(unaff_r5 + 0x30);
  iVar5 = FUN_0c2f3b20(0x200cb7b4);
  if (*(short *)(iVar5 + 8) < sVar1) {
    iVar5 = FUN_0c2f3b20(0x200cb7b4);
    sVar1 = *(short *)(iVar5 + 8) << 1;
  }
  else {
    iVar5 = FUN_0c2f3b20(0x200cb7b4);
    sVar1 = *(short *)(iVar5 + 8);
  }
  FUN_0c1b916c(uVar4,(int)sVar1);
  vibrate_custom_timer_cb(uVar4,*(undefined4 *)(unaff_r5 + 0x14));
  uVar3 = FUN_0c1debbc();
  FUN_0c437798(*(undefined4 *)(unaff_r5 + 0x2c),0);
  vibrate_custom_timer_cb(uVar3);
  watch_sport_swim_outdoor(uVar3,uVar4,0xd,0);
  FUN_0c2eee14(uVar3,0x200c9c9c,0xff,0);
  FUN_0c1c303a(uVar3,0xff999999,0);
  close_sync_timer();
  FUN_0c1efff6();
  FUN_0c1bc880();
  FUN_0c1b916c();
  return;
}


