// FUN_0c5f0288 @ 0xc5f0288  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c5f0288(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined1 auStack_74 [56];
  
  uRam201246d0 = 0xffffffff;
  pcVar1 = (char *)async_complete_screen_state_change(0x28,1);
  pcRam201246d4 = pcVar1;
  if (pcVar1 == (char *)0x0) {
    FUN_0c5ed29c(0x2cbfced4);
    uRam201246d0 = 0;
    return 0;
  }
  pcVar1[4] = '\x05';
  pcVar1[2] = '\x02';
  pcVar1[3] = '\x05';
  fStack_88 = 0.0;
  fStack_84 = 0.0;
  fStack_80 = 0.0;
  fStack_7c = 0.0;
  fStack_8c = 0.0;
  fStack_78 = 0.0;
  func_0x0c4c8980(auStack_74,0,0x32);
  iVar2 = FUN_0c31adb0(0x2cb6d31c,auStack_74,0);
  if (iVar2 < 0) {
    FUN_0c130d20(3,_FUN_0c5f045c);
  }
  xcE(auStack_74,0x2cb7bfe4,&fStack_8c,&fStack_88,&fStack_84);
  func_0x0c4c8980(auStack_74,0,0x32);
  iVar2 = FUN_0c31adb0(0x2cb6d374,auStack_74,0);
  if (iVar2 < 0) {
    FUN_0c130d20(3,0x2cbfcf1c);
  }
  xcE(auStack_74,0x2cb7bfe4,&fStack_80,&fStack_7c,&fStack_78);
  func_0x0c4c8980(auStack_74,0,0x32);
  if (iRam2012457c == 0) {
    iRam2012457c = report_screen_on_count_power_event(0x270);
    if (iRam2012457c == 0) {
      FUN_0c5ed29c(0x2cbfcf34);
      goto LAB_0c5f03c2;
    }
    FUN_0c21c9a0();
  }
  if (iRam20124578 == 0) {
    iRam20124578 = report_screen_on_count_power_event(0x88);
    if (iRam20124578 == 0) {
      FUN_0c5ed29c(0x2cbfcf64,0);
      goto LAB_0c5f03c2;
    }
    FUN_0c223994(iRam2012457c);
  }
  FUN_0c223b84(iRam20124578,&UNK_0c6afc0d,1000,0,500,0);
  iVar2 = FUN_0c2265f8(iRam2012457c,0x20124628,0x2ccf2e2c,_FUN_0c5f043c);
  iVar3 = FUN_0c2265f8(iRam2012457c,0x20124580,0x2ccf2efc,&UNK_0c6afa2d);
  if (iVar2 < 0) {
    FUN_0c5ed29c(0x2cbfcf94);
    if (iVar3 < 0) goto LAB_0c5f03c2;
  }
  else {
    if (iVar3 < 0) {
      FUN_0c5ed29c(0x2cbfcf94);
      FUN_0c2266f8(0x20124628);
      goto LAB_0c5f03c2;
    }
    FUN_0c21b9a4(iRam2012457c,0);
    pcVar1 = pcRam201246d4;
    if (*pcRam201246d4 == '\x03') {
      fStack_8c = *(float *)(pcRam201246d4 + 8) / 5.0 - fStack_8c;
      fStack_88 = *(float *)(pcRam201246d4 + 0xc) / 5.0 - fStack_88;
      fVar6 = *(float *)(pcRam201246d4 + 0x10);
      fVar7 = *(float *)(pcRam201246d4 + 0x14);
      fVar8 = *(float *)(pcRam201246d4 + 0x18);
      fVar9 = *(float *)(pcRam201246d4 + 0x1c);
      *(float *)(pcRam201246d4 + 8) = fStack_8c;
      *(float *)(pcVar1 + 0xc) = fStack_88;
      fVar11 = fVar7 / 5.0 - fStack_80;
      fVar6 = fVar6 / 5.0 - fStack_84;
      *(float *)(pcVar1 + 0x14) = fVar11;
      *(float *)(pcVar1 + 0x10) = fVar6;
      fVar10 = fVar8 / 5.0 - fStack_7c;
      fVar9 = fVar9 / 5.0 - fStack_78;
      fVar8 = 0.0 - fStack_8c;
      fVar7 = 0.0 - fStack_88;
      *(float *)(pcVar1 + 0x18) = fVar10;
      *(float *)(pcVar1 + 0x1c) = fVar9;
      fStack_8c = fVar8;
      fStack_88 = fVar7;
      uVar12 = FUN_0c67ddfc(fVar6);
      FUN_0c67db3c(0x9999999a,0x40239999,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
      fVar6 = (float)FUN_0c67e49c();
      fStack_80 = 0.0 - fVar11;
      fStack_7c = 0.0 - fVar10;
      fStack_78 = 0.0 - fVar9;
      fStack_84 = fVar6;
      uVar12 = FUN_0c67ddfc(fVar8);
      uVar13 = FUN_0c67ddfc(fVar6);
      uVar14 = FUN_0c67ddfc(fVar7);
      FUN_0c12a83c(auStack_74,0x2cb7bfe4,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar14,uVar13);
      iVar2 = wm_btn_notes_cb(0x2cb6d31c,auStack_74);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cbfcfec);
      }
      func_0x0c4c8980(auStack_74,0,0x32);
      uVar12 = FUN_0c67ddfc(fStack_80);
      uVar13 = FUN_0c67ddfc(fStack_78);
      uVar14 = FUN_0c67ddfc(fStack_7c);
      FUN_0c12a83c(auStack_74,0x2cb7bfe4,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20),uVar14,uVar13);
      iVar2 = wm_btn_notes_cb(0x2cb6d374,auStack_74);
      if (iVar2 != 0) {
        FUN_0c130d20(3,0x2cbfd008);
      }
      uVar4 = FUN_0c22982c(uRam201246b0,0xa87,&fStack_8c);
      uVar5 = FUN_0c22982c(uRam20124608,0xa87,&fStack_80);
      if ((int)(uVar4 | uVar5) < 0) {
        FUN_0c5ed29c(0x2cbfd024);
        FUN_0c2266f8(0x20124628);
      }
      else {
        uVar13 = FUN_0c67ddfc(fStack_80);
        uVar14 = FUN_0c67ddfc(fStack_8c);
        uVar15 = FUN_0c67ddfc(fStack_78);
        uVar12 = uVar13;
        uVar16 = FUN_0c67ddfc(fStack_84);
        uVar17 = FUN_0c67ddfc(fStack_88);
        FUN_0c5ed29c(0x2cbfd048,(int)((ulonglong)uVar17 >> 0x20),(int)uVar14,
                     (int)((ulonglong)uVar14 >> 0x20),uVar17,uVar16,uVar13,uVar12,uVar15);
        FUN_0c2266f8(0x20124628);
      }
    }
    else {
      pcVar1[3] = '\0';
      pcVar1[4] = '\0';
      FUN_0c5ed29c(0x2cbfcfc8);
      FUN_0c2266f8(0x20124628);
    }
  }
  FUN_0c2266f8(0x20124580);
LAB_0c5f03c2:
  if (pcRam201246d4 != (char *)0x0) {
    aod_alarm_cb();
    pcRam201246d4 = (char *)0x0;
  }
  uRam201246d0 = 0;
  return 1;
}


