// FUN_0c43aa7c @ 0xc43aa7c  (thumb)

void FUN_0c43aa7c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  FUN_0c1baf58(param_1,0x140);
  FUN_0c1c2faa(param_1,0);
  FUN_0c1f0074(param_1,0);
  FUN_0c1c2eea(param_1,0);
  FUN_0c1c2efa(param_1,0xc,0);
  uVar1 = FUN_0c1c13a8();
  FUN_0c1c2f3a(param_1,uVar1,0);
  FUN_0c1bbaba(param_1,0x10);
  FUN_0c1bafe2(param_1,2,0,0x80);
  uVar1 = FUN_0c1debbc(param_1);
  FUN_0c1c2eca(uVar1,0x120,0);
  vibrate_custom_timer_cb(uVar1,*(undefined4 *)(unaff_r5 + 0x10));
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar2,0);
  iVar3 = FUN_0c2273a8(uVar1,*(undefined4 *)(unaff_r5 + 0x10));
  if (iVar3 < 0x139) {
    uVar2 = 2;
  }
  else {
    get_connect_state(uVar1,0);
    uVar2 = 1;
  }
  FUN_0c1c308a(uVar1,uVar2,0);
  FUN_0c1bafe2(uVar1,2,0);
  uVar2 = FUN_0c1debbc(param_1);
  FUN_0c1c2eca(uVar2,0x120,0);
  uVar4 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar2,uVar4,0);
  vibrate_custom_timer_cb(uVar2,*(undefined4 *)(unaff_r5 + 0x14));
  iVar3 = FUN_0c2273a8(uVar2,*(undefined4 *)(unaff_r5 + 0x14));
  if (iVar3 < 0x139) {
    uVar4 = 2;
  }
  else {
    get_connect_state(uVar2,0);
    uVar4 = 1;
  }
  FUN_0c1c308a(uVar2,uVar4,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xd,0);
  uVar1 = FUN_0c1debbc(param_1);
  FUN_0c1c2eca(uVar1,0x120,0);
  FUN_0c437798(*(undefined4 *)(unaff_r5 + 0x2c),0,unaff_r7 + 2);
  vibrate_custom_timer_cb(uVar1,unaff_r7 + 2);
  FUN_0c2eee14(uVar1,0x200c90b8,0xff,0);
  FUN_0c1c303a(uVar1,0xff999999,0);
  iVar3 = FUN_0c2273a8(uVar1,unaff_r7 + 2);
  if (iVar3 < 0x139) {
    uVar4 = 2;
  }
  else {
    get_connect_state(uVar1,0);
    uVar4 = 1;
  }
  FUN_0c1c308a(uVar1,uVar4,0);
  watch_sport_swim_outdoor(uVar1,uVar2,0xd,0);
  uVar1 = FUN_0c0645e0(0x2c695c60);
  iVar5 = FUN_0c22735c(param_1,uVar1);
  close_sync_timer();
  iVar3 = *(int *)(unaff_r5 + 0x24);
  if (iVar3 != 0) {
    if (*(int *)(unaff_r5 + 0x3c) == 0) {
      iVar3 = 0;
    }
    else {
      uVar1 = FUN_0c0645e0(0x2c76f429);
      iVar3 = FUN_0c22735c(param_1,uVar1);
      iVar6 = FUN_0c41d874(0x2c64853b,1);
      if ((iVar6 == 0) || (iVar6 = FUN_0c41d874(0x2c648662,1), iVar6 == 0)) {
        FUN_0c1bba44(iVar3,1);
      }
      close_sync_timer(iVar3,unaff_r7[0x1c],7,unaff_r7[0x1d]);
    }
  }
  iVar6 = param_1;
  if ((*(int *)(unaff_r5 + 0x24) != 0) && (*(int *)(unaff_r5 + 0x3c) != 0)) {
    if (*(char *)(unaff_r5 + 0x51) == '\0') {
      *unaff_r7 = 0;
      watch_sport_swim_outdoor(iVar5,param_1,0xe);
      uVar1 = *unaff_r7;
      goto LAB_0c43acb8;
    }
    watch_sport_swim_outdoor(iVar3,param_1,0xe,0);
    iVar6 = iVar3;
  }
  uVar1 = 0;
  iVar3 = iVar5;
  iVar5 = iVar6;
LAB_0c43acb8:
  watch_sport_swim_outdoor(iVar3,iVar5,0xe,uVar1);
  if (unaff_r7[1] != 0) {
    if (iRam200cb8c4 != 0) {
      outline_width();
      iRam200cb8c4 = 0;
    }
    iRam200cb8c4 = FUN_0c3bb6f4(param_1,5);
    if (iRam200cb8c4 == 0) {
      FUN_0c06b0e8(3,0x2c76f440,0x2c6b1b91,0x2c76fd78);
    }
    else {
      FUN_0c1bba44(param_1,1);
      FUN_0c1bba44(param_1,0x20000);
      uVar1 = FUN_0c1deba0();
      FUN_0c1f0074(uVar1,0);
      FUN_0c1c2faa(uVar1,0);
      ingore_call_or_msg(uVar1,iRam200cb8c4);
    }
  }
  return;
}


