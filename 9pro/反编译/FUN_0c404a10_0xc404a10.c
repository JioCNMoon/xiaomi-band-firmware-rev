//  @ 0xc404a10  (thumb)

void thunk_FUN_0c404fb6(void)

{
  float *pfVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int unaff_r4;
  int iVar5;
  int iVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float unaff_s16;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 unaff_d9;
  float fVar16;
  undefined8 uVar17;
  
  func_0x0c3f4368(unaff_s16 / (float)((ulonglong)unaff_d9 >> 0x20),*(undefined4 *)(unaff_r4 + 0xa0))
  ;
  fVar10 = *(float *)(unaff_r4 + 0x174);
  fVar8 = *(float *)(unaff_r4 + 0x178);
  if (fVar10 != fVar8 && fVar10 < fVar8 == (NAN(fVar10) || NAN(fVar8))) {
    *(float *)(unaff_r4 + 0x178) = fVar10;
  }
  fVar8 = *(float *)(unaff_r4 + 0x50);
  if ((fVar8 < 0.5 == NAN(fVar8)) && (fVar8 <= 1.8)) {
    *(float *)(unaff_r4 + 0x17c) = fVar8;
  }
  iVar6 = *(int *)(*(int *)(unaff_r4 + 0x9c) + 4);
  if (iVar6 < 2) goto LAB_0c4051b0;
  if (*(short *)(unaff_r4 + 0x1a2) < iVar6) {
    iVar5 = (int)(short)((short)iVar6 - *(short *)(unaff_r4 + 0x1a2));
  }
  else {
    iVar5 = 0;
  }
  if (9 < iVar6 - iVar5) {
    iVar5 = (int)(short)((short)iVar6 + -10);
  }
  if (0 < *(short *)(unaff_r4 + 0x1a4)) {
    iVar5 = 0;
  }
  fVar8 = (float)func_0x0c3f44bc(*(int *)(unaff_r4 + 0x9c),iVar6 + -1);
  fVar10 = (float)func_0x0c3f44bc(*(undefined4 *)(unaff_r4 + 0x9c),iVar5);
  fVar8 = fVar8 - fVar10;
  fVar10 = (float)func_0x0c3f47c0(*(undefined4 *)(unaff_r4 + 0xa0),iVar5,iVar6);
  if ((fVar8 != 0.001 && fVar8 < 0.001 == NAN(fVar8)) &&
     ((fVar10 != 0.0 && fVar10 < 0.0 == NAN(fVar10) ||
      (iVar6 = func_0x0c3fc3c0(fVar10,0), iVar6 != 0)))) {
    uVar14 = (undefined4)unaff_d9;
    fVar16 = fVar10 / fVar8;
    unaff_d9 = CONCAT44(fVar16,uVar14);
    uVar17 = func_0x0c486028();
    uVar2 = (undefined4)((ulonglong)uVar17 >> 0x20);
    uVar15 = (undefined4)uVar17;
    iVar6 = func_0x0c4865d0(uVar15,uVar2,0x33333333,0x40033333);
    if (iVar6 == 0) {
      cVar3 = *(char *)(unaff_r4 + 0x6c) + '\x01';
      if (cVar3 == '\x7f') {
        *(undefined1 *)(unaff_r4 + 0x6c) = 10;
      }
      else {
        *(char *)(unaff_r4 + 0x6c) = cVar3;
        if (cVar3 < '\x04') goto LAB_0c4051a4;
      }
      *(undefined4 *)(unaff_r4 + 0x184) = uVar14;
    }
    else {
      bVar7 = *(short *)(unaff_r4 + 0x1dc) == 6;
      fVar11 = (float)((uint)bVar7 * 0x3d23d70a + (uint)!bVar7 * 0x3dcccccd);
      *(undefined1 *)(unaff_r4 + 0x6c) = 0;
      if (fVar16 != fVar11 && fVar16 < fVar11 == (NAN(fVar16) || NAN(fVar11))) {
        uVar4 = (uint)*(ushort *)(unaff_r4 + 0xa8);
        if ((fVar10 == 5.0 || fVar10 < 5.0 != NAN(fVar10)) ||
           (fVar8 == 10.0 || fVar8 < 10.0 != NAN(fVar8))) {
          if (uVar4 == 0) {
            iVar6 = func_0x0c4865bc(uVar15,uVar2,0x9999999a,0x3fc99999);
            iVar6 = (uint)(iVar6 == 0) * (int)fVar16 + (uint)(iVar6 != 0) * 0x3e4ccccd;
            unaff_d9 = CONCAT44(iVar6,uVar14);
            *(int *)(unaff_r4 + 0x184) = iVar6;
          }
        }
        else {
          *(float *)(unaff_r4 + (uVar4 % 0x32) * 4 + 0xac) = fVar16;
          uVar4 = uVar4 + 1 & 0xffff;
          if (uVar4 == 0xffff) {
            uVar4 = 0x22;
          }
          fVar11 = *(float *)(unaff_r4 + 0xac);
          *(short *)(unaff_r4 + 0xa8) = (short)uVar4;
          if (1 < uVar4) {
            if (uVar4 == 2) {
              fVar11 = (fVar11 + *(float *)(unaff_r4 + 0xb0)) * 0.5;
            }
            else {
              if (0x31 < uVar4) {
                uVar4 = 0x32;
              }
              fVar12 = 0.0;
              iVar6 = 0;
              pfVar1 = (float *)(unaff_r4 + 0xac);
              fVar13 = fVar11;
              do {
                fVar9 = *pfVar1;
                pfVar1 = pfVar1 + 1;
                bVar7 = fVar9 < fVar13 == (NAN(fVar9) || NAN(fVar13));
                fVar13 = (float)((uint)(fVar9 != fVar13 && bVar7) * (int)fVar9 +
                                (uint)(fVar9 == fVar13 || !bVar7) * (int)fVar13);
                iVar6 = iVar6 + 1;
                if ((int)((uint)(fVar9 < fVar11) << 0x1f) < 0) {
                  fVar11 = fVar9;
                }
                fVar12 = fVar12 + fVar9;
              } while (iVar6 < (int)uVar4);
              fVar11 = ((fVar12 - fVar13) - fVar11) / (float)(longlong)(int)(uVar4 - 2);
            }
          }
          uVar17 = func_0x0c486028(fVar11);
          uVar14 = (undefined4)((ulonglong)uVar17 >> 0x20);
          if (*(char *)(unaff_r4 + 0x1de) < '2') {
            iVar6 = func_0x0c4865bc((int)uVar17,uVar14,0x9999999a,0x3fc99999);
            iVar6 = (uint)(iVar6 == 0) * (int)fVar11 + (uint)(iVar6 != 0) * 0x3e4ccccd;
          }
          else {
            iVar6 = func_0x0c4865bc(uVar15,uVar2,0x9999999a,0x3fc99999);
            iVar6 = (uint)(iVar6 == 0) * (int)fVar16 + (uint)(iVar6 != 0) * 0x3e4ccccd;
          }
          *(int *)(unaff_r4 + 0x184) = iVar6;
          iVar5 = func_0x0c4865d0((int)uVar17,uVar14,0x9999999a,0x3fc99999);
          if (iVar5 != 0) {
            func_0x0c486028(fVar8);
            func_0x0c486028(fVar10);
            func_0x0c486028(iVar6);
            func_0x0c18b3e0(2,0x2c75e359,0x2c75e336,0x49);
          }
        }
      }
    }
  }
LAB_0c4051a4:
  if (6 < *(short *)(unaff_r4 + 0x1a4)) {
    *(int *)(unaff_r4 + 0x184) = (int)unaff_d9;
  }
LAB_0c4051b0:
  iVar6 = func_0x0c3fc3c0(*(undefined4 *)(unaff_r4 + 0x184),0);
  uVar15 = (undefined4)unaff_d9;
  if (iVar6 == 0) {
    if ((int)((uint)(*(float *)(unaff_r4 + 0x54) < 4.0) << 0x1f) < 0) {
      *(float *)(unaff_r4 + 0x180) = *(float *)(unaff_r4 + 0x54);
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x180) = uVar15;
  }
  if (*(char *)(unaff_r4 + 0xd) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x17c) = uVar15;
    *(undefined4 *)(unaff_r4 + 0x180) = uVar15;
  }
  return;
}


