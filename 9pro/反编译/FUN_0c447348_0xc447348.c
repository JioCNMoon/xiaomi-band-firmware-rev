// FUN_0c447348 @ 0xc447348  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c447348(int param_1,float *param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  short *unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int *piVar9;
  int unaff_r8;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  char cVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 unaff_d8;
  int iStack00000000;
  int iStack00000004;
  int iStack00000008;
  int iStack0000000c;
  
  do {
    iVar8 = param_3 * 4;
    bVar15 = param_3 != 0;
    param_3 = param_3 + -1;
    *param_2 = (float)(longlong)(param_1 - *(int *)(unaff_r8 + iVar8));
    param_2 = param_2 + 1;
  } while (bVar15);
  iVar8 = 0x32;
  fRam200e1250 = 0.0;
  piVar9 = (int *)0x2c777990;
  piVar10 = (int *)0x2c777de8;
  piVar11 = (int *)0x2c777544;
  piVar12 = (int *)0x2c778ecc;
  piVar13 = (int *)0x2c77824c;
  do {
    iVar5 = 0;
    do {
      fVar16 = *(float *)((uint)*(byte *)(*piVar10 + iVar5) * 4 + 0x200d7238);
      fVar18 = *(float *)(*piVar12 + iVar5 * 4);
      iVar6 = *piVar13;
      if (fVar16 == fVar18 || fVar16 < fVar18 != (NAN(fVar16) || NAN(fVar18))) {
        iVar6 = *piVar9;
      }
      pcVar3 = (char *)(iVar6 + iVar5);
      iVar5 = (int)*pcVar3;
    } while (-1 < iVar5);
    iVar8 = iVar8 + -1;
    fRam200e1250 = fRam200e1250 + *(float *)((char)(*pcVar3 + '\x01') * -4 + *piVar11);
    piVar9 = piVar9 + 1;
    piVar10 = piVar10 + 1;
    piVar11 = piVar11 + 1;
    piVar12 = piVar12 + 1;
    piVar13 = piVar13 + 1;
  } while (iVar8 != 0);
  iVar8 = 0x32;
  fRam200e124c = 0.0;
  piVar9 = (int *)0x2c7778c8;
  piVar10 = (int *)0x2c777d20;
  piVar11 = (int *)0x2c77747c;
  piVar12 = (int *)0x2c778e04;
  piVar13 = (int *)0x2c778184;
  do {
    iStack00000000 = *piVar10;
    iStack00000004 = *piVar9;
    iStack00000008 = *piVar13;
    iStack0000000c = *piVar12;
    iVar5 = 0;
    do {
      fVar16 = *(float *)((uint)*(byte *)(iStack00000000 + iVar5) * 4 + 0x200d7238);
      fVar18 = *(float *)(iStack0000000c + iVar5 * 4);
      iVar6 = iStack00000008;
      if (fVar16 == fVar18 || fVar16 < fVar18 != (NAN(fVar16) || NAN(fVar18))) {
        iVar6 = iStack00000004;
      }
      pcVar3 = (char *)(iVar6 + iVar5);
      iVar5 = (int)*pcVar3;
    } while (-1 < iVar5);
    iVar8 = iVar8 + -1;
    fRam200e124c = fRam200e124c + *(float *)((char)(*pcVar3 + '\x01') * -4 + *piVar11);
    piVar9 = piVar9 + 1;
    piVar10 = piVar10 + 1;
    piVar11 = piVar11 + 1;
    piVar12 = piVar12 + 1;
    piVar13 = piVar13 + 1;
  } while (iVar8 != 0);
  if ((int)((uint)(fRam200e1250 < 0.0) << 0x1f) < 0) {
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
    bVar4 = (byte)(((uint)(fVar16 == 30.0) << 0x1e) >> 0x18);
    cVar14 = -((char)((byte)(((uint)(fVar16 < 30.0) << 0x1f) >> 0x18) | bVar4) >> 7);
    if ((bool)(bVar4 >> 6) || (bool)cVar14 != NAN(fVar16)) {
      if ((cVar14 == '\0') || (fVar16 == 26.0 || fVar16 < 26.0 != NAN(fVar16))) {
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
  bVar15 = fRam200e124c < fRam200e1250;
  bVar1 = fRam200e124c == fRam200e1250;
  bVar2 = NAN(fRam200e124c) || NAN(fRam200e1250);
  fVar17 = *(float *)(unaff_r4 + 0x3c);
  if (!bVar1 && bVar15 == bVar2) {
    fVar17 = fRam200e1250 + fVar17;
  }
  if (bVar1 || bVar15 != bVar2) {
    fVar17 = fRam200e124c + fVar17;
  }
  *(float *)(unaff_r4 + 0x3e) = fRam200e1250 + *(float *)(unaff_r4 + 0x3e);
  if (!bVar1 && bVar15 == bVar2) {
    *(float *)(unaff_r4 + 0x3c) = fVar17;
  }
  if (!bVar1 && bVar15 == bVar2) {
    *(float *)(unaff_r4 + 0x42) = fVar18;
    fVar16 = fVar18;
  }
  if (bVar1 || bVar15 != bVar2) {
    *(float *)(unaff_r4 + 0x3c) = fVar17;
  }
  if (bVar1 || bVar15 != bVar2) {
    *(float *)(unaff_r4 + 0x42) = fVar18;
  }
  *(float *)(unaff_r4 + 0x40) = fVar16;
  sVar7 = *unaff_r4 + 1;
  if (sVar7 == -1) {
    sVar7 = 0x1f;
  }
  *(undefined4 *)(unaff_r4 + 8) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 10) = unaff_r7;
  *unaff_r4 = sVar7;
  return;
}


