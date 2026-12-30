// FUN_0c23916c @ 0xc23916c  (thumb)

void FUN_0c23916c(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined8 uVar5;
  
  FUN_0c06b0e8(param_1,param_2,0x2c6a5183,0x2c6a8959);
  iVar2 = FUN_0c23864c(unaff_r5 + 8);
  if (iVar2 == 0) {
    bVar1 = true;
  }
  else {
    bVar1 = *(int *)(iVar2 + 0x18) < 2;
    FUN_0c06b0e8(6,0x2c6a577b,0x2c6a5183,0x2c6a8959);
  }
  uVar5 = num_connects(0);
  *(undefined8 *)(unaff_r7 + 0x20) = uVar5;
  FUN_0c0712d4(unaff_r7 + 0x20,unaff_r7 + 100);
  uVar3 = FUN_0c1debbc(*(undefined4 *)(unaff_r4 + 8));
  get_connect_state(uVar3,3);
  FUN_0c1b913a(uVar3,0x144);
  uVar4 = FUN_0c2374ec(*(undefined1 *)(unaff_r7 + 0x6c));
  *(undefined4 *)(unaff_r7 + 4) = uVar4;
  uVar4 = FUN_0c2374b8(*(undefined1 *)(unaff_r7 + 0x6c));
  FUN_0c068350(unaff_r7 + 0x38,0x14,*(undefined4 *)(unaff_r7 + 4),uVar4);
  vibrate_custom_timer_cb(uVar3,unaff_r7 + 0x38);
  FUN_0c2eee14(uVar3,0x200cb7ac,0xff,0);
  FUN_0c1c308a(uVar3,2,0);
  FUN_0c1bafe2(uVar3,2,0,0xb1);
  if (bVar1) {
    uVar3 = FUN_0c237230(*(undefined4 *)(unaff_r4 + 8),0,0);
    watch_sport_swim_outdoor();
    FUN_0c1bba44(uVar3,2);
    close_sync_timer(uVar3,&UNK_0c2baf8d,7);
  }
  else {
    FUN_0c1bafe2();
    FUN_0c1bafe2(uVar3,2,0,0xdd);
  }
  if (*(int *)(unaff_r4 + 0xc) != 0) {
    FUN_0c1d8698();
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
  }
  uRam200cbbd0 = 0;
  uVar3 = FUN_0c1da288(&UNK_0c2bad59,60000);
  *(undefined4 *)(unaff_r4 + 0xc) = uVar3;
  return;
}


