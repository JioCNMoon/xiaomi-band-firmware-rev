// FUN_0c4470e8 @ 0xc4470e8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4470e8(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int in_r3;
  int iVar9;
  short *unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int *unaff_r8;
  int *piVar10;
  int *unaff_r9;
  int *piVar11;
  int *piVar12;
  int unaff_r11;
  int *in_r12;
  int *piVar13;
  int *in_lr;
  int *piVar14;
  char cVar15;
  float fVar16;
  float fVar17;
  float in_s14;
  float fVar18;
  undefined8 unaff_d8;
  int iStack00000000;
  int iStack00000004;
  int iStack00000008;
  int iStack0000000c;
  
  piVar10 = (int *)0x2c777544;
  do {
    iVar6 = 0;
    do {
      fVar16 = *(float *)((uint)*(byte *)(*unaff_r9 + iVar6) * 4 + 0x200d7238);
      fVar18 = *(float *)(*in_r12 + iVar6 * 4);
      iVar9 = *in_lr;
      if (fVar16 == fVar18 || fVar16 < fVar18 != (NAN(fVar16) || NAN(fVar18))) {
        iVar9 = *unaff_r8;
      }
      pcVar4 = (char *)(iVar9 + iVar6);
      iVar6 = (int)*pcVar4;
    } while (-1 < iVar6);
    in_r3 = in_r3 + -1;
    in_s14 = in_s14 + *(float *)(unaff_r11 * (char)(*pcVar4 + '\x01') + *piVar10);
    unaff_r8 = unaff_r8 + 1;
    unaff_r9 = unaff_r9 + 1;
    piVar10 = piVar10 + 1;
    in_r12 = in_r12 + 1;
    in_lr = in_lr + 1;
  } while (in_r3 != 0);
  iVar6 = 0x32;
  fRam200e124c = 0.0;
  piVar10 = (int *)0x2c7778c8;
  piVar11 = (int *)0x2c777d20;
  piVar12 = (int *)0x2c77747c;
  piVar13 = (int *)0x2c778e04;
  piVar14 = (int *)0x2c778184;
  do {
    iStack00000000 = *piVar11;
    iStack00000004 = *piVar10;
    iStack00000008 = *piVar14;
    iStack0000000c = *piVar13;
    iVar9 = 0;
    do {
      fVar16 = *(float *)((uint)*(byte *)(iStack00000000 + iVar9) * 4 + 0x200d7238);
      fVar18 = *(float *)(iStack0000000c + iVar9 * 4);
      iVar7 = iStack00000008;
      if (fVar16 == fVar18 || fVar16 < fVar18 != (NAN(fVar16) || NAN(fVar18))) {
        iVar7 = iStack00000004;
      }
      pcVar4 = (char *)(iVar7 + iVar9);
      iVar9 = (int)*pcVar4;
    } while (-1 < iVar9);
    iVar6 = iVar6 + -1;
    fRam200e124c = fRam200e124c + *(float *)((char)(*pcVar4 + '\x01') * -4 + *piVar12);
    piVar10 = piVar10 + 1;
    piVar11 = piVar11 + 1;
    piVar12 = piVar12 + 1;
    piVar13 = piVar13 + 1;
    piVar14 = piVar14 + 1;
  } while (iVar6 != 0);
  fRam200e1250 = in_s14;
  if ((int)((uint)(in_s14 < 0.0) << 0x1f) < 0) {
    fRam200e1250 = 0.0;
  }
  if ((int)((uint)(fRam200e124c < 0.0) << 0x1f) < 0) {
    fRam200e124c = 0.0;
  }
  if (*(char *)((int)unaff_r4 + 0x49) == '\0') {
    if (19.5 < *(float *)(unaff_r4 + 0x2e)) goto LAB_0c4473a0;
    fRam200e1250 = fRam200e1250 * 0.7;
    fVar16 = 0.67;
    goto code_r0x0c44722a;
  }
  switch(*(char *)((int)unaff_r4 + 0x49)) {
  case '\x02':
    fVar16 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (fVar16 == 0.0) {
      fRam200e1250 = fRam200e1250 * 0.75;
      fRam200e124c = fRam200e124c * 0.75;
    }
    else if (fVar16 != 0.0 && fVar16 < 0.0 == NAN(fVar16)) {
      FUN_0c402198(2);
      if ((int)((uint)(fRam200d7370 - 1.0 < 0.0) << 0x1f) < 0) {
        fRam200d7370 = 1.0;
      }
      fRam200e1250 = (((fRam200d7370 - 3.5) * 169.0) / 2.3 + 257.0) / 3600.0;
      fRam200e124c = (((fRam200d7370 - 2.5) * 120.0) / 2.3 + 184.0) / 3600.0;
    }
  default:
    goto LAB_0c4473a0;
  case '\x06':
    fVar16 = *(float *)(unaff_r4 + 0x2e);
    bVar5 = (byte)(((uint)(fVar16 == 30.0) << 0x1e) >> 0x18);
    cVar15 = -((char)((byte)(((uint)(fVar16 < 30.0) << 0x1f) >> 0x18) | bVar5) >> 7);
    if ((bool)(bVar5 >> 6) || (bool)cVar15 != NAN(fVar16)) {
      if ((cVar15 == '\0') || (fVar16 == 26.0 || fVar16 < 26.0 != NAN(fVar16))) {
        if (((int)((uint)(fVar16 < 26.0) << 0x1f) < 0) &&
           (fVar16 != 19.5 && fVar16 < 19.5 == NAN(fVar16))) {
          fRam200e1250 = fRam200e1250 * 0.83;
          fVar16 = 0.782;
        }
        else {
          fRam200e1250 = fRam200e1250 * 0.973;
          fVar16 = 0.983;
        }
      }
      else {
        fRam200e1250 = fRam200e1250 * _FUN_0c4474c4;
        fVar16 = 0.75;
      }
    }
    else {
      fRam200e1250 = fRam200e1250 * 0.296;
      fVar16 = 0.15;
    }
    break;
  case '\a':
    if (*(float *)(unaff_r4 + 0x2e) <= 19.5) {
      fRam200e1250 = fRam200e1250 * 0.728;
      fVar16 = 0.616;
    }
    else {
      fRam200e1250 = fRam200e1250 * 0.945;
      fVar16 = 0.874;
    }
    break;
  case '\t':
    if ((char)unaff_r4[0x26] == '\x02') goto LAB_0c4473a0;
    fVar16 = *(float *)(unaff_r4 + 0x2e);
    if (fVar16 == 26.0 || fVar16 < 26.0 != NAN(fVar16)) {
      fRam200e1250 = fRam200e1250 * 0.895;
      fRam200e124c = fRam200e124c * 0.895;
      goto LAB_0c4473a0;
    }
    fRam200e1250 = fRam200e1250 * _FUN_0c4474ec;
    fVar16 = 0.607;
    break;
  case '\n':
    if ((char)unaff_r4[0x26] == '\x01') goto LAB_0c4473a0;
    if (*(float *)(unaff_r4 + 0x2e) < 26.0 == NAN(*(float *)(unaff_r4 + 0x2e))) {
      fRam200e1250 = fRam200e1250 * 0.67;
      fVar16 = 0.61;
    }
    else {
      fRam200e1250 = fRam200e1250 * 0.75;
      fVar16 = 0.7;
    }
  }
