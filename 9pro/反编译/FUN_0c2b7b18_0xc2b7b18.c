// FUN_0c2b7b18 @ 0xc2b7b18  (thumb)

void FUN_0c2b7b18(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *unaff_r4;
  undefined4 uVar4;
  int unaff_r6;
  int unaff_r7;
  
  FUN_0c1c308a();
  uVar4 = *(undefined4 *)(*unaff_r4 + 0x28);
  uVar1 = FUN_0c2f3b20(0x200c90a0);
  FUN_0c1c305a(uVar4,uVar1,0);
  FUN_0c1c303a(*(undefined4 *)(*unaff_r4 + 0x28),0xff666666,0);
  watch_sport_swim_outdoor(*(undefined4 *)(*unaff_r4 + 0x28),*(undefined4 *)(*unaff_r4 + 0xc),0xe,0)
  ;
  *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)(unaff_r6 + 8);
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  iVar2 = FUN_0c06e718(unaff_r7 + 0x28);
  iVar3 = *unaff_r4;
  *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(iVar2 + 4);
  *(undefined4 *)(unaff_r7 + 0x48) = 0;
  func_0x0c4349c0(unaff_r7 + 0x4c,0,0xfc);
  uVar1 = FUN_0c0645e0(0x2c6d472f);
  FUN_0c068350(unaff_r7 + 0x48,0x100,uVar1,*(undefined4 *)(*unaff_r4 + 0x38));
  vibrate_custom_timer_cb(*(undefined4 *)(*unaff_r4 + 0x28),unaff_r7 + 0x48);
  if (*(int *)(unaff_r7 + 4) != 0) {
    FUN_0c06b0e8(6,0x2c6d1781,0x2c6d5ef8,0x2c6d754b);
    FUN_0c3c86a4();
  }
  return;
}


