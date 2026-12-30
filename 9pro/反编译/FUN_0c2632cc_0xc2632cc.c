// FUN_0c2632cc @ 0xc2632cc  (thumb)

void FUN_0c2632cc(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r10;
  int *unaff_r11;
  
  FUN_0c1c303a(*(undefined4 *)(unaff_r5 + 0x54),0xff666666,*(undefined4 *)(unaff_r7 + 0xc));
  FUN_0c1bbaba();
  iVar2 = *(int *)(unaff_r5 + 0x60);
  *(int **)(unaff_r5 + 0x10) = unaff_r11;
  if (iVar2 != 0) {
    *(int *)(unaff_r7 + 0xc) = iVar2;
    FUN_0c1bba44(iVar2,0x4000);
    FUN_0c1bbaba(*(undefined4 *)(unaff_r7 + 0xc),2);
  }
  close_sync_timer();
  *unaff_r11 = unaff_r6;
  iVar2 = FUN_0c261c88();
  if ((((iVar2 + -1 == unaff_r10) && (*unaff_r11 == 0x1d)) &&
      (iVar2 = FUN_0c0645e0(0x2c6b565b), iVar2 != 0)) && (unaff_r4 == 0)) {
    uVar1 = FUN_0c1debbc();
    FUN_0c2eee14(uVar1,0x200c9c9c,0x99);
    FUN_0c1b913a(uVar1,0x130);
    get_connect_state(uVar1);
    vibrate_custom_timer_cb(uVar1,iVar2);
    watch_sport_swim_outdoor(uVar1);
  }
  return;
}


