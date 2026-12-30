// FUN_0c278268 @ 0xc278268  (thumb)

void FUN_0c278268(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int iVar4;
  undefined4 uVar5;
  
  *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r5 + 0x14) + 0x76c;
  iVar3 = *(int *)(unaff_r6 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x58) = unaff_r4;
  func_0x0c4349c0(unaff_r7 + 0x5c);
  uVar1 = FUN_0c0645e0(0x2c6bbf94);
  FUN_0c068350(unaff_r7 + 0x58,0x80,uVar1,*(undefined4 *)(unaff_r7 + 0xc));
  vibrate_custom_timer_cb(iVar3,unaff_r7 + 0x58);
  uVar5 = *(undefined4 *)(unaff_r6 + 0x38);
  iVar4 = *(int *)(unaff_r6 + 0x44);
  uVar1 = *(undefined4 *)(unaff_r6 + 0x54);
  FUN_0c1baf58(uVar1,0x144,0x58);
  if ((iVar3 != 0) && (iVar4 != 0)) {
    FUN_0c1b913a(iVar3,0x144);
    uVar2 = FUN_0c2f3b20(0x200c90c0);
    FUN_0c1c305a(iVar3,uVar2);
    FUN_0c1c303a(iVar3,0xffffffff);
    FUN_0c1c304a(iVar3,0xff);
    watch_sport_swim_outdoor(iVar3,iVar4,0xe);
    watch_sport_swim_outdoor(uVar1,uVar5,0xe);
  }
  return;
}


