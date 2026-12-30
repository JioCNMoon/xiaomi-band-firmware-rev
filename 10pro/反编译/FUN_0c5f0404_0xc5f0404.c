// FUN_0c5f0404 @ 0xc5f0404  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5f0404(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  char *pcVar6;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  
  FUN_0c223994();
  FUN_0c223b84(*unaff_r5,&UNK_0c6afc0d,1000,0);
  iVar1 = FUN_0c2265f8(*unaff_r4,0x20124628,0x2ccf2e2c,_FUN_0c5f043c);
  iVar2 = FUN_0c2265f8(*unaff_r4,0x20124580,0x2ccf2efc,&UNK_0c6afa2d);
  if (iVar1 < 0) {
    FUN_0c5ed29c(0x2cbfcf94);
    if (iVar2 < 0) goto LAB_0c5f03c2;
  }
  else {
    if (iVar2 < 0) {
      FUN_0c5ed29c(0x2cbfcf94);
      FUN_0c2266f8(0x20124628);
      goto LAB_0c5f03c2;
    }
    FUN_0c21b9a4(*unaff_r4,0);
    pcVar6 = (char *)*unaff_r8;
    if (*pcVar6 == '\x03') {
      fVar9 = *(float *)(pcVar6 + 8) / 5.0 - *(float *)(unaff_r7 + 4);
      fVar8 = *(float *)(pcVar6 + 0xc) / 5.0 - *(float *)(unaff_r7 + 8);
      *(float *)(pcVar6 + 8) = fVar9;
      *(float *)(pcVar6 + 0xc) = fVar8;
      fVar11 = *(float *)(pcVar6 + 0x14) / 5.0 - *(float *)(unaff_r7 + 0x10);
      fVar7 = *(float *)(pcVar6 + 0x10) / 5.0 - *(float *)(unaff_r7 + 0xc);
      *(float *)(pcVar6 + 0x14) = fVar11;
      *(float *)(pcVar6 + 0x10) = fVar7;
      fVar10 = *(float *)(pcVar6 + 0x18) / 5.0 - *(float *)(unaff_r7 + 0x14);
      fVar12 = *(float *)(pcVar6 + 0x1c) / 5.0 - *(float *)(unaff_r7 + 0x18);
      fVar9 = 0.0 - fVar9;
      fVar8 = 0.0 - fVar8;
      *(float *)(pcVar6 + 0x18) = fVar10;
      *(float *)(pcVar6 + 0x1c) = fVar12;
      *(float *)(unaff_r7 + 4) = fVar9;
      *(float *)(unaff_r7 + 8) = fVar8;
      uVar13 = FUN_0c67ddfc(fVar7);
      FUN_0c67db3c(0x9999999a,0x40239999,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      uVar3 = FUN_0c67e49c();
      *(undefined4 *)(unaff_r7 + 0xc) = uVar3;
      *(float *)(unaff_r7 + 0x10) = 0.0 - fVar11;
      *(float *)(unaff_r7 + 0x14) = 0.0 - fVar10;
      *(float *)(unaff_r7 + 0x18) = 0.0 - fVar12;
      uVar13 = FUN_0c67ddfc(fVar9);
      FUN_0c67ddfc(uVar3);
      FUN_0c67ddfc(fVar8);
      FUN_0c12a83c(unaff_r7 + 0x1c,0x2cb7bfe4,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      iVar1 = wm_btn_notes_cb(0x2cb6d31c,unaff_r7 + 0x1c);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cbfcfec);
      }
      func_0x0c4c8980(unaff_r7 + 0x1c,0,0x32);
      uVar13 = FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x10));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x18));
      FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x14));
      FUN_0c12a83c(unaff_r7 + 0x1c,0x2cb7bfe4,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      iVar1 = wm_btn_notes_cb(0x2cb6d374,unaff_r7 + 0x1c);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cbfd008);
      }
      uVar4 = FUN_0c22982c(uRam201246b0,0xa87,unaff_r7 + 4);
      uVar5 = FUN_0c22982c(uRam20124608,0xa87,unaff_r7 + 0x10);
      if ((int)(uVar4 | uVar5) < 0) {
        FUN_0c5ed29c(0x2cbfd024);
        FUN_0c2266f8(0x20124628);
      }
      else {
        FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x10));
        uVar13 = FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 4));
        FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x18));
        FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0xc));
        FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 8));
        FUN_0c5ed29c(0x2cbfd048,extraout_r1,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
        FUN_0c2266f8(0x20124628);
      }
    }
    else {
      pcVar6[3] = '\0';
      pcVar6[4] = '\0';
      FUN_0c5ed29c(0x2cbfcfc8);
      FUN_0c2266f8(0x20124628);
    }
  }
  FUN_0c2266f8(0x20124580);
LAB_0c5f03c2:
  if (*unaff_r8 != 0) {
    aod_alarm_cb();
    *unaff_r8 = 0;
  }
  *unaff_r6 = 0;
  return 1;
}


