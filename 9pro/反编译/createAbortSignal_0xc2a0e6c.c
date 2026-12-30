// createAbortSignal @ 0xc2a0e6c  (thumb)

void createAbortSignal(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  int unaff_r8;
  
  FUN_0c1c305a();
  FUN_0c1b913a(unaff_r4[8],0x130);
  FUN_0c1c308a(unaff_r4[8],2);
  get_connect_state(unaff_r4[8]);
  watch_sport_swim_outdoor(unaff_r4[8],unaff_r4[7],0xe);
  if (unaff_r4[8] != 0) {
    FUN_0c29ac08();
  }
  uVar1 = FUN_0c1debbc(*unaff_r4);
  unaff_r4[9] = uVar1;
  uVar2 = FUN_0c2f3b20(0x200c90b8);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1c303a(unaff_r4[9],0xff999999,0);
  FUN_0c1b913a(unaff_r4[9],0x130);
  FUN_0c1c308a(unaff_r4[9],2,0);
  get_connect_state(unaff_r4[9],3);
  FUN_0c29feb8(unaff_r4[9],0,0,1);
  watch_sport_swim_outdoor(unaff_r4[9],unaff_r4[8],0xe,0);
  uVar1 = lv_led(*unaff_r4);
  unaff_r4[10] = uVar1;
  FUN_0c1c2f3a(uVar1,0xff222222,0);
  FUN_0c1c309a(unaff_r4[10],0x28,0);
  FUN_0c2eee14(unaff_r4[10],0x200ba28c,0xff,0);
  FUN_0c1baf58(unaff_r4[10],0x144,0x50);
  uVar2 = unaff_r4[10];
  uVar1 = FUN_0c0645e0(0x2c6cb90e);
  FUN_0c3bdb78(uVar2,0x2c64bb12,uVar1);
  close_sync_timer(unaff_r4[10],&UNK_0c3202c5,7);
  watch_sport_swim_outdoor(unaff_r4[10],unaff_r4[9],0xe,0);
  uVar1 = FUN_0c3bda80(unaff_r4[10]);
  FUN_0c1c303a(uVar1,0xffff4074,0);
  if (unaff_r4[10] != 0) {
    FUN_0c29aba4(unaff_r4[10],0);
  }
  FUN_0c1bafe2(*unaff_r4,2,0,0x40);
  FUN_0c29eb78(1);
  uRam200ceef8 = 1;
  if ((*(char *)(unaff_r8 + 1) != '\0') || (*(char *)(unaff_r8 + 2) == '\0')) {
    FUN_0c29acdc();
  }
  uRam200ceee4 = bg_grad_stop(0x1f0001,&UNK_0c31ed65,0);
  if (iRam200ceee8 == 0) {
    iRam200ceee8 = FUN_0c1f0028(9,0x2c6d1b07);
  }
  FUN_0c47c3bc(iRam200ceee8);
  return;
}


