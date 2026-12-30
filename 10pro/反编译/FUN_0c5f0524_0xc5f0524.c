// FUN_0c5f0524 @ 0xc5f0524  (thumb)

undefined4 FUN_0c5f0524(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined4 unaff_s20;
  undefined8 uVar4;
  
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_s20;
  *(int *)(unaff_r7 + 0x14) = (int)((ulonglong)unaff_d9 >> 0x20);
  *(int *)(unaff_r7 + 0x18) = (int)((ulonglong)unaff_d8 >> 0x20);
  uVar4 = FUN_0c67ddfc();
  FUN_0c67ddfc();
  FUN_0c67ddfc();
  FUN_0c12a83c(unaff_r7 + 0x1c,0x2cb7bfe4,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  iVar1 = wm_btn_notes_cb(0x2cb6d31c,unaff_r7 + 0x1c);
  if (iVar1 != 0) {
    FUN_0c130d20();
  }
  func_0x0c4c8980(unaff_r7 + 0x1c,0,0x32);
  uVar4 = FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x10));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x18));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c12a83c(unaff_r7 + 0x1c,0x2cb7bfe4,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
  iVar1 = wm_btn_notes_cb(0x2cb6d374,unaff_r7 + 0x1c);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cbfd008);
  }
  uVar2 = FUN_0c22982c(*(undefined4 *)(unaff_r9 + 0x88),0xa87,unaff_r7 + 4);
  uVar3 = FUN_0c22982c(uRam20124608,0xa87,unaff_r7 + 0x10);
  if ((int)(uVar2 | uVar3) < 0) {
    FUN_0c5ed29c(0x2cbfd024);
    FUN_0c2266f8(0x20124628);
  }
  else {
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x10));
    uVar4 = FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 4));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x18));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0xc));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 8));
    FUN_0c5ed29c(0x2cbfd048,extraout_r1,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
    FUN_0c2266f8(0x20124628);
  }
  FUN_0c2266f8(0x20124580);
  if (*unaff_r8 != 0) {
    aod_alarm_cb();
    *unaff_r8 = 0;
  }
  *unaff_r6 = 0;
  return 1;
}