code_r0x0c44722a:
  fRam200e124c = fRam200e124c * fVar16;
LAB_0c4473a0:
  fVar18 = fRam200e1250;
  fVar16 = fRam200e124c;
  bVar1 = fRam200e124c < fRam200e1250;
  bVar2 = fRam200e124c == fRam200e1250;
  bVar3 = NAN(fRam200e124c) || NAN(fRam200e1250);
  fVar17 = *(float *)(unaff_r4 + 0x3c);
  if (!bVar2 && bVar1 == bVar3) {
    fVar17 = fRam200e1250 + fVar17;
  }
  if (bVar2 || bVar1 != bVar3) {
    fVar17 = fRam200e124c + fVar17;
  }
  *(float *)(unaff_r4 + 0x3e) = fRam200e1250 + *(float *)(unaff_r4 + 0x3e);
  if (!bVar2 && bVar1 == bVar3) {
    *(float *)(unaff_r4 + 0x3c) = fVar17;
  }
  if (!bVar2 && bVar1 == bVar3) {
    *(float *)(unaff_r4 + 0x42) = fVar18;
    fVar16 = fVar18;
  }
  if (bVar2 || bVar1 != bVar3) {
    *(float *)(unaff_r4 + 0x3c) = fVar17;
  }
  if (bVar2 || bVar1 != bVar3) {
    *(float *)(unaff_r4 + 0x42) = fVar18;
  }
  *(float *)(unaff_r4 + 0x40) = fVar16;
  sVar8 = *unaff_r4 + 1;
  if (sVar8 == -1) {
    sVar8 = 0x1f;
  }
  *(undefined4 *)(unaff_r4 + 8) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 10) = unaff_r7;
  *unaff_r4 = sVar8;
  return;
}


