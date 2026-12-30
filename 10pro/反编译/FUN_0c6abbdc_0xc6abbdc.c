// FUN_0c6abbdc @ 0xc6abbdc  (thumb)

undefined8 FUN_0c6abbdc(void)

{
  char cVar1;
  int unaff_r4;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float in_s15;
  float fVar7;
  float unaff_s16;
  float fVar8;
  
  fVar8 = unaff_s16 + unaff_s16;
  if ((int)((uint)(in_s15 < unaff_s16 + unaff_s16) << 0x1f) < 0) {
    fVar8 = in_s15;
  }
  fVar7 = fVar8 + *(float *)(unaff_r4 + 0x198);
  fVar6 = fVar7 - *(float *)(unaff_r4 + 0x174);
  fVar5 = *(float *)(unaff_r4 + 0x174) * 0.05;
  if (fVar6 == 0.0 || fVar6 < 0.0 != NAN(fVar6)) {
    fVar6 = -fVar6;
  }
  if (fVar5 != fVar6 && fVar5 < fVar6 == (NAN(fVar5) || NAN(fVar6))) {
    *(float *)(unaff_r4 + 0x174) = fVar7;
  }
  iVar4 = *(int *)(*(int *)(unaff_r4 + 0x98) + 4);
  if (*(int *)(unaff_r4 + 0x30) == 0 && *(int *)(unaff_r4 + 0x34) == 0) {
    fVar8 = 0.0;
  }
  else {
    fVar5 = (float)FUN_0c67e6cc();
    fVar8 = fVar8 / fVar5;
  }
  iVar3 = 1;
  for (iVar2 = iVar4 - *(int *)(unaff_r4 + 0x38); iVar2 < iVar4; iVar2 = iVar2 + 1) {
    if (fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) {
      FUN_0c695330(*(float *)(unaff_r4 + 0x198) + fVar8 * (float)(longlong)iVar3,
                   *(undefined4 *)(unaff_r4 + 0x98),iVar2);
      iVar3 = iVar3 + 1;
    }
  }
  if (*(char *)(unaff_r4 + 0xc) == '\0') {
    if (*(short *)(unaff_r4 + 0x90) == 0) {
      cVar1 = '\0';
      if ('\x02' < *(char *)(unaff_r4 + 0x48)) {
        cVar1 = *(char *)(unaff_r4 + 0x48) + -2;
      }
      *(char *)(unaff_r4 + 0x48) = cVar1;
    }
    if (*(char *)(unaff_r4 + 0x48) < '\t') {
      *(undefined1 *)(unaff_r4 + 0xc) = 0;
    }
  }
  FUN_0c6aaddc(*(undefined4 *)(unaff_r4 + 8));
  return *(undefined8 *)(unaff_r4 + 0x178);
}


