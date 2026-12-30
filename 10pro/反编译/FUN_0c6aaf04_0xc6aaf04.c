// FUN_0c6aaf04 @ 0xc6aaf04  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6aaf04(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  float *pfVar2;
  char cVar3;
  uint uVar4;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  undefined4 unaff_r6;
  uint uVar6;
  undefined1 unaff_r8;
  int iVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float unaff_s16;
  float fVar15;
  undefined8 unaff_d9;
  undefined4 uVar16;
  
  *(undefined4 *)(unaff_r4 + 0x88) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x8c) = unaff_r6;
  if (param_4 == 0 && param_3 == 0) {
    *(undefined4 *)(unaff_r4 + 0x1c0) = unaff_r5;
    *(undefined4 *)(unaff_r4 + 0x1c4) = unaff_r6;
  }
  uVar4 = *(uint *)(unaff_r4 + 0x20);
  uVar6 = uVar4 - *(uint *)(unaff_r4 + 0x58);
  iVar7 = (*(int *)(unaff_r4 + 0x24) - *(int *)(unaff_r4 + 0x5c)) -
          (uint)(uVar4 < *(uint *)(unaff_r4 + 0x58));
  *(uint *)(unaff_r4 + 0x58) = uVar4;
  *(int *)(unaff_r4 + 0x5c) = *(int *)(unaff_r4 + 0x24);
  *(undefined4 *)(unaff_r4 + 0x80) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x84) = unaff_r6;
  *(int *)(unaff_r4 + 0x38) = *(int *)(unaff_r4 + 0x38) + 1;
  FUN_0c6950e8(*(undefined4 *)(unaff_r4 + 0x174),*(undefined4 *)(unaff_r4 + 0x98));
  if (1 < *(int *)(*(int *)(unaff_r4 + 0x94) + 4)) {
    uVar4 = *(uint *)(unaff_r4 + 0x30);
    *(uint *)(unaff_r4 + 0x30) = uVar4 + uVar6;
    *(uint *)(unaff_r4 + 0x34) = iVar7 + *(int *)(unaff_r4 + 0x34) + (uint)CARRY4(uVar4,uVar6);
  }
  if (*(int *)(unaff_r4 + 0x30) == 2 && *(int *)(unaff_r4 + 0x34) == 0) {
    uVar4 = *(uint *)(unaff_r4 + 0x40);
    *(uint *)(unaff_r4 + 0x40) = uVar4 + uVar6;
    *(uint *)(unaff_r4 + 0x44) = iVar7 + *(int *)(unaff_r4 + 0x44) + (uint)CARRY4(uVar4,uVar6);
  }
  if (*(char *)(unaff_r4 + 0x90) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x4c) = *(undefined4 *)(unaff_r4 + 0x60);
  }
  uVar1 = *(undefined1 *)(unaff_r4 + 0x90);
  *(undefined1 *)(unaff_r4 + 0x90) = unaff_r8;
  *(undefined1 *)(unaff_r4 + 0x91) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x60) = *(undefined4 *)(unaff_r4 + 0x174);
  FUN_0c6950e8(*(undefined4 *)(unaff_r4 + 0x9c));
  FUN_0c6950e8(unaff_s16 / (float)unaff_d9,*(undefined4 *)(unaff_r4 + 0xa0));
  fVar12 = *(float *)(unaff_r4 + 0x174);
  fVar9 = *(float *)(unaff_r4 + 0x178);
  if (fVar12 != fVar9 && fVar12 < fVar9 == (NAN(fVar12) || NAN(fVar9))) {
    *(float *)(unaff_r4 + 0x178) = fVar12;
  }
  fVar9 = *(float *)(unaff_r4 + 0x50);
  if ((fVar9 < 0.5 == NAN(fVar9)) && (fVar9 <= _FUN_0c6aafc0)) {
    *(float *)(unaff_r4 + 0x17c) = fVar9;
  }
  iVar7 = *(int *)(*(int *)(unaff_r4 + 0x9c) + 4);
  if (iVar7 < 2) goto LAB_0c6ab256;
  if (*(short *)(unaff_r4 + 0x1a2) < iVar7) {
    iVar5 = (int)(short)((short)iVar7 - *(short *)(unaff_r4 + 0x1a2));
  }
  else {
    iVar5 = 0;
  }
  if (9 < iVar7 - iVar5) {
    iVar5 = (int)(short)((short)iVar7 + -10);
  }
  if (0 < *(short *)(unaff_r4 + 0x1a4)) {
    iVar5 = 0;
  }
  fVar9 = (float)FUN_0c6952cc(*(int *)(unaff_r4 + 0x9c),iVar7 + -1);
  uVar16 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  fVar12 = (float)FUN_0c6952cc(*(undefined4 *)(unaff_r4 + 0x9c),iVar5);
  fVar9 = fVar9 - fVar12;
  unaff_d9 = CONCAT44(uVar16,fVar9);
  fVar12 = (float)FUN_0c695598(*(undefined4 *)(unaff_r4 + 0xa0),iVar5,iVar7);
  if ((fVar9 != 0.001 && fVar9 < 0.001 == NAN(fVar9)) &&
     ((fVar12 != 0.0 && fVar12 < 0.0 == NAN(fVar12) || (iVar7 = FUN_0c6aadb0(fVar12,0), iVar7 != 0))
     )) {
    fVar15 = fVar12 / fVar9;
    if (2.4 < fVar15) {
      cVar3 = *(char *)(unaff_r4 + 0x6c) + '\x01';
      if (cVar3 == '\x7f') {
        *(undefined1 *)(unaff_r4 + 0x6c) = 10;
      }
      else {
        *(char *)(unaff_r4 + 0x6c) = cVar3;
        if (cVar3 < '\x04') goto LAB_0c6ab24a;
      }
      *(undefined4 *)(unaff_r4 + 0x184) = uVar16;
    }
    else {
      fVar10 = 0.04;
      bVar8 = *(short *)(unaff_r4 + 0x1dc) == 6;
      fVar13 = (float)((uint)bVar8 * 0x3d23d70a + (uint)!bVar8 * 0x3dcccccd);
      *(undefined1 *)(unaff_r4 + 0x6c) = 0;
      if (fVar15 != fVar13 && fVar15 < fVar13 == (NAN(fVar15) || NAN(fVar13))) {
        uVar4 = (uint)*(ushort *)(unaff_r4 + 0xa8);
        if ((fVar12 == 5.0 || fVar12 < 5.0 != NAN(fVar12)) ||
           (fVar9 == 10.0 || fVar9 < 10.0 != NAN(fVar9))) {
          if (uVar4 == 0) {
            if ((int)((uint)(fVar15 < 0.2) << 0x1f) < 0) {
              fVar15 = 0.2;
            }
            *(float *)(unaff_r4 + 0x184) = fVar15;
          }
        }
        else {
          *(float *)(unaff_r4 + (uVar4 % 0x32) * 4 + 0xac) = fVar15;
          uVar4 = uVar4 + 1 & 0xffff;
          if (uVar4 == 0xffff) {
            uVar4 = 0x22;
          }
          fVar13 = *(float *)(unaff_r4 + 0xac);
          *(short *)(unaff_r4 + 0xa8) = (short)uVar4;
          if (1 < uVar4) {
            if (uVar4 == 2) {
              fVar13 = (fVar13 + *(float *)(unaff_r4 + 0xb0)) * 0.5;
            }
            else {
              if (0x31 < uVar4) {
                uVar4 = 0x32;
              }
              fVar14 = 0.0;
              iVar7 = 0;
              pfVar2 = (float *)(unaff_r4 + 0xac);
              fVar10 = fVar13;
              do {
                fVar11 = *pfVar2;
                pfVar2 = pfVar2 + 1;
                bVar8 = fVar11 < fVar10 == (NAN(fVar11) || NAN(fVar10));
                fVar10 = (float)((uint)(fVar11 != fVar10 && bVar8) * (int)fVar11 +
                                (uint)(fVar11 == fVar10 || !bVar8) * (int)fVar10);
                iVar7 = iVar7 + 1;
                bVar8 = fVar13 < fVar11 == (NAN(fVar13) || NAN(fVar11));
                fVar13 = (float)((uint)(fVar13 != fVar11 && bVar8) * (int)fVar11 +
                                (uint)(fVar13 == fVar11 || !bVar8) * (int)fVar13);
                fVar14 = fVar14 + fVar11;
              } while (iVar7 < (int)uVar4);
              fVar10 = (fVar14 - fVar10) - fVar13;
              fVar13 = fVar10 / (float)(longlong)(int)(uVar4 - 2);
            }
          }
          if (*(char *)(unaff_r4 + 0x1de) < '2') {
            fVar10 = fVar13;
            if (-1 < (int)((uint)(fVar13 < 0.2) << 0x1f)) goto LAB_0c6ab23c;
            *(undefined4 *)(unaff_r4 + 0x184) = 0x3e4ccccd;
          }
          else {
            iVar7 = (uint)(fVar15 < 0.2) << 0x1f;
            if (-1 < iVar7) {
              fVar10 = fVar15;
            }
            if (iVar7 < 0) {
              fVar10 = 0.2;
            }
LAB_0c6ab23c:
            *(float *)(unaff_r4 + 0x184) = fVar10;
            if (0.2 < fVar13) goto LAB_0c6ab24a;
          }
          FUN_0c67ddfc(fVar9);
          FUN_0c67ddfc(fVar12);
          FUN_0c67ddfc(fVar15);
          FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x184));
          FUN_0c67ddfc(fVar13);
          FUN_0c36f218(2,0x2ccd1241,0x2ccd121e,(int)cRam2cd5489a);
        }
      }
    }
  }
LAB_0c6ab24a:
  if (6 < *(short *)(unaff_r4 + 0x1a4)) {
    *(undefined4 *)(unaff_r4 + 0x184) = uVar16;
  }
LAB_0c6ab256:
  iVar7 = FUN_0c6aadb0(*(undefined4 *)(unaff_r4 + 0x184),0);
  uVar16 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  if (iVar7 == 0) {
    if ((int)((uint)(*(float *)(unaff_r4 + 0x54) < 4.0) << 0x1f) < 0) {
      *(float *)(unaff_r4 + 0x180) = *(float *)(unaff_r4 + 0x54);
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x180) = uVar16;
  }
  if (*(char *)(unaff_r4 + 0xd) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x17c) = uVar16;
    *(undefined4 *)(unaff_r4 + 0x180) = uVar16;
  }
  return;
}


