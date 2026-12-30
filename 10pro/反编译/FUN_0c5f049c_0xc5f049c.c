// FUN_0c5f049c @ 0xc5f049c  (thumb)

undefined4 FUN_0c5f049c(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  int in_r3;
  undefined4 *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  float in_s8;
  float in_s9;
  float in_s10;
  float in_s15;
  float fVar5;
  float unaff_s16;
  float unaff_s18;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  
  *(float *)(in_r3 + 8) = unaff_s18;
  *(float *)(in_r3 + 0xc) = unaff_s16;
  fVar7 = in_s9 / in_s15 - *(float *)(unaff_r7 + 0x10);
  fVar5 = in_s8 / in_s15 - *(float *)(unaff_r7 + 0xc);
  *(float *)(in_r3 + 0x14) = fVar7;
  *(float *)(in_r3 + 0x10) = fVar5;
  fVar6 = in_s10 / in_s15 - *(float *)(unaff_r7 + 0x14);
  fVar8 = *(float *)(in_r3 + 0x1c) / in_s15 - *(float *)(unaff_r7 + 0x18);
  *(float *)(in_r3 + 0x18) = fVar6;
  *(float *)(in_r3 + 0x1c) = fVar8;
  *(float *)(unaff_r7 + 4) = 0.0 - unaff_s18;
  *(float *)(unaff_r7 + 8) = 0.0 - unaff_s16;
  uVar9 = FUN_0c67ddfc(fVar5);
  FUN_0c67db3c(0x9999999a,0x40239999,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  uVar1 = FUN_0c67e49c();
  *(undefined4 *)(unaff_r7 + 0xc) = uVar1;
  *(float *)(unaff_r7 + 0x10) = 0.0 - fVar7;
  *(float *)(unaff_r7 + 0x14) = 0.0 - fVar6;
  *(float *)(unaff_r7 + 0x18) = 0.0 - fVar8;
  uVar9 = FUN_0c67ddfc(0.0 - unaff_s18);
  FUN_0c67ddfc(uVar1);
  FUN_0c67ddfc(0.0 - unaff_s16);
  FUN_0c12a83c(unaff_r7 + 0x1c,0x2cb7bfe4,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  iVar2 = wm_btn_notes_cb(0x2cb6d31c,unaff_r7 + 0x1c);
  if (iVar2 != 0) {
    FUN_0c130d20();
  }
  func_0x0c4c8980(unaff_r7 + 0x1c,0,0x32);
  uVar9 = FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x10));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x18));
  FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x14));
  FUN_0c12a83c(unaff_r7 + 0x1c,0x2cb7bfe4,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
  iVar2 = wm_btn_notes_cb(0x2cb6d374,unaff_r7 + 0x1c);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cbfd008);
  }
  uVar3 = FUN_0c22982c(*(undefined4 *)(unaff_r9 + 0x88),0xa87,unaff_r7 + 4);
  uVar4 = FUN_0c22982c(uRam20124608,0xa87,unaff_r7 + 0x10);
  if ((int)(uVar3 | uVar4) < 0) {
    FUN_0c5ed29c(0x2cbfd024);
    FUN_0c2266f8(0x20124628);
  }
  else {
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x10));
    uVar9 = FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 4));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x18));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0xc));
    FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 8));
    FUN_0c5ed29c(0x2cbfd048,extraout_r1,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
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


