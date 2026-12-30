// FUN_0c404e0c @ 0xc404e0c  (thumb)

void FUN_0c404e0c(void)

{
  undefined1 uVar1;
  float *pfVar2;
  undefined4 uVar3;
  char cVar4;
  int in_r3;
  uint uVar5;
  int unaff_r4;
  undefined4 unaff_r5;
  int iVar6;
  undefined4 unaff_r6;
  undefined1 unaff_r7;
  uint uVar7;
  int iVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float unaff_s16;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined8 unaff_d9;
  float fVar18;
  undefined8 uVar19;
  
  if (in_r3 == 1) {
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
  analysis_forcast_off_ui_data(*(undefined4 *)(unaff_r4 + 0x174),*(undefined4 *)(unaff_r4 + 0x98));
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
  *(undefined1 *)(unaff_r4 + 0x90) = unaff_r7;
  *(undefined1 *)(unaff_r4 + 0x91) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x60) = *(undefined4 *)(unaff_r4 + 0x174);
  analysis_forcast_off_ui_data(*(undefined4 *)(unaff_r4 + 0x9c));
  analysis_forcast_off_ui_data
            (unaff_s16 / (float)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(unaff_r4 + 0xa0));
  fVar12 = *(float *)(unaff_r4 + 0x174);
  fVar10 = *(float *)(unaff_r4 + 0x178);
  if (fVar12 != fVar10 && fVar12 < fVar10 == (NAN(fVar12) || NAN(fVar10))) {
    *(float *)(unaff_r4 + 0x178) = fVar12;
  }
  fVar10 = *(float *)(unaff_r4 + 0x50);
  if ((fVar10 < 0.5 == NAN(fVar10)) && (fVar10 <= 1.8)) {
    *(float *)(unaff_r4 + 0x17c) = fVar10;
  }
  iVar8 = *(int *)(*(int *)(unaff_r4 + 0x9c) + 4);
  if (iVar8 < 2) goto FUN_0c4051b0;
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
  fVar10 = (float)FUN_0c3f44bc(*(int *)(unaff_r4 + 0x9c),iVar8 + -1);
  fVar12 = (float)FUN_0c3f44bc(*(undefined4 *)(unaff_r4 + 0x9c),iVar6);
  fVar10 = fVar10 - fVar12;
  fVar12 = (float)FUN_0c3f47c0(*(undefined4 *)(unaff_r4 + 0xa0),iVar6,iVar8);
  if ((fVar10 != 0.001 && fVar10 < 0.001 == NAN(fVar10)) &&
     ((fVar12 != 0.0 && fVar12 < 0.0 == NAN(fVar12) || (iVar8 = FUN_0c3fc3c0(fVar12,0), iVar8 != 0))
     )) {
    uVar16 = (undefined4)unaff_d9;
    fVar18 = fVar12 / fVar10;
    unaff_d9 = CONCAT44(fVar18,uVar16);
    uVar19 = FUN_0c486028();
    uVar3 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar17 = (undefined4)uVar19;
    iVar8 = FUN_0c4865d0(uVar17,uVar3,0x33333333,0x40033333);
    if (iVar8 == 0) {
      cVar4 = *(char *)(unaff_r4 + 0x6c) + '\x01';
      if (cVar4 == '\x7f') {
        *(undefined1 *)(unaff_r4 + 0x6c) = 10;
      }
      else {
        *(char *)(unaff_r4 + 0x6c) = cVar4;
        if (cVar4 < '\x04') goto LAB_0c4051a4;
      }
      *(undefined4 *)(unaff_r4 + 0x184) = uVar16;
    }
    else {
      bVar9 = *(short *)(unaff_r4 + 0x1dc) == 6;
      fVar13 = (float)((uint)bVar9 * 0x3d23d70a + (uint)!bVar9 * 0x3dcccccd);
      *(undefined1 *)(unaff_r4 + 0x6c) = 0;
      if (fVar18 != fVar13 && fVar18 < fVar13 == (NAN(fVar18) || NAN(fVar13))) {
        uVar5 = (uint)*(ushort *)(unaff_r4 + 0xa8);
        if ((fVar12 == 5.0 || fVar12 < 5.0 != NAN(fVar12)) ||
           (fVar10 == 10.0 || fVar10 < 10.0 != NAN(fVar10))) {
          if (uVar5 == 0) {
            iVar8 = FUN_0c4865bc(uVar17,uVar3,0x9999999a,0x3fc99999);
            iVar8 = (uint)(iVar8 == 0) * (int)fVar18 + (uint)(iVar8 != 0) * 0x3e4ccccd;
            unaff_d9 = CONCAT44(iVar8,uVar16);
            *(int *)(unaff_r4 + 0x184) = iVar8;
          }
        }
        else {
          *(float *)(unaff_r4 + (uVar5 % 0x32) * 4 + 0xac) = fVar18;
          uVar5 = uVar5 + 1 & 0xffff;
          if (uVar5 == 0xffff) {
            uVar5 = 0x22;
          }
          fVar13 = *(float *)(unaff_r4 + 0xac);
          *(short *)(unaff_r4 + 0xa8) = (short)uVar5;
          if (1 < uVar5) {
            if (uVar5 == 2) {
              fVar13 = (fVar13 + *(float *)(unaff_r4 + 0xb0)) * 0.5;
            }
            else {
              if (0x31 < uVar5) {
                uVar5 = 0x32;
              }
              fVar14 = 0.0;
              iVar8 = 0;
              pfVar2 = (float *)(unaff_r4 + 0xac);
              fVar15 = fVar13;
              do {
                fVar11 = *pfVar2;
                pfVar2 = pfVar2 + 1;
                bVar9 = fVar11 < fVar15 == (NAN(fVar11) || NAN(fVar15));
                fVar15 = (float)((uint)(fVar11 != fVar15 && bVar9) * (int)fVar11 +
                                (uint)(fVar11 == fVar15 || !bVar9) * (int)fVar15);
                iVar8 = iVar8 + 1;
                if ((int)((uint)(fVar11 < fVar13) << 0x1f) < 0) {
                  fVar13 = fVar11;
                }
                fVar14 = fVar14 + fVar11;
              } while (iVar8 < (int)uVar5);
              fVar13 = ((fVar14 - fVar15) - fVar13) / (float)(longlong)(int)(uVar5 - 2);
            }
          }
          uVar19 = FUN_0c486028(fVar13);
          uVar16 = (undefined4)((ulonglong)uVar19 >> 0x20);
          if (*(char *)(unaff_r4 + 0x1de) < '2') {
            iVar8 = FUN_0c4865bc((int)uVar19,uVar16,0x9999999a,0x3fc99999);
            iVar8 = (uint)(iVar8 == 0) * (int)fVar13 + (uint)(iVar8 != 0) * 0x3e4ccccd;
          }
          else {
            iVar8 = FUN_0c4865bc(uVar17,uVar3,0x9999999a,0x3fc99999);
            iVar8 = (uint)(iVar8 == 0) * (int)fVar18 + (uint)(iVar8 != 0) * 0x3e4ccccd;
          }
          *(int *)(unaff_r4 + 0x184) = iVar8;
          iVar6 = FUN_0c4865d0((int)uVar19,uVar16,0x9999999a,0x3fc99999);
          if (iVar6 != 0) {
            FUN_0c486028(fVar10);
            FUN_0c486028(fVar12);
            FUN_0c486028(iVar8);
            city_list_create(2,0x2c75e359,0x2c75e336,0x49);
          }
        }
      }
    }
  }
LAB_0c4051a4:
  if (6 < *(short *)(unaff_r4 + 0x1a4)) {
    *(int *)(unaff_r4 + 0x184) = (int)unaff_d9;
  }
FUN_0c4051b0:
  iVar8 = FUN_0c3fc3c0(*(undefined4 *)(unaff_r4 + 0x184),0);
  uVar17 = (undefined4)unaff_d9;
  if (iVar8 == 0) {
    if ((int)((uint)(*(float *)(unaff_r4 + 0x54) < 4.0) << 0x1f) < 0) {
      *(float *)(unaff_r4 + 0x180) = *(float *)(unaff_r4 + 0x54);
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x180) = uVar17;
  }
  if (*(char *)(unaff_r4 + 0xd) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x17c) = uVar17;
    *(undefined4 *)(unaff_r4 + 0x180) = uVar17;
  }
  return;
}


