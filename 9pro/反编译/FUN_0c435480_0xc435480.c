// FUN_0c435480 @ 0xc435480  (thumb)

void FUN_0c435480(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r6;
  int iVar3;
  
  uVar1 = FUN_0c1da288(&UNK_0c2ae7f9,0x514,0);
  *unaff_r4 = uVar1;
  iVar3 = *(int *)(unaff_r6 + 0x34);
  if (iVar3 == 0) {
    iVar3 = -1;
  }
  FUN_0c1bbaba();
  uVar1 = FUN_0c1debbc();
  if (*(int *)(unaff_r6 + 0x10) != 0) {
    vibrate_custom_timer_cb();
  }
  uVar2 = FUN_0c2f3b20(0x200c90b0);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c2273a8(uVar1,*(undefined4 *)(unaff_r6 + 0x10));
  FUN_0c1baf58(uVar1,0x130);
  get_connect_state(uVar1,1);
  FUN_0c1c308a(uVar1,2,0);
  FUN_0c1bafe2(uVar1,2,0,0x10e);
  uVar2 = FUN_0c1debbc();
  vibrate_custom_timer_cb(uVar2,*(undefined4 *)(unaff_r6 + 0xc));
  if (*(int *)(unaff_r6 + 0xc) != 0) {
    vibrate_custom_timer_cb(uVar2);
  }
  FUN_0c1b913a(uVar2,0x130);
  get_connect_state(uVar2,0);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c2eee14(uVar2,0x200c90a8,0xff,0);
  FUN_0c1c303a(uVar2,iVar3,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0);
  uRam200cbacc = uVar2;
  uVar1 = line_dash_gap();
  FUN_0c229368(uVar1,*(undefined4 *)(unaff_r6 + 0x1c),0x90);
  FUN_0c434d58(uVar1);
  FUN_0c1bafe2(uVar1,2,0,0x5e);
  FUN_0c1bba44(uVar1,2);
  close_sync_timer(uVar1,&UNK_0c2ae7d5,7);
  FUN_0c1be9dc(uVar1,200);
  return;
}


