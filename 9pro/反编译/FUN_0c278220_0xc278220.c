// FUN_0c278220 @ 0xc278220  (thumb)

void FUN_0c278220(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  *(undefined4 *)(unaff_r7 + 0x3c) = param_1;
  uVar1 = FUN_0c0645e0(0x2c6bbf72);
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  FUN_0c0645e0(0x2c6bbf94);
  wrist_wear_status_init();
  uVar6 = num_connects();
  *(undefined8 *)(unaff_r7 + 0x18) = uVar6;
  iVar2 = FUN_0c0712b4(unaff_r7 + 0x18);
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 1;
  FUN_0c0712f4();
  *(int *)(unaff_r7 + 0xc) = *(int *)(iVar2 + 0x14) + 0x76c;
  iVar2 = *(int *)(unaff_r6 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x58) = unaff_r4;
  func_0x0c4349c0(unaff_r7 + 0x5c);
  uVar1 = FUN_0c0645e0(0x2c6bbf94);
  FUN_0c068350(unaff_r7 + 0x58,0x80,uVar1,*(undefined4 *)(unaff_r7 + 0xc));
  vibrate_custom_timer_cb(iVar2,unaff_r7 + 0x58);
  uVar5 = *(undefined4 *)(unaff_r6 + 0x38);
  iVar4 = *(int *)(unaff_r6 + 0x44);
  uVar1 = *(undefined4 *)(unaff_r6 + 0x54);
  FUN_0c1baf58(uVar1,0x144,0x58);
  if ((iVar2 != 0) && (iVar4 != 0)) {
    FUN_0c1b913a(iVar2,0x144);
    uVar3 = FUN_0c2f3b20(0x200c90c0);
    FUN_0c1c305a(iVar2,uVar3);
    FUN_0c1c303a(iVar2,0xffffffff);
    FUN_0c1c304a(iVar2,0xff);
    watch_sport_swim_outdoor(iVar2,iVar4,0xe);
    watch_sport_swim_outdoor(uVar1,uVar5,0xe);
  }
  return;
}


