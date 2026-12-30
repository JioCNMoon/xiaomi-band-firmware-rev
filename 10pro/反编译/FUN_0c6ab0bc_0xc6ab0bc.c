// FUN_0c6ab0bc @ 0xc6ab0bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6ab0bc(undefined4 param_1)

{
  float *pfVar1;
  char cVar2;
  uint uVar3;
  int unaff_r4;
  int iVar4;
  int iVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float unaff_s16;
  float fVar13;
  undefined8 unaff_d9;
  undefined4 uVar14;
  
  *(undefined4 *)(unaff_r4 + 0x60) = param_1;
  FUN_0c6950e8();
  FUN_0c6950e8(unaff_s16 / (float)unaff_d9,*(undefined4 *)(unaff_r4 + 0xa0));
  fVar10 = *(float *)(unaff_r4 + 0x174);
  fVar7 = *(float *)(unaff_r4 + 0x178);
  if (fVar10 != fVar7 && fVar10 < fVar7 == (NAN(fVar10) || NAN(fVar7))) {
    *(float *)(unaff_r4 + 0x178) = fVar10;
  }
  fVar7 = *(float *)(unaff_r4 + 0x50);
  if ((fVar7 < 0.5 == NAN(fVar7)) && (fVar7 <= _FUN_0c6aafc0)) {
    *(float *)(unaff_r4 + 0x17c) = fVar7;
  }
  iVar5 = *(int *)(*(int *)(unaff_r4 + 0x9c) + 4);
  if (iVar5 < 2) goto LAB_0c6ab256;
  if (*(short *)(unaff_r4 + 0x1a2) < iVar5) {
    iVar4 = (int)(short)((short)iVar5 - *(short *)(unaff_r4 + 0x1a2));
  }
  else {
    iVar4 = 0;
  }
  if (9 < iVar5 - iVar4) {
    iVar4 = (int)(short)((short)iVar5 + -10);
  }
  if (0 < *(short *)(unaff_r4 + 0x1a4)) {
    iVar4 = 0;
  }
  fVar7 = (float)FUN_0c6952cc(*(int *)(unaff_r4 + 0x9c),iVar5 + -1);
  uVar14 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  fVar10 = (float)FUN_0c6952cc(*(undefined4 *)(unaff_r4 + 0x9c),iVar4);
  fVar7 = fVar7 - fVar10;
  unaff_d9 = CONCAT44(uVar14,fVar7);
  fVar10 = (float)FUN_0c695598(*(undefined4 *)(unaff_r4 + 0xa0),iVar4,iVar5);
  if ((fVar7 != fRam0c6aafc4 && fVar7 < fRam0c6aafc4 == (NAN(fVar7) || NAN(fRam0c6aafc4))) &&
     ((fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10) || (iVar5 = FUN_0c6aadb0(fVar10,0), iVar5 != 0))
     )) {
    fVar13 = fVar10 / fVar7;
    if (2.4 < fVar13) {
      cVar2 = *(char *)(unaff_r4 + 0x6c) + '\x01';
      if (cVar2 == '\x7f') {
        *(undefined1 *)(unaff_r4 + 0x6c) = 10;
      }
      else {
        *(char *)(unaff_r4 + 0x6c) = cVar2;
        if (cVar2 < '\x04') goto LAB_0c6ab24a;
      }
      *(undefined4 *)(unaff_r4 + 0x184) = uVar14;
    }
    else {
      fVar8 = 0.04;
      bVar6 = *(short *)(unaff_r4 + 0x1dc) == 6;
      fVar11 = (float)((uint)bVar6 * 0x3d23d70a + (uint)!bVar6 * 0x3dcccccd);
      *(undefined1 *)(unaff_r4 + 0x6c) = 0;
      if (fVar13 != fVar11 && fVar13 < fVar11 == (NAN(fVar13) || NAN(fVar11))) {
        uVar3 = (uint)*(ushort *)(unaff_r4 + 0xa8);
        if ((fVar10 == 5.0 || fVar10 < 5.0 != NAN(fVar10)) ||
           (fVar7 == 10.0 || fVar7 < 10.0 != NAN(fVar7))) {
          if (uVar3 == 0) {
            if ((int)((uint)(fVar13 < 0.2) << 0x1f) < 0) {
              fVar13 = 0.2;
            }
            *(float *)(unaff_r4 + 0x184) = fVar13;
          }
        }
        else {
          *(float *)(unaff_r4 + (uVar3 % 0x32) * 4 + 0xac) = fVar13;
          uVar3 = uVar3 + 1 & 0xffff;
          if (uVar3 == 0xffff) {
            uVar3 = 0x22;
          }
          fVar11 = *(float *)(unaff_r4 + 0xac);
          *(short *)(unaff_r4 + 0xa8) = (short)uVar3;
          if (1 < uVar3) {
            if (uVar3 == 2) {
              fVar11 = (fVar11 + *(float *)(unaff_r4 + 0xb0)) * 0.5;
            }
            else {
              if (0x31 < uVar3) {
                uVar3 = 0x32;
              }
              fVar12 = 0.0;
              iVar5 = 0;
              pfVar1 = (float *)(unaff_r4 + 0xac);
              fVar8 = fVar11;
              do {
                fVar9 = *pfVar1;
                pfVar1 = pfVar1 + 1;
                bVar6 = fVar9 < fVar8 == (NAN(fVar9) || NAN(fVar8));
                fVar8 = (float)((uint)(fVar9 != fVar8 && bVar6) * (int)fVar9 +
                               (uint)(fVar9 == fVar8 || !bVar6) * (int)fVar8);
                iVar5 = iVar5 + 1;
                bVar6 = fVar11 < fVar9 == (NAN(fVar11) || NAN(fVar9));
                fVar11 = (float)((uint)(fVar11 != fVar9 && bVar6) * (int)fVar9 +
                                (uint)(fVar11 == fVar9 || !bVar6) * (int)fVar11);
                fVar12 = fVar12 + fVar9;
              } while (iVar5 < (int)uVar3);
              fVar8 = (fVar12 - fVar8) - fVar11;
              fVar11 = fVar8 / (float)(longlong)(int)(uVar3 - 2);
            }
          }
          if (*(char *)(unaff_r4 + 0x1de) < '2') {
            fVar8 = fVar11;
            if (-1 < (int)((uint)(fVar11 < 0.2) << 0x1f)) goto LAB_0c6ab23c;
            *(undefined4 *)(unaff_r4 + 0x184) = 0x3e4ccccd;
          }
          else {
            iVar5 = (uint)(fVar13 < 0.2) << 0x1f;
            if (-1 < iVar5) {
              fVar8 = fVar13;
            }
            if (iVar5 < 0) {
              fVar8 = 0.2;
            }
LAB_0c6ab23c:
            *(float *)(unaff_r4 + 0x184) = fVar8;
            if (0.2 < fVar11) goto LAB_0c6ab24a;
          }
          FUN_0c67ddfc(fVar7);
          FUN_0c67ddfc(fVar10);
          FUN_0c67ddfc(fVar13);
          FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x184));
          FUN_0c67ddfc(fVar11);
          FUN_0c36f218(2,0x2ccd1241,0x2ccd121e,(int)cRam2cd5489a);
        }
      }
    }
  }
LAB_0c6ab24a:
  if (6 < *(short *)(unaff_r4 + 0x1a4)) {
    *(undefined4 *)(unaff_r4 + 0x184) = uVar14;
  }
LAB_0c6ab256:
  iVar5 = FUN_0c6aadb0(*(undefined4 *)(unaff_r4 + 0x184),0);
  uVar14 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  if (iVar5 == 0) {
    if ((int)((uint)(*(float *)(unaff_r4 + 0x54) < 4.0) << 0x1f) < 0) {
      *(float *)(unaff_r4 + 0x180) = *(float *)(unaff_r4 + 0x54);
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x180) = uVar14;
  }
  if (*(char *)(unaff_r4 + 0xd) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x17c) = uVar14;
    *(undefined4 *)(unaff_r4 + 0x180) = uVar14;
  }
  return;
}


