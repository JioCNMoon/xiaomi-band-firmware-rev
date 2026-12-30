// FUN_0c6aaeb8 @ 0xc6aaeb8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c6aaeb8(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  float *pfVar3;
  char cVar4;
  uint uVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar6;
  undefined4 unaff_r6;
  uint uVar7;
  undefined1 unaff_r8;
  uint unaff_r9;
  int iVar8;
  int in_r12;
  int in_lr;
  char in_CY;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float unaff_s16;
  float fVar16;
  undefined8 unaff_d9;
  
  if (in_CY == '\0') {
LAB_0c6aafa0:
    if (in_lr != 0 || in_r12 != 0) {
      fVar10 = (float)FUN_0c67e6cc(param_1,param_2,param_3);
      FUN_0c6950e8(fVar10 / (float)unaff_d9,*(undefined4 *)(unaff_r4 + 0xa4));
    }
  }
  else {
    param_3 = *(int *)(*(int *)(unaff_r4 + 0x94) + 4);
    if ((param_3 != 1) ||
       (param_3 = unaff_r9 - (4 >= param_4), unaff_r9 != 0 || unaff_r9 < (4 < param_4)))
    goto LAB_0c6aafa0;
    FUN_0c695280(*(int *)(unaff_r4 + 0x94));
    FUN_0c695280(*(undefined4 *)(unaff_r4 + 0x98));
  }
  uVar2 = FUN_0c67e6cc(*(undefined4 *)(unaff_r4 + 0x20),*(undefined4 *)(unaff_r4 + 0x24));
  FUN_0c6950e8(uVar2,*(undefined4 *)(unaff_r4 + 0x94));
  if (*(int *)(*(int *)(unaff_r4 + 0x94) + 4) == 1) {
    *(undefined4 *)(unaff_r4 + 0x28) = *(undefined4 *)(unaff_r4 + 0x20);
    *(undefined4 *)(unaff_r4 + 0x2c) = *(undefined4 *)(unaff_r4 + 0x24);
    *(undefined4 *)(unaff_r4 + 0x88) = unaff_r5;
    *(undefined4 *)(unaff_r4 + 0x8c) = unaff_r6;
    if (*(int *)(unaff_r4 + 0x1c0) == 0 && *(int *)(unaff_r4 + 0x1c4) == 0) {
      *(undefined4 *)(unaff_r4 + 0x1c0) = unaff_r5;
      *(undefined4 *)(unaff_r4 + 0x1c4) = unaff_r6;
    }
  }
  uVar5 = *(uint *)(unaff_r4 + 0x20);
  uVar7 = uVar5 - *(uint *)(unaff_r4 + 0x58);
  iVar8 = (*(int *)(unaff_r4 + 0x24) - *(int *)(unaff_r4 + 0x5c)) -
          (uint)(uVar5 < *(uint *)(unaff_r4 + 0x58));
  *(uint *)(unaff_r4 + 0x58) = uVar5;
  *(int *)(unaff_r4 + 0x5c) = *(int *)(unaff_r4 + 0x24);
  *(undefined4 *)(unaff_r4 + 0x80) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x84) = unaff_r6;
  *(int *)(unaff_r4 + 0x38) = *(int *)(unaff_r4 + 0x38) + 1;
  FUN_0c6950e8(*(undefined4 *)(unaff_r4 + 0x174),*(undefined4 *)(unaff_r4 + 0x98));
  if (1 < *(int *)(*(int *)(unaff_r4 + 0x94) + 4)) {
    uVar5 = *(uint *)(unaff_r4 + 0x30);
    *(uint *)(unaff_r4 + 0x30) = uVar5 + uVar7;
    *(uint *)(unaff_r4 + 0x34) = iVar8 + *(int *)(unaff_r4 + 0x34) + (uint)CARRY4(uVar5,uVar7);
  }
  if (*(int *)(unaff_r4 + 0x30) == 2 && *(int *)(unaff_r4 + 0x34) == 0) {
    uVar5 = *(uint *)(unaff_r4 + 0x40);
    *(uint *)(unaff_r4 + 0x40) = uVar5 + uVar7;
    *(uint *)(unaff_r4 + 0x44) = iVar8 + *(int *)(unaff_r4 + 0x44) + (uint)CARRY4(uVar5,uVar7);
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
  fVar13 = *(float *)(unaff_r4 + 0x174);
  fVar10 = *(float *)(unaff_r4 + 0x178);
  if (fVar13 != fVar10 && fVar13 < fVar10 == (NAN(fVar13) || NAN(fVar10))) {
    *(float *)(unaff_r4 + 0x178) = fVar13;
  }
  fVar10 = *(float *)(unaff_r4 + 0x50);
  if ((fVar10 < 0.5 == NAN(fVar10)) && (fVar10 <= _FUN_0c6aafc0)) {
    *(float *)(unaff_r4 + 0x17c) = fVar10;
  }
  iVar8 = *(int *)(*(int *)(unaff_r4 + 0x9c) + 4);
  if (iVar8 < 2) goto LAB_0c6ab256;
  if (*(short *)(unaff_r4 + 0x1a2) < iVar8) {
    iVar6 = (int)(short)((short)iVar8 - *(short *)(unaff_r4 + 0x1a2));
  }
  else {
    iVar6 = 0;
  }
  if (9 < iVar8 - iVar6) {
    iVar6 = (int)(short)((short)iVar8 + -10);
  }
  if (0 < *(short *)(unaff_r4 + 0x1a4)) {
    iVar6 = 0;
  }
  fVar10 = (float)FUN_0c6952cc(*(int *)(unaff_r4 + 0x9c),iVar8 + -1);
  uVar2 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  fVar13 = (float)FUN_0c6952cc(*(undefined4 *)(unaff_r4 + 0x9c),iVar6);
  fVar10 = fVar10 - fVar13;
  unaff_d9 = CONCAT44(uVar2,fVar10);
  fVar13 = (float)FUN_0c695598(*(undefined4 *)(unaff_r4 + 0xa0),iVar6,iVar8);
  if ((fVar10 != 0.001 && fVar10 < 0.001 == NAN(fVar10)) &&
     ((fVar13 != 0.0 && fVar13 < 0.0 == NAN(fVar13) || (iVar8 = FUN_0c6aadb0(fVar13,0), iVar8 != 0))
     )) {
    fVar16 = fVar13 / fVar10;
    if (2.4 < fVar16) {
      cVar4 = *(char *)(unaff_r4 + 0x6c) + '\x01';
      if (cVar4 == '\x7f') {
        *(undefined1 *)(unaff_r4 + 0x6c) = 10;
      }
      else {
        *(char *)(unaff_r4 + 0x6c) = cVar4;
        if (cVar4 < '\x04') goto LAB_0c6ab24a;
      }
      *(undefined4 *)(unaff_r4 + 0x184) = uVar2;
    }
    else {
      fVar11 = 0.04;
      bVar9 = *(short *)(unaff_r4 + 0x1dc) == 6;
      fVar14 = (float)((uint)bVar9 * 0x3d23d70a + (uint)!bVar9 * 0x3dcccccd);
      *(undefined1 *)(unaff_r4 + 0x6c) = 0;
      if (fVar16 != fVar14 && fVar16 < fVar14 == (NAN(fVar16) || NAN(fVar14))) {
        uVar5 = (uint)*(ushort *)(unaff_r4 + 0xa8);
        if ((fVar13 == 5.0 || fVar13 < 5.0 != NAN(fVar13)) ||
           (fVar10 == 10.0 || fVar10 < 10.0 != NAN(fVar10))) {
          if (uVar5 == 0) {
            if ((int)((uint)(fVar16 < 0.2) << 0x1f) < 0) {
              fVar16 = 0.2;
            }
            *(float *)(unaff_r4 + 0x184) = fVar16;
          }
        }
        else {
          *(float *)(unaff_r4 + (uVar5 % 0x32) * 4 + 0xac) = fVar16;
          uVar5 = uVar5 + 1 & 0xffff;
          if (uVar5 == 0xffff) {
            uVar5 = 0x22;
          }
          fVar14 = *(float *)(unaff_r4 + 0xac);
          *(short *)(unaff_r4 + 0xa8) = (short)uVar5;
          if (1 < uVar5) {
            if (uVar5 == 2) {
              fVar14 = (fVar14 + *(float *)(unaff_r4 + 0xb0)) * 0.5;
            }
            else {
              if (0x31 < uVar5) {
                uVar5 = 0x32;
              }
              fVar15 = 0.0;
              iVar8 = 0;
              pfVar3 = (float *)(unaff_r4 + 0xac);
              fVar11 = fVar14;
              do {
                fVar12 = *pfVar3;
                pfVar3 = pfVar3 + 1;
                bVar9 = fVar12 < fVar11 == (NAN(fVar12) || NAN(fVar11));
                fVar11 = (float)((uint)(fVar12 != fVar11 && bVar9) * (int)fVar12 +
                                (uint)(fVar12 == fVar11 || !bVar9) * (int)fVar11);
                iVar8 = iVar8 + 1;
                bVar9 = fVar14 < fVar12 == (NAN(fVar14) || NAN(fVar12));
                fVar14 = (float)((uint)(fVar14 != fVar12 && bVar9) * (int)fVar12 +
                                (uint)(fVar14 == fVar12 || !bVar9) * (int)fVar14);
                fVar15 = fVar15 + fVar12;
              } while (iVar8 < (int)uVar5);
              fVar11 = (fVar15 - fVar11) - fVar14;
              fVar14 = fVar11 / (float)(longlong)(int)(uVar5 - 2);
            }
          }
          if (*(char *)(unaff_r4 + 0x1de) < '2') {
            fVar11 = fVar14;
            if (-1 < (int)((uint)(fVar14 < 0.2) << 0x1f)) goto LAB_0c6ab23c;
            *(undefined4 *)(unaff_r4 + 0x184) = 0x3e4ccccd;
          }
          else {
            iVar8 = (uint)(fVar16 < 0.2) << 0x1f;
            if (-1 < iVar8) {
              fVar11 = fVar16;
            }
            if (iVar8 < 0) {
              fVar11 = 0.2;
            }
LAB_0c6ab23c:
            *(float *)(unaff_r4 + 0x184) = fVar11;
            if (0.2 < fVar14) goto LAB_0c6ab24a;
          }
          FUN_0c67ddfc(fVar10);
          FUN_0c67ddfc(fVar13);
          FUN_0c67ddfc(fVar16);
          FUN_0c67ddfc(*(undefined4 *)(unaff_r4 + 0x184));
          FUN_0c67ddfc(fVar14);
          FUN_0c36f218(2,0x2ccd1241,0x2ccd121e,(int)cRam2cd5489a);
        }
      }
    }
  }
LAB_0c6ab24a:
  if (6 < *(short *)(unaff_r4 + 0x1a4)) {
    *(undefined4 *)(unaff_r4 + 0x184) = uVar2;
  }
LAB_0c6ab256:
  iVar8 = FUN_0c6aadb0(*(undefined4 *)(unaff_r4 + 0x184),0);
  uVar2 = (undefined4)((ulonglong)unaff_d9 >> 0x20);
  if (iVar8 == 0) {
    if ((int)((uint)(*(float *)(unaff_r4 + 0x54) < 4.0) << 0x1f) < 0) {
      *(float *)(unaff_r4 + 0x180) = *(float *)(unaff_r4 + 0x54);
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x180) = uVar2;
  }
  if (*(char *)(unaff_r4 + 0xd) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x17c) = uVar2;
    *(undefined4 *)(unaff_r4 + 0x180) = uVar2;
  }
  return;
}


