// FUN_0c5efd98 @ 0xc5efd98  (thumb)

undefined4 FUN_0c5efd98(void)

{
  int iVar1;
  undefined4 in_r3;
  char *pcVar2;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  *(undefined4 *)(unaff_r7 + 8) = in_r3;
  do {
    iVar1 = FUN_0c22982c();
    if (iVar1 == 0) break;
    FUN_0c135d0c(2000);
    unaff_r10 = unaff_r10 + -1;
  } while (unaff_r10 != 0);
  Music(*(undefined4 *)(unaff_r11 + 0x88),40000);
  FUN_0c21b9a4(*unaff_r8,0);
  pcVar2 = (char *)*unaff_r9;
  if (*pcVar2 == '\x03') {
    fVar3 = *(float *)(pcVar2 + 8);
    fVar4 = *(float *)(pcVar2 + 0xc);
    fVar5 = *(float *)(pcVar2 + 0x10);
    fVar6 = *(float *)(pcVar2 + 0x14);
    fVar7 = *(float *)(pcVar2 + 0x1c);
    fVar8 = *(float *)(pcVar2 + 0x18);
    *(float *)(pcVar2 + 8) = fVar3 / 5.0;
    *(float *)(pcVar2 + 0x1c) = fVar7 / 5.0;
    *(float *)(pcVar2 + 0xc) = fVar4 / 5.0;
    *(float *)(pcVar2 + 0x10) = fVar5 / 5.0;
    *(float *)(pcVar2 + 0x14) = fVar6 / 5.0;
    *(float *)(pcVar2 + 0x18) = fVar8 / 5.0;
    FUN_0c67ddfc(fVar7 / 5.0);
    FUN_0c67ddfc(fVar8 / 5.0);
    FUN_0c67ddfc(fVar6 / 5.0);
    FUN_0c67ddfc(fVar5 / 5.0);
    FUN_0c67ddfc(fVar4 / 5.0);
    FUN_0c67ddfc(fVar3 / 5.0);
    FUN_0c12a8bc();
    FUN_0c5ed29c(0x2cb417c4);
  }
  else {
    pcVar2[3] = '\0';
    pcVar2[4] = '\0';
    FUN_0c5ed29c(0x2cbfcd14);
  }
  FUN_0c2266f8(0x20124628);
  FUN_0c2266f8(0x20124580);
  aod_alarm_cb();
  if (*unaff_r9 != 0) {
    aod_alarm_cb();
    *unaff_r9 = 0;
  }
  *unaff_r6 = 0;
  return 1;
}


