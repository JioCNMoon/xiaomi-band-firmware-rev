// FUN_0c5efc44 @ 0xc5efc44  (thumb)

undefined4 FUN_0c5efc44(void)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  if (iRam201246d0 != 0) {
    FUN_0c5ed29c(0x2cbfcc20);
    return 1;
  }
  iRam201246d0 = 0xffffffff;
  iVar1 = report_screen_on_count_power_event(0x80);
  pcVar2 = (char *)async_complete_screen_state_change(0x28,1);
  pcRam201246d4 = pcVar2;
  if (pcVar2 == (char *)0x0) {
    FUN_0c5ed29c(0x2cbfcc4c);
    iRam201246d0 = 0;
    if (iVar1 == 0) goto LAB_0c5efd38;
  }
  else {
    if (iVar1 == 0) {
      FUN_0c5ed29c(0x2cbfcc4c);
      iRam201246d0 = 0;
      goto LAB_0c5efd38;
    }
    pcVar2[4] = '\x05';
    iVar3 = iRam2012457c;
    pcVar2[2] = '\x02';
    pcVar2[3] = '\x05';
    if (iVar3 == 0) {
      iRam2012457c = report_screen_on_count_power_event(0x270);
      if (iRam2012457c == 0) {
        FUN_0c5ed29c(0x2cbfcc7c);
        goto LAB_0c5efd32;
      }
      FUN_0c21c9a0();
    }
    if (iRam20124578 == 0) {
      iRam20124578 = report_screen_on_count_power_event(0x88);
      if (iRam20124578 == 0) {
        FUN_0c5ed29c(0x2cbfccac,0);
        goto LAB_0c5efd32;
      }
      FUN_0c223994(iRam2012457c);
    }
    FUN_0c223b84(iRam20124578,&UNK_0c6afc0d,1000,0,500,0);
    iVar3 = FUN_0c2265f8(iRam2012457c,0x20124628,0x2ccf2e2c,&UNK_0c6afae9);
    iVar4 = FUN_0c2265f8(iRam2012457c,0x20124580,0x2ccf2efc,&UNK_0c6afa2d);
    if (iVar3 < 0) {
      FUN_0c5ed29c(0x2cbfccdc);
      if (-1 < iVar4) {
        FUN_0c2266f8(0x20124580);
      }
    }
    else if (iVar4 < 0) {
      FUN_0c5ed29c(0x2cbfccdc);
      FUN_0c2266f8(0x20124628);
    }
    else {
      iVar4 = FUN_0c5f4b1c();
      uStack_4c = 4;
      if (iVar4 == 0) {
        iVar4 = 6;
        uStack_48 = 8;
        do {
          iVar5 = FUN_0c22982c(iVar3,0xa6c,&uStack_4c);
          if (iVar5 == 0) break;
          FUN_0c135d0c(2000);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        Music(uRam201246b0,40000);
      }
      else {
        iVar4 = 6;
        uStack_48 = 0x10;
        do {
          iVar5 = FUN_0c22982c(iVar3,0xa6c,&uStack_4c);
          if (iVar5 == 0) break;
          FUN_0c135d0c(2000);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        Music(uRam201246b0,5000);
      }
      FUN_0c21b9a4(iRam2012457c,0);
      pcVar2 = pcRam201246d4;
      if (*pcRam201246d4 == '\x03') {
        fVar6 = *(float *)(pcRam201246d4 + 8);
        fVar7 = *(float *)(pcRam201246d4 + 0xc);
        fVar8 = *(float *)(pcRam201246d4 + 0x10);
        fVar9 = *(float *)(pcRam201246d4 + 0x14);
        fVar10 = *(float *)(pcRam201246d4 + 0x1c);
        fVar11 = *(float *)(pcRam201246d4 + 0x18);
        *(float *)(pcRam201246d4 + 8) = fVar6 / 5.0;
        *(float *)(pcVar2 + 0x1c) = fVar10 / 5.0;
        *(float *)(pcVar2 + 0xc) = fVar7 / 5.0;
        *(float *)(pcVar2 + 0x10) = fVar8 / 5.0;
        *(float *)(pcVar2 + 0x14) = fVar9 / 5.0;
        *(float *)(pcVar2 + 0x18) = fVar11 / 5.0;
        FUN_0c67ddfc(fVar10 / 5.0);
        FUN_0c67ddfc(fVar11 / 5.0);
        FUN_0c67ddfc(fVar9 / 5.0);
        FUN_0c67ddfc(fVar8 / 5.0);
        FUN_0c67ddfc(fVar7 / 5.0);
        FUN_0c67ddfc(fVar6 / 5.0);
        FUN_0c12a8bc(iVar1,0x80,0x2cbfcd3c);
        FUN_0c5ed29c(0x2cb417c4,iVar1);
      }
      else {
        pcVar2[3] = '\0';
        pcVar2[4] = '\0';
        FUN_0c5ed29c(0x2cbfcd14);
      }
      FUN_0c2266f8(0x20124628);
      FUN_0c2266f8(0x20124580);
    }
  }
LAB_0c5efd32:
  aod_alarm_cb(iVar1);
LAB_0c5efd38:
  if (pcRam201246d4 != (char *)0x0) {
    aod_alarm_cb();
    pcRam201246d4 = (char *)0x0;
  }
  iRam201246d0 = 0;
  return 1;
}


