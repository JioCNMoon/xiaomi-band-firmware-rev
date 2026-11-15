//  @ 0xc405020  (thumb)

void FUN_0c405020(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  int in_r3;
  uint uVar8;
  int unaff_r4;
  int unaff_r5;
  short unaff_r6;
  char in_NG;
  bool in_ZR;
  char in_OV;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 unaff_s18;
  float fVar16;
  undefined8 unaff_d10;
  undefined8 uVar17;
  
  if (!in_ZR && in_NG == in_OV) {
    unaff_r5 = (int)(short)(unaff_r6 + -10);
  }
  if (0 < in_r3) {
    unaff_r5 = 0;
  }
  fVar10 = (float)func_0x0c3f44bc();
  fVar11 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x9c),unaff_r5);
  fVar10 = fVar10 - fVar11;
  fVar11 = (float)func_0x0c3f47c0(*(undefined4 *)(unaff_r4 + 0xa0),unaff_r5);
  if ((fVar10 != 0.001 && fVar10 < 0.001 == NAN(fVar10)) &&
     ((fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11) ||
      (iVar1 = func_0x0c3fc3c0(fVar11,0), iVar1 != 0)))) {
    fVar16 = fVar11 / fVar10;
    uVar17 = func_0x0c486028();
    uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar2 = (undefined4)uVar17;
    iVar1 = func_0x0c4865d0(uVar2,uVar5,0x33333333,0x40033333);
    if (iVar1 == 0) {
      cVar7 = *(char *)(unaff_r4 + 0x6c) + '\x01';
      if (cVar7 == '\x7f') {
        *(undefined1 *)(unaff_r4 + 0x6c) = 10;
      }
      else {
        *(char *)(unaff_r4 + 0x6c) = cVar7;
        if (cVar7 < '\x04') goto LAB_0c4051a4;
      }
      *(undefined4 *)(unaff_r4 + 0x184) = unaff_s18;
    }
    else {
      bVar9 = *(short *)(unaff_r4 + 0x1dc) == 6;
      fVar13 = (float)((uint)bVar9 * 0x3d23d70a + (uint)!bVar9 * 0x3dcccccd);
      *(undefined1 *)(unaff_r4 + 0x6c) = 0;
      if (fVar16 != fVar13 && fVar16 < fVar13 == (NAN(fVar16) || NAN(fVar13))) {
        uVar8 = (uint)*(ushort *)(unaff_r4 + 0xa8);
        if ((fVar11 == 5.0 || fVar11 < 5.0 != NAN(fVar11)) ||
           (fVar10 == 10.0 || fVar10 < 10.0 != NAN(fVar10))) {
          if (uVar8 == 0) {
            iVar1 = func_0x0c4865bc(uVar2,uVar5,0x9999999a,0x3fc99999);
            *(uint *)(unaff_r4 + 0x184) =
                 (uint)(iVar1 == 0) * (int)fVar16 + (uint)(iVar1 != 0) * 0x3e4ccccd;
          }
        }
        else {
          *(float *)(unaff_r4 + (uVar8 % 0x32) * 4 + 0xac) = fVar16;
          uVar8 = uVar8 + 1 & 0xffff;
          if (uVar8 == 0xffff) {
            uVar8 = 0x22;
          }
          fVar13 = *(float *)(unaff_r4 + 0xac);
          *(short *)(unaff_r4 + 0xa8) = (short)uVar8;
          if (1 < uVar8) {
            if (uVar8 == 2) {
              fVar13 = (fVar13 + *(float *)(unaff_r4 + 0xb0)) *
                       (float)((ulonglong)unaff_d10 >> 0x20);
            }
            else {
              if (0x31 < uVar8) {
                uVar8 = 0x32;
              }
              fVar14 = 0.0;
              iVar1 = 0;
              pfVar4 = (float *)(unaff_r4 + 0xac);
              fVar15 = fVar13;
              do {
                fVar12 = *pfVar4;
                pfVar4 = pfVar4 + 1;
                bVar9 = fVar12 < fVar15 == (NAN(fVar12) || NAN(fVar15));
                fVar15 = (float)((uint)(fVar12 != fVar15 && bVar9) * (int)fVar12 +
                                (uint)(fVar12 == fVar15 || !bVar9) * (int)fVar15);
                iVar1 = iVar1 + 1;
                if ((int)((uint)(fVar12 < fVar13) << 0x1f) < 0) {
                  fVar13 = fVar12;
                }
                fVar14 = fVar14 + fVar12;
              } while (iVar1 < (int)uVar8);
              fVar13 = ((fVar14 - fVar15) - fVar13) / (float)(longlong)(int)(uVar8 - 2);
            }
          }
          uVar17 = func_0x0c486028(fVar13);
          uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
          if (*(char *)(unaff_r4 + 0x1de) < '2') {
            iVar1 = func_0x0c4865bc((int)uVar17,uVar6,0x9999999a,0x3fc99999);
            iVar1 = (uint)(iVar1 == 0) * (int)fVar13 + (uint)(iVar1 != 0) * 0x3e4ccccd;
          }
          else {
            iVar1 = func_0x0c4865bc(uVar2,uVar5,0x9999999a,0x3fc99999);
            iVar1 = (uint)(iVar1 == 0) * (int)fVar16 + (uint)(iVar1 != 0) * 0x3e4ccccd;
          }
          *(int *)(unaff_r4 + 0x184) = iVar1;
          iVar3 = func_0x0c4865d0((int)uVar17,uVar6,0x9999999a,0x3fc99999);
          if (iVar3 != 0) {
            func_0x0c486028(fVar10);
            func_0x0c486028(fVar11);
            func_0x0c486028(iVar1);
            func_0x0c18b3e0(2,0x2c75e359,0x2c75e336,0x49);
          }
        }
      }
    }
  }
LAB_0c4051a4:
  if (6 < *(short *)(unaff_r4 + 0x1a4)) {
    *(undefined4 *)(unaff_r4 + 0x184) = unaff_s18;
  }
  iVar1 = func_0x0c3fc3c0(*(undefined4 *)(unaff_r4 + 0x184),0);
  if (iVar1 == 0) {
    if ((int)((uint)(*(float *)(unaff_r4 + 0x54) < 4.0) << 0x1f) < 0) {
      *(float *)(unaff_r4 + 0x180) = *(float *)(unaff_r4 + 0x54);
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x180) = unaff_s18;
  }
  if (*(char *)(unaff_r4 + 0xd) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x17c) = unaff_s18;
    *(undefined4 *)(unaff_r4 + 0x180) = unaff_s18;
  }
  return;
}


