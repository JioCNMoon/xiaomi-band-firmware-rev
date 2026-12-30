// FUN_0c6aafc0 @ 0xc6aafc0  (thumb)

/* WARNING: Instruction at (ram,0x0c6aafe8) overlaps instruction at (ram,0x0c6aafe6)
    */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6ab02e */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c6aafc0(void)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  char cVar6;
  uint in_r3;
  uint uVar7;
  uint uVar8;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int iVar9;
  int unaff_r8;
  bool bVar10;
  uint *puVar11;
  uint in_fpscr;
  uint uVar12;
  byte bVar13;
  undefined8 in_d0;
  undefined4 in_s14;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  uint in_stack_00000268;
  
  *(undefined4 *)(unaff_r4 + 100) = unaff_r6;
  puVar11 = (uint *)(unaff_r4 + 0x28);
  iVar9 = *(int *)(unaff_r4 + 0x20) + -0x4c;
  uVar7 = *(uint *)(unaff_r4 + 0x1f0);
  *(uint *)(unaff_r4 + 0x1f0) = uVar7 + 1;
  *(uint *)(unaff_r4 + 500) = *(int *)(unaff_r4 + 500) + (uint)(0xfffffffe < uVar7);
  *(undefined4 *)(unaff_r4 + 0x1c0) = in_s14;
  uVar21 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x3c),in_stack_00000268 & in_r3);
  uVar22 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x38));
  uVar23 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x44));
  uVar3 = FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x40));
  uVar21 = FUN_0c6aef60(uVar3,(int)((ulonglong)in_d0 >> 0x20),(int)uVar23,
                        (int)((ulonglong)uVar23 >> 0x20),(int)uVar22,
                        (int)((ulonglong)uVar22 >> 0x20),(int)uVar21,
                        (int)((ulonglong)uVar21 >> 0x20));
  fVar19 = (float)uVar21;
  uVar3 = FUN_0c67e49c(fVar19,(int)((ulonglong)uVar21 >> 0x20));
  fVar14 = (float)((ulonglong)unaff_d8 >> 0x20);
  uVar7 = in_fpscr & 0xfffffff | (uint)(fVar14 == 30.0) << 0x1e | (uint)(30.0 <= fVar14) << 0x1d;
  bVar13 = (byte)(uVar7 >> 0x18);
  *(undefined4 *)(unaff_r4 + 0x58) = 0;
  *(undefined4 *)(unaff_r4 + 0x5c) = 0;
  *(undefined4 *)(unaff_r4 + 0x68) = 0;
  *(undefined4 *)(unaff_r4 + 0x6c) = 0;
  uVar8 = *puVar11;
  iVar5 = *(int *)(unaff_r4 + 0x2c);
  *(int *)(unaff_r4 + 0xa0) = unaff_r5 + -0xef;
  *(int *)(unaff_r4 + 0xa4) = iVar9;
  *(undefined4 *)(unaff_r4 + 0x1b4) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x60) = 0;
  if ((bool)(bVar13 >> 5 & 1) && !(bool)(bVar13 >> 6)) {
    if (uVar8 != 0 || iVar5 != 0) goto LAB_0c6ab28a;
  }
  else if (uVar8 == 0 && iVar5 == 0) {
    *puVar11 = 1;
    *(undefined4 *)(unaff_r4 + 0x2c) = 0;
    if (*(int *)(unaff_r4 + 0x1e8) == 0 && *(int *)(unaff_r4 + 0x1ec) == 0) {
      *(int *)(unaff_r4 + 0x1e8) = unaff_r5 + -0xef;
      *(int *)(unaff_r4 + 0x1ec) = iVar9;
    }
  }
  else {
LAB_0c6ab28a:
    *puVar11 = uVar8 + 1;
    *(uint *)(unaff_r4 + 0x2c) = iVar5 + (uint)(0xfffffffe < uVar8);
  }
  *(undefined4 *)(unaff_r4 + 0x38) = *(undefined4 *)(unaff_r4 + 0x40);
  *(undefined4 *)(unaff_r4 + 0x3c) = *(undefined4 *)(unaff_r4 + 0x44);
  iVar5 = FUN_0c6aadb0(uVar3);
  if (iVar5 != 0) {
    *(int *)(unaff_r4 + 0x1c4) = *(int *)(unaff_r4 + 0x1c4) + 1;
  }
  if ((unaff_r8 != 0) || (*(char *)(unaff_r4 + 0x1c8) != '\0')) {
    uVar2 = *(undefined1 *)(unaff_r4 + 0xb8);
    *(char *)(unaff_r4 + 0xb8) = (char)unaff_r8;
    *(undefined1 *)(unaff_r4 + 0xb9) = uVar2;
  }
  *(undefined4 *)(unaff_r4 + 0x88) = *(undefined4 *)(unaff_r4 + 0x19c);
  FUN_0c6950e8(*(undefined4 *)(unaff_r4 + 0xc4));
  FUN_0c6950e8((float)unaff_d8 / (float)unaff_d9,*(undefined4 *)(unaff_r4 + 200));
  fVar16 = *(float *)(unaff_r4 + 0x19c);
  fVar14 = *(float *)(unaff_r4 + 0x1a0);
  if (fVar16 != fVar14 && fVar16 < fVar14 == (NAN(fVar16) || NAN(fVar14))) {
    *(float *)(unaff_r4 + 0x1a0) = fVar16;
  }
  fVar14 = *(float *)(unaff_r4 + 0x78);
  uVar8 = uVar7 & 0xfffffff | (uint)(fVar14 < 0.5) << 0x1f;
  uVar12 = uVar8 | (uint)NAN(fVar14) << 0x1c;
  if ((byte)(uVar8 >> 0x1f) == ((byte)(uVar12 >> 0x1c) & 1)) {
    uVar12 = uVar7 & 0xfffffff | (uint)(fVar14 == _FUN_0c6aafc0) << 0x1e |
             (uint)(_FUN_0c6aafc0 <= fVar14) << 0x1d;
    bVar13 = (byte)(uVar12 >> 0x18);
    if (!(bool)(bVar13 >> 5 & 1) || (bool)(bVar13 >> 6)) {
      *(float *)(unaff_r4 + 0x1a4) = fVar14;
    }
  }
  bVar13 = (byte)(uVar12 >> 0x18);
  iVar5 = *(int *)(*(int *)(unaff_r4 + 0xc4) + 4);
  if (iVar5 < 2) goto LAB_0c6ab256;
  if (*(short *)(unaff_r4 + 0x1ca) < iVar5) {
    iVar9 = (int)(short)((short)iVar5 - *(short *)(unaff_r4 + 0x1ca));
  }
  else {
    iVar9 = 0;
  }
  if (9 < iVar5 - iVar9) {
    iVar9 = (int)(short)((short)iVar5 + -10);
  }
  if (0 < *(short *)(unaff_r4 + 0x1cc)) {
    iVar9 = 0;
  }
  FUN_0c6952cc(*(int *)(unaff_r4 + 0xc4),iVar5 + -1);
  uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  FUN_0c6952cc(*(undefined4 *)(unaff_r4 + 0xc4),iVar9);
  fVar14 = fVar19 - fVar19;
  unaff_d9 = CONCAT44(uVar3,fVar14);
  FUN_0c695598(*(undefined4 *)(unaff_r4 + 200),iVar9,iVar5);
  bVar13 = (byte)((uVar12 & 0xfffffff) >> 0x18);
  if (fVar14 != fRam0c6aafc4 && fVar14 < fRam0c6aafc4 == (NAN(fVar14) || NAN(fRam0c6aafc4))) {
    uVar8 = uVar12 & 0xfffffff | (uint)(fVar19 < 0.0) << 0x1f | (uint)(fVar19 == 0.0) << 0x1e;
    uVar7 = uVar8 | (uint)NAN(fVar19) << 0x1c;
    bVar13 = (byte)(uVar8 >> 0x18);
    if ((bool)(bVar13 >> 6 & 1) || bVar13 >> 7 != ((byte)(uVar7 >> 0x1c) & 1)) {
      iVar5 = FUN_0c6aadb0();
      bVar13 = (byte)(uVar7 >> 0x18);
      if (iVar5 == 0) goto LAB_0c6ab24a;
    }
    fVar16 = fVar19 / fVar14;
    uVar7 = uVar7 & 0xfffffff;
    bVar13 = (byte)(uVar7 >> 0x18);
    if (2.4 < fVar16) {
      cVar6 = *(char *)(unaff_r4 + 0x94) + '\x01';
      if (cVar6 == '\x7f') {
        *(undefined1 *)(unaff_r4 + 0x94) = 10;
      }
      else {
        *(char *)(unaff_r4 + 0x94) = cVar6;
        if (cVar6 < '\x04') goto LAB_0c6ab24a;
      }
      *(undefined4 *)(unaff_r4 + 0x1ac) = uVar3;
    }
    else {
      bVar10 = *(short *)(unaff_r4 + 0x204) == 6;
      fVar17 = (float)((uint)bVar10 * 0x3d23d70a + (uint)!bVar10 * 0x3dcccccd);
      *(undefined1 *)(unaff_r4 + 0x94) = 0;
      if (fVar16 != fVar17 && fVar16 < fVar17 == (NAN(fVar16) || NAN(fVar17))) {
        uVar8 = uVar7 | (uint)(fVar19 < 5.0) << 0x1f | (uint)(fVar19 == 5.0) << 0x1e;
        uVar12 = uVar8 | (uint)NAN(fVar19) << 0x1c;
        bVar13 = (byte)(uVar8 >> 0x18);
        uVar8 = (uint)*(ushort *)(unaff_r4 + 0xd0);
        if (((bool)(bVar13 >> 6 & 1) || bVar13 >> 7 != ((byte)(uVar12 >> 0x1c) & 1)) ||
           (uVar7 = uVar7 | (uint)(fVar14 < 10.0) << 0x1f | (uint)(fVar14 == 10.0) << 0x1e,
           uVar12 = uVar7 | (uint)NAN(fVar14) << 0x1c, bVar13 = (byte)(uVar7 >> 0x18),
           (bool)(bVar13 >> 6 & 1) || bVar13 >> 7 != ((byte)(uVar12 >> 0x1c) & 1))) {
          bVar13 = (byte)(uVar12 >> 0x18);
          if (uVar8 == 0) {
            uVar7 = uVar12 & 0xfffffff | (uint)(fVar16 < 0.2) << 0x1f |
                    (uint)(fVar16 == 0.2) << 0x1e | (uint)(0.2 <= fVar16) << 0x1d;
            bVar13 = (byte)(uVar7 >> 0x18);
            if ((int)uVar7 < 0) {
              fVar16 = 0.2;
            }
            *(float *)(unaff_r4 + 0x1ac) = fVar16;
          }
        }
        else {
          puVar11[uVar8 % 0x32 + 0x2b] = (uint)fVar16;
          uVar7 = uVar8 + 1 & 0xffff;
          if (uVar7 == 0xffff) {
            uVar7 = 0x22;
          }
          fVar17 = *(float *)(unaff_r4 + 0xd4);
          *(short *)(unaff_r4 + 0xd0) = (short)uVar7;
          if (1 < uVar7) {
            if (uVar7 == 2) {
              fVar17 = (fVar17 + *(float *)(unaff_r4 + 0xd8)) * 0.5;
            }
            else {
              if (0x31 < uVar7) {
                uVar7 = 0x32;
              }
              fVar18 = 0.0;
              iVar5 = 0;
              pfVar4 = (float *)(unaff_r4 + 0xd4);
              fVar20 = fVar17;
              do {
                fVar15 = *pfVar4;
                pfVar4 = pfVar4 + 1;
                uVar8 = uVar12 & 0xfffffff | (uint)(fVar17 < fVar15) << 0x1f |
                        (uint)(fVar17 == fVar15) << 0x1e;
                uVar12 = uVar8 | (uint)(NAN(fVar17) || NAN(fVar15)) << 0x1c;
                bVar10 = fVar15 < fVar20 == (NAN(fVar15) || NAN(fVar20));
                fVar20 = (float)((uint)(fVar15 != fVar20 && bVar10) * (int)fVar15 +
                                (uint)(fVar15 == fVar20 || !bVar10) * (int)fVar20);
                bVar13 = (byte)(uVar8 >> 0x18);
                iVar5 = iVar5 + 1;
                bVar10 = !(bool)(bVar13 >> 6 & 1);
                bVar1 = bVar13 >> 7 == ((byte)(uVar12 >> 0x1c) & 1);
                fVar17 = (float)((uint)(bVar10 && bVar1) * (int)fVar15 +
                                (uint)(!bVar10 || !bVar1) * (int)fVar17);
                fVar18 = fVar18 + fVar15;
              } while (iVar5 < (int)uVar7);
              fVar17 = ((fVar18 - fVar20) - fVar17) / (float)(longlong)(int)(uVar7 - 2);
            }
          }
          if (*(char *)(unaff_r4 + 0x206) < '2') {
            uVar7 = uVar12 & 0xfffffff | (uint)(fVar17 < 0.2) << 0x1f |
                    (uint)(fVar17 == 0.2) << 0x1e | (uint)(0.2 <= fVar17) << 0x1d;
            bVar13 = (byte)(uVar7 >> 0x18);
            fVar20 = fVar17;
            if (-1 < (int)uVar7) goto LAB_0c6ab23c;
            *(undefined4 *)(unaff_r4 + 0x1ac) = 0x3e4ccccd;
          }
          else {
            uVar7 = uVar12 & 0xfffffff | (uint)(fVar16 < 0.2) << 0x1f |
                    (uint)(fVar16 == 0.2) << 0x1e | (uint)(0.2 <= fVar16) << 0x1d;
            bVar13 = (byte)(uVar7 >> 0x18);
            fVar20 = fVar16;
            if ((int)uVar7 < 0) {
              fVar20 = 0.2;
            }
LAB_0c6ab23c:
            bVar13 = bVar13 & 0xf;
            *(float *)(unaff_r4 + 0x1ac) = fVar20;
            if (0.2 < fVar17) goto LAB_0c6ab24a;
          }
          FUN_0c67ddfc(fVar14);
          FUN_0c67ddfc(fVar19);
          FUN_0c67ddfc(fVar16);
          FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x1ac));
          FUN_0c67ddfc(fVar17);
          FUN_0c36f218(2,0x2ccd1241,0x2ccd121e,(int)cRam2cd5489a);
        }
      }
    }
  }
LAB_0c6ab24a:
  if (6 < *(short *)(unaff_r4 + 0x1cc)) {
    *(undefined4 *)(unaff_r4 + 0x1ac) = uVar3;
  }
LAB_0c6ab256:
  iVar5 = FUN_0c6aadb0(*(undefined4 *)(unaff_r4 + 0x1ac));
  uVar3 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  if (iVar5 == 0) {
    fVar19 = *(float *)(unaff_r4 + 0x7c);
    if ((char)(bVar13 & 0xf | (byte)(((uint)(fVar19 < 4.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar19 == 4.0) << 0x1e) >> 0x18) |
              (byte)(((uint)(4.0 <= fVar19) << 0x1d) >> 0x18)) < '\0') {
      *(float *)(unaff_r4 + 0x1a8) = fVar19;
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x1a8) = uVar3;
  }
  if (*(char *)(unaff_r4 + 0x35) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x1a4) = uVar3;
    *(undefined4 *)(unaff_r4 + 0x1a8) = uVar3;
  }
  return;
}


