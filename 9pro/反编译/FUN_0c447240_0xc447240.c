// FUN_0c447240 @ 0xc447240  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c447240(void)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  byte bVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  ushort uVar12;
  ushort *unaff_r4;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int *piVar13;
  int unaff_r8;
  int *piVar14;
  int unaff_r9;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  char cVar18;
  bool bVar19;
  float fVar20;
  undefined8 unaff_d8;
  
  FUN_0c43e7b8();
  FUN_0c43e824(*(undefined4 *)(unaff_r8 + 0x30c),unaff_r8 + 0xf0,*unaff_r4);
  *(float *)(unaff_r8 + 0x1e0) = (float)*(byte *)((int)unaff_r4 + 0x49);
  *(float *)(unaff_r8 + 0x1e4) = (float)(byte)unaff_r4[0x30];
  *(float *)(unaff_r8 + 0x1e8) = (float)(byte)unaff_r4[0x31];
  *(float *)(unaff_r8 + 0x1ec) = (float)(byte)unaff_r4[0x25];
  *(undefined4 *)(unaff_r8 + 0x1f0) = *(undefined4 *)(unaff_r4 + 0x28);
  *(undefined4 *)(unaff_r8 + 500) = *(undefined4 *)(unaff_r4 + 0x2a);
  *(float *)(unaff_r8 + 0x1f8) = (float)*(byte *)((int)unaff_r4 + 0x4b);
  *(undefined4 *)(unaff_r8 + 0x1fc) = *(undefined4 *)(unaff_r4 + 0x2e);
  *(float *)(unaff_r8 + 0x200) = (float)(longlong)(int)(*unaff_r4 + 1);
  FUN_0c486004(unaff_r9 - (uint)(byte)unaff_r4[0x31]);
  fVar5 = (float)FUN_0c4866c8();
  *(float *)(unaff_r8 + 0x204) = ABS(fVar5);
  FUN_0c486004(unaff_r9 - (uint)(byte)unaff_r4[0x30]);
  fVar5 = (float)FUN_0c4866c8();
  fVar20 = (float)((ulonglong)unaff_d8 >> 0x20);
  *(float *)(unaff_r8 + 0x208) = ABS(fVar5);
  FUN_0c486004((uint)(byte)unaff_r4[0x31] - (uint)(byte)unaff_r4[0x30]);
  fVar6 = (float)FUN_0c4866c8();
  *(float *)(unaff_r8 + 0x20c) = ABS(fVar6);
  *(float *)(unaff_r8 + 0x210) = ABS(fVar5) / ABS(fVar6);
  *(undefined4 *)(unaff_r8 + 0x214) = *(undefined4 *)(unaff_r8 + 0x1dc);
  FUN_0c43e864(*(undefined4 *)(unaff_r8 + 0x30c));
  uVar7 = FUN_0c4866c8();
  iVar11 = 0x3b;
  *(undefined4 *)(unaff_r8 + 0x218) = uVar7;
  iVar8 = *(int *)(unaff_r8 + 0xec);
  pfVar10 = (float *)(unaff_r8 + 0x21c);
  do {
    iVar9 = iVar11 * 4;
    bVar19 = iVar11 != 0;
    iVar11 = iVar11 + -1;
    *pfVar10 = (float)(longlong)(iVar8 - *(int *)(unaff_r8 + iVar9));
    pfVar10 = pfVar10 + 1;
  } while (bVar19);
  iVar8 = 0x32;
  fRam200e1250 = 0.0;
  piVar13 = (int *)0x2c777990;
  piVar14 = (int *)0x2c777de8;
  piVar15 = (int *)0x2c777544;
  piVar16 = (int *)0x2c778ecc;
  piVar17 = (int *)0x2c77824c;
  do {
    iVar11 = 0;
    do {
      fVar5 = *(float *)((uint)*(byte *)(*piVar14 + iVar11) * 4 + 0x200d7238);
      fVar6 = *(float *)(*piVar16 + iVar11 * 4);
      iVar9 = *piVar17;
      if (fVar5 == fVar6 || fVar5 < fVar6 != (NAN(fVar5) || NAN(fVar6))) {
        iVar9 = *piVar13;
      }
      pcVar3 = (char *)(iVar9 + iVar11);
      iVar11 = (int)*pcVar3;
    } while (-1 < iVar11);
    iVar8 = iVar8 + -1;
    fRam200e1250 = fRam200e1250 + *(float *)((char)(*pcVar3 + '\x01') * -4 + *piVar15);
    piVar13 = piVar13 + 1;
    piVar14 = piVar14 + 1;
    piVar15 = piVar15 + 1;
    piVar16 = piVar16 + 1;
    piVar17 = piVar17 + 1;
  } while (iVar8 != 0);
  iVar8 = 0x32;
  fRam200e124c = 0.0;
  piVar13 = (int *)0x2c7778c8;
  piVar14 = (int *)0x2c777d20;
  piVar15 = (int *)0x2c77747c;
  piVar16 = (int *)0x2c778e04;
  piVar17 = (int *)0x2c778184;
  do {
    iVar11 = 0;
    do {
      fVar5 = *(float *)((uint)*(byte *)(*piVar14 + iVar11) * 4 + 0x200d7238);
      fVar6 = *(float *)(*piVar16 + iVar11 * 4);
      iVar9 = *piVar17;
      if (fVar5 == fVar6 || fVar5 < fVar6 != (NAN(fVar5) || NAN(fVar6))) {
        iVar9 = *piVar13;
      }
      pcVar3 = (char *)(iVar9 + iVar11);
      iVar11 = (int)*pcVar3;
    } while (-1 < iVar11);
    iVar8 = iVar8 + -1;
    fRam200e124c = fRam200e124c + *(float *)((char)(*pcVar3 + '\x01') * -4 + *piVar15);
    piVar13 = piVar13 + 1;
    piVar14 = piVar14 + 1;
    piVar15 = piVar15 + 1;
    piVar16 = piVar16 + 1;
    piVar17 = piVar17 + 1;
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
    fVar5 = 0.67;
    goto code_r0x0c44722a;
  }
  switch(*(char *)((int)unaff_r4 + 0x49)) {
  case '\x02':
    if (fVar20 == 0.0) {
      fRam200e1250 = fRam200e1250 * 0.75;
      fRam200e124c = fRam200e124c * 0.75;
    }
    else if (fVar20 != 0.0 && fVar20 < 0.0 == NAN(fVar20)) {
      FUN_0c402198(fVar20,2);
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
    cVar18 = -((char)((byte)(((uint)(fVar5 < 30.0) << 0x1f) >> 0x18) | bVar4) >> 7);
    if ((bool)(bVar4 >> 6) || (bool)cVar18 != NAN(fVar5)) {
      if ((cVar18 == '\0') || (fVar5 == 26.0 || fVar5 < 26.0 != NAN(fVar5))) {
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
  fVar6 = fRam200e1250;
  fVar5 = fRam200e124c;
  bVar19 = fRam200e124c < fRam200e1250;
  bVar1 = fRam200e124c == fRam200e1250;
  bVar2 = NAN(fRam200e124c) || NAN(fRam200e1250);
  fVar20 = *(float *)(unaff_r4 + 0x3c);
  if (!bVar1 && bVar19 == bVar2) {
    fVar20 = fRam200e1250 + fVar20;
  }
  if (bVar1 || bVar19 != bVar2) {
    fVar20 = fRam200e124c + fVar20;
  }
  *(float *)(unaff_r4 + 0x3e) = fRam200e1250 + *(float *)(unaff_r4 + 0x3e);
  if (!bVar1 && bVar19 == bVar2) {
    *(float *)(unaff_r4 + 0x3c) = fVar20;
  }
  if (!bVar1 && bVar19 == bVar2) {
    *(float *)(unaff_r4 + 0x42) = fVar6;
    fVar5 = fVar6;
  }
  if (bVar1 || bVar19 != bVar2) {
    *(float *)(unaff_r4 + 0x3c) = fVar20;
  }
  if (bVar1 || bVar19 != bVar2) {
    *(float *)(unaff_r4 + 0x42) = fVar6;
  }
  *(float *)(unaff_r4 + 0x40) = fVar5;
  uVar12 = *unaff_r4 + 1;
  if (uVar12 == 0xffff) {
    uVar12 = 0x1f;
  }
  *(undefined4 *)(unaff_r4 + 8) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 10) = unaff_r7;
  *unaff_r4 = uVar12;
  return;
}


