// FUN_0c5efeb8 @ 0xc5efeb8  (thumb)

undefined4 FUN_0c5efeb8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  *unaff_r8 = param_1;
  if (param_1 == 0) {
    FUN_0c5ed29c(0x2cbfcc7c);
  }
  else {
    FUN_0c21c9a0();
    if (iRam20124578 == 0) {
      iRam20124578 = report_screen_on_count_power_event(0x88);
      if (iRam20124578 == 0) {
        FUN_0c5ed29c(0x2cbfccac,0);
        goto LAB_0c5efd32;
      }
      FUN_0c223994(*unaff_r8);
    }
    FUN_0c223b84(iRam20124578,&UNK_0c6afc0d,1000,0);
    iVar1 = FUN_0c2265f8(*unaff_r8,0x20124628,0x2ccf2e2c,&UNK_0c6afae9);
    iVar2 = FUN_0c2265f8(*unaff_r8,0x20124580,0x2ccf2efc,&UNK_0c6afa2d);
    if (iVar1 < 0) {
      FUN_0c5ed29c(0x2cbfccdc);
      if (-1 < iVar2) {
        FUN_0c2266f8(0x20124580);
      }
    }
    else if (iVar2 < 0) {
      FUN_0c5ed29c(0x2cbfccdc);
      FUN_0c2266f8(0x20124628);
    }
    else {
      iVar2 = FUN_0c5f4b1c();
      *(undefined4 *)(unaff_r7 + 4) = 4;
      if (iVar2 == 0) {
        iVar2 = 6;
        *(undefined4 *)(unaff_r7 + 8) = 8;
        do {
          iVar3 = FUN_0c22982c(iVar1,0xa6c,unaff_r7 + 4);
          if (iVar3 == 0) break;
          FUN_0c135d0c(2000);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        Music(uRam201246b0,40000);
      }
      else {
        iVar2 = 6;
        *(undefined4 *)(unaff_r7 + 8) = 0x10;
        do {
          iVar3 = FUN_0c22982c(iVar1,0xa6c,unaff_r7 + 4);
          if (iVar3 == 0) break;
          FUN_0c135d0c(2000);
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        Music(uRam201246b0,5000);
      }
      FUN_0c21b9a4(*unaff_r8,0);
      pcVar4 = (char *)*unaff_r9;
      if (*pcVar4 == '\x03') {
        fVar5 = *(float *)(pcVar4 + 8);
        fVar6 = *(float *)(pcVar4 + 0xc);
        fVar7 = *(float *)(pcVar4 + 0x10);
        fVar8 = *(float *)(pcVar4 + 0x14);
        fVar9 = *(float *)(pcVar4 + 0x1c);
        fVar10 = *(float *)(pcVar4 + 0x18);
        *(float *)(pcVar4 + 8) = fVar5 / 5.0;
        *(float *)(pcVar4 + 0x1c) = fVar9 / 5.0;
        *(float *)(pcVar4 + 0xc) = fVar6 / 5.0;
        *(float *)(pcVar4 + 0x10) = fVar7 / 5.0;
        *(float *)(pcVar4 + 0x14) = fVar8 / 5.0;
        *(float *)(pcVar4 + 0x18) = fVar10 / 5.0;
        FUN_0c67ddfc(fVar9 / 5.0);
        FUN_0c67ddfc(fVar10 / 5.0);
        FUN_0c67ddfc(fVar8 / 5.0);
        FUN_0c67ddfc(fVar7 / 5.0);
        FUN_0c67ddfc(fVar6 / 5.0);
        FUN_0c67ddfc(fVar5 / 5.0);
        FUN_0c12a8bc();
        FUN_0c5ed29c(0x2cb417c4);
      }
      else {
        pcVar4[3] = '\0';
        pcVar4[4] = '\0';
        FUN_0c5ed29c(0x2cbfcd14);
      }
      FUN_0c2266f8(0x20124628);
      FUN_0c2266f8(0x20124580);
    }
  }
LAB_0c5efd32:
  aod_alarm_cb();
  if (*unaff_r9 != 0) {
    aod_alarm_cb();
    *unaff_r9 = 0;
  }
  *unaff_r6 = 0;
  return 1;
}


