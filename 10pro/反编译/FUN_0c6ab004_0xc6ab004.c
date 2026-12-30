// FUN_0c6ab004 @ 0xc6ab004  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c6ab02e */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c6ab004(void)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  uint *unaff_r4;
  uint unaff_r5;
  int iVar9;
  uint unaff_r6;
  int unaff_r8;
  bool bVar10;
  uint in_fpscr;
  uint uVar11;
  byte bVar12;
  undefined8 in_d0;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 unaff_d8;
  undefined8 unaff_d9;
  undefined8 uVar20;
  
  uVar20 = FUN_0c67ddfc();
  uVar2 = FUN_0c67ddfc(unaff_r4[6]);
  uVar20 = FUN_0c6aef60(uVar2,(int)((ulonglong)in_d0 >> 0x20),(int)uVar20,
                        (int)((ulonglong)uVar20 >> 0x20));
  fVar18 = (float)uVar20;
  uVar3 = FUN_0c67e49c(fVar18,(int)((ulonglong)uVar20 >> 0x20));
  fVar13 = (float)((ulonglong)unaff_d8 >> 0x20);
  uVar11 = in_fpscr & 0xfffffff | (uint)(fVar13 == 30.0) << 0x1e | (uint)(30.0 <= fVar13) << 0x1d;
  bVar12 = (byte)(uVar11 >> 0x18);
  unaff_r4[0xc] = 0;
  unaff_r4[0xd] = 0;
  unaff_r4[0x10] = 0;
  unaff_r4[0x11] = 0;
  uVar8 = *unaff_r4;
  uVar6 = unaff_r4[1];
  unaff_r4[0x1e] = unaff_r5;
  unaff_r4[0x1f] = unaff_r6;
  unaff_r4[99] = uVar3;
  unaff_r4[0xe] = 0;
  if ((bool)(bVar12 >> 5 & 1) && !(bool)(bVar12 >> 6)) {
    if (uVar8 != 0 || uVar6 != 0) goto LAB_0c6ab28a;
  }
  else if (uVar8 == 0 && uVar6 == 0) {
    *unaff_r4 = 1;
    unaff_r4[1] = 0;
    if (unaff_r4[0x70] == 0 && unaff_r4[0x71] == 0) {
      unaff_r4[0x70] = unaff_r5;
      unaff_r4[0x71] = unaff_r6;
    }
  }
  else {
LAB_0c6ab28a:
    *unaff_r4 = uVar8 + 1;
    unaff_r4[1] = uVar6 + (0xfffffffe < uVar8);
  }
  unaff_r4[4] = unaff_r4[6];
  unaff_r4[5] = unaff_r4[7];
  iVar4 = FUN_0c6aadb0(uVar3);
  if (iVar4 != 0) {
    unaff_r4[0x67] = unaff_r4[0x67] + 1;
  }
  if ((unaff_r8 != 0) || ((char)unaff_r4[0x68] != '\0')) {
    uVar3 = unaff_r4[0x24];
    *(char *)(unaff_r4 + 0x24) = (char)unaff_r8;
    *(char *)((int)unaff_r4 + 0x91) = (char)uVar3;
  }
  unaff_r4[0x18] = unaff_r4[0x5d];
  FUN_0c6950e8(unaff_r4[0x27]);
  FUN_0c6950e8((float)unaff_d8 / (float)unaff_d9,unaff_r4[0x28]);
  fVar15 = (float)unaff_r4[0x5d];
  fVar13 = (float)unaff_r4[0x5e];
  if (fVar15 != fVar13 && fVar15 < fVar13 == (NAN(fVar15) || NAN(fVar13))) {
    unaff_r4[0x5e] = (uint)fVar15;
  }
  fVar13 = (float)unaff_r4[0x14];
  uVar3 = uVar11 & 0xfffffff | (uint)(fVar13 < 0.5) << 0x1f;
  uVar6 = uVar3 | (uint)NAN(fVar13) << 0x1c;
  if ((byte)(uVar3 >> 0x1f) == ((byte)(uVar6 >> 0x1c) & 1)) {
    uVar6 = uVar11 & 0xfffffff | (uint)(fVar13 == _FUN_0c6aafc0) << 0x1e |
            (uint)(_FUN_0c6aafc0 <= fVar13) << 0x1d;
    bVar12 = (byte)(uVar6 >> 0x18);
    if (!(bool)(bVar12 >> 5 & 1) || (bool)(bVar12 >> 6)) {
      unaff_r4[0x5f] = (uint)fVar13;
    }
  }
  bVar12 = (byte)(uVar6 >> 0x18);
  iVar4 = *(int *)(unaff_r4[0x27] + 4);
  if (iVar4 < 2) goto LAB_0c6ab256;
  if (*(short *)((int)unaff_r4 + 0x1a2) < iVar4) {
    iVar9 = (int)(short)((short)iVar4 - *(short *)((int)unaff_r4 + 0x1a2));
  }
  else {
    iVar9 = 0;
  }
  if (9 < iVar4 - iVar9) {
    iVar9 = (int)(short)((short)iVar4 + -10);
  }
  if (0 < (short)unaff_r4[0x69]) {
    iVar9 = 0;
  }
  FUN_0c6952cc(unaff_r4[0x27],iVar4 + -1);
  uVar11 = (uint)((ulonglong)unaff_d9 >> 0x20);
  FUN_0c6952cc(unaff_r4[0x27],iVar9);
  fVar13 = fVar18 - fVar18;
  unaff_d9 = CONCAT44(uVar11,fVar13);
  FUN_0c695598(unaff_r4[0x28],iVar9,iVar4);
  bVar12 = (byte)((uVar6 & 0xfffffff) >> 0x18);
  if (fVar13 != fRam0c6aafc4 && fVar13 < fRam0c6aafc4 == (NAN(fVar13) || NAN(fRam0c6aafc4))) {
    uVar6 = uVar6 & 0xfffffff | (uint)(fVar18 < 0.0) << 0x1f | (uint)(fVar18 == 0.0) << 0x1e;
    uVar3 = uVar6 | (uint)NAN(fVar18) << 0x1c;
    bVar12 = (byte)(uVar6 >> 0x18);
    if ((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
      iVar4 = FUN_0c6aadb0();
      bVar12 = (byte)(uVar3 >> 0x18);
      if (iVar4 == 0) goto LAB_0c6ab24a;
    }
    fVar15 = fVar18 / fVar13;
    uVar3 = uVar3 & 0xfffffff;
    bVar12 = (byte)(uVar3 >> 0x18);
    if (2.4 < fVar15) {
      cVar7 = (char)unaff_r4[0x1b] + '\x01';
      if (cVar7 == '\x7f') {
        *(undefined1 *)(unaff_r4 + 0x1b) = 10;
      }
      else {
        *(char *)(unaff_r4 + 0x1b) = cVar7;
        if (cVar7 < '\x04') goto LAB_0c6ab24a;
      }
      unaff_r4[0x61] = uVar11;
    }
    else {
      bVar10 = (short)unaff_r4[0x77] == 6;
      fVar16 = (float)((uint)bVar10 * 0x3d23d70a + (uint)!bVar10 * 0x3dcccccd);
      *(undefined1 *)(unaff_r4 + 0x1b) = 0;
      if (fVar15 != fVar16 && fVar15 < fVar16 == (NAN(fVar15) || NAN(fVar16))) {
        uVar6 = uVar3 | (uint)(fVar18 < 5.0) << 0x1f | (uint)(fVar18 == 5.0) << 0x1e;
        uVar8 = uVar6 | (uint)NAN(fVar18) << 0x1c;
        bVar12 = (byte)(uVar6 >> 0x18);
        uVar6 = (uint)(ushort)unaff_r4[0x2a];
        if (((bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(uVar8 >> 0x1c) & 1)) ||
           (uVar3 = uVar3 | (uint)(fVar13 < 10.0) << 0x1f | (uint)(fVar13 == 10.0) << 0x1e,
           uVar8 = uVar3 | (uint)NAN(fVar13) << 0x1c, bVar12 = (byte)(uVar3 >> 0x18),
           (bool)(bVar12 >> 6 & 1) || bVar12 >> 7 != ((byte)(uVar8 >> 0x1c) & 1))) {
          bVar12 = (byte)(uVar8 >> 0x18);
          if (uVar6 == 0) {
            uVar3 = uVar8 & 0xfffffff | (uint)(fVar15 < 0.2) << 0x1f | (uint)(fVar15 == 0.2) << 0x1e
                    | (uint)(0.2 <= fVar15) << 0x1d;
            bVar12 = (byte)(uVar3 >> 0x18);
            if ((int)uVar3 < 0) {
              fVar15 = 0.2;
            }
            unaff_r4[0x61] = (uint)fVar15;
          }
        }
        else {
          unaff_r4[uVar6 % 0x32 + 0x2b] = (uint)fVar15;
          uVar3 = uVar6 + 1 & 0xffff;
          if (uVar3 == 0xffff) {
            uVar3 = 0x22;
          }
          fVar16 = (float)unaff_r4[0x2b];
          *(short *)(unaff_r4 + 0x2a) = (short)uVar3;
          if (1 < uVar3) {
            if (uVar3 == 2) {
              fVar16 = (fVar16 + (float)unaff_r4[0x2c]) * 0.5;
            }
            else {
              if (0x31 < uVar3) {
                uVar3 = 0x32;
              }
              fVar17 = 0.0;
              iVar4 = 0;
              pfVar5 = (float *)(unaff_r4 + 0x2b);
              fVar19 = fVar16;
              do {
                fVar14 = *pfVar5;
                pfVar5 = pfVar5 + 1;
                uVar6 = uVar8 & 0xfffffff | (uint)(fVar16 < fVar14) << 0x1f |
                        (uint)(fVar16 == fVar14) << 0x1e;
                uVar8 = uVar6 | (uint)(NAN(fVar16) || NAN(fVar14)) << 0x1c;
                bVar10 = fVar14 < fVar19 == (NAN(fVar14) || NAN(fVar19));
                fVar19 = (float)((uint)(fVar14 != fVar19 && bVar10) * (int)fVar14 +
                                (uint)(fVar14 == fVar19 || !bVar10) * (int)fVar19);
                bVar12 = (byte)(uVar6 >> 0x18);
                iVar4 = iVar4 + 1;
                bVar10 = !(bool)(bVar12 >> 6 & 1);
                bVar1 = bVar12 >> 7 == ((byte)(uVar8 >> 0x1c) & 1);
                fVar16 = (float)((uint)(bVar10 && bVar1) * (int)fVar14 +
                                (uint)(!bVar10 || !bVar1) * (int)fVar16);
                fVar17 = fVar17 + fVar14;
              } while (iVar4 < (int)uVar3);
              fVar16 = ((fVar17 - fVar19) - fVar16) / (float)(longlong)(int)(uVar3 - 2);
            }
          }
          if (*(char *)((int)unaff_r4 + 0x1de) < '2') {
            uVar3 = uVar8 & 0xfffffff | (uint)(fVar16 < 0.2) << 0x1f | (uint)(fVar16 == 0.2) << 0x1e
                    | (uint)(0.2 <= fVar16) << 0x1d;
            bVar12 = (byte)(uVar3 >> 0x18);
            fVar19 = fVar16;
            if (-1 < (int)uVar3) goto LAB_0c6ab23c;
            unaff_r4[0x61] = 0x3e4ccccd;
          }
          else {
            uVar3 = uVar8 & 0xfffffff | (uint)(fVar15 < 0.2) << 0x1f | (uint)(fVar15 == 0.2) << 0x1e
                    | (uint)(0.2 <= fVar15) << 0x1d;
            bVar12 = (byte)(uVar3 >> 0x18);
            fVar19 = fVar15;
            if ((int)uVar3 < 0) {
              fVar19 = 0.2;
            }
LAB_0c6ab23c:
            bVar12 = bVar12 & 0xf;
            unaff_r4[0x61] = (uint)fVar19;
            if (0.2 < fVar16) goto LAB_0c6ab24a;
          }
          FUN_0c67ddfc(fVar13);
          FUN_0c67ddfc(fVar18);
          FUN_0c67ddfc(fVar15);
          FUN_0c67ddfc(unaff_r4[0x61]);
          FUN_0c67ddfc(fVar16);
          FUN_0c36f218(2,0x2ccd1241,0x2ccd121e,(int)cRam2cd5489a);
        }
      }
    }
  }
LAB_0c6ab24a:
  if (6 < (short)unaff_r4[0x69]) {
    unaff_r4[0x61] = uVar11;
  }
LAB_0c6ab256:
  iVar4 = FUN_0c6aadb0(unaff_r4[0x61]);
  uVar11 = (uint)((ulonglong)unaff_d9 >> 0x20);
  if (iVar4 == 0) {
    fVar18 = (float)unaff_r4[0x15];
    if ((char)(bVar12 & 0xf | (byte)(((uint)(fVar18 < 4.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar18 == 4.0) << 0x1e) >> 0x18) |
              (byte)(((uint)(4.0 <= fVar18) << 0x1d) >> 0x18)) < '\0') {
      unaff_r4[0x60] = (uint)fVar18;
    }
  }
  else {
    unaff_r4[0x60] = uVar11;
  }
  if (*(char *)((int)unaff_r4 + 0xd) == '\0') {
    unaff_r4[0x5f] = uVar11;
    unaff_r4[0x60] = uVar11;
  }
  return;
}


