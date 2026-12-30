// FUN_0c4472f8 @ 0xc4472f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4472f8(void)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  byte bVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  short sVar11;
  short *unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int *piVar12;
  int unaff_r8;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  char cVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  undefined8 unaff_d8;
  
  *(float *)(unaff_r8 + 0x208) = (float)unaff_d8;
  FUN_0c486004((uint)*(byte *)(unaff_r4 + 0x31) - (uint)*(byte *)(unaff_r4 + 0x30));
  fVar5 = (float)FUN_0c4866c8();
  *(float *)(unaff_r8 + 0x20c) = ABS(fVar5);
  *(float *)(unaff_r8 + 0x210) = (float)unaff_d8 / ABS(fVar5);
  *(undefined4 *)(unaff_r8 + 0x214) = *(undefined4 *)(unaff_r8 + 0x1dc);
  FUN_0c43e864(*(undefined4 *)(unaff_r8 + 0x30c));
  uVar6 = FUN_0c4866c8();
  iVar10 = 0x3b;
  *(undefined4 *)(unaff_r8 + 0x218) = uVar6;
  iVar7 = *(int *)(unaff_r8 + 0xec);
  pfVar9 = (float *)(unaff_r8 + 0x21c);
  do {
    iVar8 = iVar10 * 4;
    bVar18 = iVar10 != 0;
    iVar10 = iVar10 + -1;
    *pfVar9 = (float)(longlong)(iVar7 - *(int *)(unaff_r8 + iVar8));
    pfVar9 = pfVar9 + 1;
  } while (bVar18);
  iVar7 = 0x32;
  fRam200e1250 = 0.0;
  piVar12 = (int *)0x2c777990;
  piVar13 = (int *)0x2c777de8;
  piVar14 = (int *)0x2c777544;
  piVar15 = (int *)0x2c778ecc;
  piVar16 = (int *)0x2c77824c;
  do {
    iVar10 = 0;
    do {
      fVar5 = *(float *)((uint)*(byte *)(*piVar13 + iVar10) * 4 + 0x200d7238);
      fVar20 = *(float *)(*piVar15 + iVar10 * 4);
      iVar8 = *piVar16;
      if (fVar5 == fVar20 || fVar5 < fVar20 != (NAN(fVar5) || NAN(fVar20))) {
        iVar8 = *piVar12;
      }
      pcVar3 = (char *)(iVar8 + iVar10);
      iVar10 = (int)*pcVar3;
    } while (-1 < iVar10);
    iVar7 = iVar7 + -1;
    fRam200e1250 = fRam200e1250 + *(float *)((char)(*pcVar3 + '\x01') * -4 + *piVar14);
    piVar12 = piVar12 + 1;
    piVar13 = piVar13 + 1;
    piVar14 = piVar14 + 1;
    piVar15 = piVar15 + 1;
    piVar16 = piVar16 + 1;
  } while (iVar7 != 0);
  iVar7 = 0x32;
  fRam200e124c = 0.0;
  piVar12 = (int *)0x2c7778c8;
  piVar13 = (int *)0x2c777d20;
  piVar14 = (int *)0x2c77747c;
  piVar15 = (int *)0x2c778e04;
  piVar16 = (int *)0x2c778184;
  do {
    iVar10 = 0;
    do {
      fVar5 = *(float *)((uint)*(byte *)(*piVar13 + iVar10) * 4 + 0x200d7238);
      fVar20 = *(float *)(*piVar15 + iVar10 * 4);
      iVar8 = *piVar16;
      if (fVar5 == fVar20 || fVar5 < fVar20 != (NAN(fVar5) || NAN(fVar20))) {
        iVar8 = *piVar12;
      }
      pcVar3 = (char *)(iVar8 + iVar10);
      iVar10 = (int)*pcVar3;
    } while (-1 < iVar10);
    iVar7 = iVar7 + -1;
    fRam200e124c = fRam200e124c + *(float *)((char)(*pcVar3 + '\x01') * -4 + *piVar14);
    piVar12 = piVar12 + 1;
    piVar13 = piVar13 + 1;
    piVar14 = piVar14 + 1;
    piVar15 = piVar15 + 1;
    piVar16 = piVar16 + 1;
  } while (iVar7 != 0);
  if ((int)((uint)(fRam200e1250 < 0.0) << 0x1f) < 0) {
    fRam200e1250 = 0.0;
  }
  if ((int)((uint)(fRam200e124c < 0.0) << 0x1f) < 0) {
    fRam200e124c = 0.0;
  }
  if (*(char *)((int)unaff_r4 + 0x49) == '\0') {
    if (19.5 < *(float *)(unaff_r4 + 0x2e)) goto LAB_0c4473a0;
    fRam200e1250 = fRam200e1250 * 0.7;
    fVar5 = 0.67;
    goto code_r0x0c44722a;
  }
  switch(*(char *)((int)unaff_r4 + 0x49)) {
  case '\x02':
    fVar5 = (float)((ulonglong)unaff_d8 >> 0x20);
    if (fVar5 == 0.0) {
      fRam200e1250 = fRam200e1250 * 0.75;
      fRam200e124c = fRam200e124c * 0.75;
    }
    else if (fVar5 != 0.0 && fVar5 < 0.0 == NAN(fVar5)) {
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
    fVar5 = *(float *)(unaff_r4 + 0x2e);
    bVar4 = (byte)(((uint)(fVar5 == 30.0) << 0x1e) >> 0x18);
    cVar17 = -((char)((byte)(((uint)(fVar5 < 30.0) << 0x1f) >> 0x18) | bVar4) >> 7);
    if ((bool)(bVar4 >> 6) || (bool)cVar17 != NAN(fVar5)) {
      if ((cVar17 == '\0') || (fVar5 == 26.0 || fVar5 < 26.0 != NAN(fVar5))) {
        if (((int)((uint)(fVar5 < 26.0) << 0x1f) < 0) &&
           (fVar5 != 19.5 && fVar5 < 19.5 == NAN(fVar5))) {
          fRam200e1250 = fRam200e1250 * 0.83;
          fVar5 = 0.782;
        }
        else {
          fRam200e1250 = fRam200e1250 * 0.973;
          fVar5 = 0.983;
        }
      }
      else {
        fRam200e1250 = fRam200e1250 * _FUN_0c4474c4;
        fVar5 = 0.75;
      }
    }
    else {
      fRam200e1250 = fRam200e1250 * 0.296;
      fVar5 = 0.15;
    }
    break;
  case '\a':
    if (*(float *)(unaff_r4 + 0x2e) <= 19.5) {
      fRam200e1250 = fRam200e1250 * 0.728;
      fVar5 = 0.616;
    }
    else {
      fRam200e1250 = fRam200e1250 * 0.945;
      fVar5 = 0.874;
    }
    break;
  case '\t':
    if ((char)unaff_r4[0x26] == '\x02') goto LAB_0c4473a0;
    fVar5 = *(float *)(unaff_r4 + 0x2e);
    if (fVar5 == 26.0 || fVar5 < 26.0 != NAN(fVar5)) {
      fRam200e1250 = fRam200e1250 * 0.895;
      fRam200e124c = fRam200e124c * 0.895;
      goto LAB_0c4473a0;
    }
    fRam200e1250 = fRam200e1250 * _FUN_0c4474ec;
    fVar5 = 0.607;
    break;
  case '\n':
    if ((char)unaff_r4[0x26] == '\x01') goto LAB_0c4473a0;
    if (*(float *)(unaff_r4 + 0x2e) < 26.0 == NAN(*(float *)(unaff_r4 + 0x2e))) {
      fRam200e1250 = fRam200e1250 * 0.67;
      fVar5 = 0.61;
    }
    else {
      fRam200e1250 = fRam200e1250 * 0.75;
      fVar5 = 0.7;
    }
  }
code_r0x0c44722a:
  fRam200e124c = fRam200e124c * fVar5;
LAB_0c4473a0:
  fVar20 = fRam200e1250;
  fVar5 = fRam200e124c;
  bVar18 = fRam200e124c < fRam200e1250;
  bVar1 = fRam200e124c == fRam200e1250;
  bVar2 = NAN(fRam200e124c) || NAN(fRam200e1250);
  fVar19 = *(float *)(unaff_r4 + 0x3c);
  if (!bVar1 && bVar18 == bVar2) {
    fVar19 = fRam200e1250 + fVar19;
  }
  if (bVar1 || bVar18 != bVar2) {
    fVar19 = fRam200e124c + fVar19;
  }
  *(float *)(unaff_r4 + 0x3e) = fRam200e1250 + *(float *)(unaff_r4 + 0x3e);
  if (!bVar1 && bVar18 == bVar2) {
    *(float *)(unaff_r4 + 0x3c) = fVar19;
  }
  if (!bVar1 && bVar18 == bVar2) {
    *(float *)(unaff_r4 + 0x42) = fVar20;
    fVar5 = fVar20;
  }
  if (bVar1 || bVar18 != bVar2) {
    *(float *)(unaff_r4 + 0x3c) = fVar19;
  }
  if (bVar1 || bVar18 != bVar2) {
    *(float *)(unaff_r4 + 0x42) = fVar20;
  }
  *(float *)(unaff_r4 + 0x40) = fVar5;
  sVar11 = *unaff_r4 + 1;
  if (sVar11 == -1) {
    sVar11 = 0x1f;
  }
  *(undefined4 *)(unaff_r4 + 8) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 10) = unaff_r7;
  *unaff_r4 = sVar11;
  return;
}


