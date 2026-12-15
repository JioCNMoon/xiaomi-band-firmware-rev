// FUN_0c89caf4 @ 0xc89caf4  (thumb)

void FUN_0c89caf4(int *param_1,undefined4 *param_2,int param_3,int *param_4)

{
  ushort uVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  undefined3 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  byte bVar11;
  undefined1 uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  undefined8 *puVar17;
  int iVar18;
  uint uVar19;
  float *pfVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  float *pfVar24;
  int iVar25;
  float *pfVar26;
  float *pfVar27;
  uint uVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  
  iVar25 = *param_1;
  if ((param_3 != 0) && (param_4 != (int *)0x0)) {
    iVar22 = param_4[1];
    iVar21 = param_4[3];
    uVar5 = *(undefined3 *)(param_3 + 0x21);
    iVar18 = *(int *)(iVar25 + 0xc) + 1;
    uVar12 = *(undefined1 *)(param_3 + 0x20);
    *(int *)(iVar25 + 0xc) = iVar18;
    iVar18 = func_0x0c597430(*(undefined4 *)(iVar25 + 8),iVar18 * 0x14);
    *(int *)(iVar25 + 8) = iVar18;
    iVar25 = *(int *)(iVar25 + 0xc) * 0x14 + -0x14;
    iVar15 = iVar18 + iVar25;
    uVar14 = func_0x0c596be8(1);
    func_0x0c596cf8(uVar14,2);
    func_0x0c597688(0x800000,0x800000,0x7f7fffff,uVar14);
    *(undefined4 *)(iVar18 + iVar25) = uVar14;
    *(uint *)(iVar15 + 4) = CONCAT13(uVar12,uVar5);
    *(int *)(iVar15 + 0x10) = (iVar21 - iVar22) + 1;
    *(int *)(iVar15 + 0xc) = iVar22;
    *(undefined4 *)(iVar15 + 8) = 0x3f800000;
    (*(code *)0x1c04e37d)
              ((float)(longlong)*param_4,(float)(longlong)param_4[1],
               (float)(longlong)((param_4[2] - *param_4) + 1),
               (float)(longlong)((param_4[3] - param_4[1]) + 1),
               (float)(longlong)*(int *)(param_3 + 0x1c),uVar14);
    return;
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if (*(char *)(param_2 + 1) != '\n') {
    return;
  }
  piVar16 = (int *)param_2[4];
  iVar21 = *piVar16;
  iVar22 = (*(int *)(param_2[2] + 4) -
           ((*(int *)(iVar21 + 0xc) - *(int *)(iVar21 + 0x10)) - (uint)*(ushort *)(piVar16 + 2))) +
           (int)(short)piVar16[3];
  uVar13 = func_0x0c596c20(iVar21);
  iVar18 = *(int *)(iVar25 + 0xc);
  fVar32 = (float)uVar13 * 0.015625 * 0.015625;
  if (iVar18 < 1) {
    uVar13 = param_2[5];
  }
  else {
    iVar15 = *(int *)(iVar25 + 8) + iVar18 * 0x14;
    uVar13 = param_2[5];
    if (((((undefined4 *)(iVar15 + -0x14) != (undefined4 *)0x0) &&
         ((uint)*(ushort *)(iVar15 + -0x10) + (uint)*(byte *)(iVar15 + -0xe) * 0x10000 ==
          (uint)*(ushort *)(param_2 + 5) + (uVar13 & 0xff0000))) &&
        ((uint)*(byte *)(iVar15 + -0xd) == uVar13 >> 0x18)) && (*(int *)(iVar15 + -8) == iVar22)) {
      uVar14 = *(undefined4 *)(iVar15 + -0x14);
      goto LAB_0c89cce2;
    }
  }
  uVar29 = *(undefined4 *)(iVar21 + 0xc);
  *(int *)(iVar25 + 0xc) = iVar18 + 1;
  iVar18 = func_0x0c597430(*(int *)(iVar25 + 8),(iVar18 + 1) * 0x14);
  *(int *)(iVar25 + 8) = iVar18;
  iVar25 = *(int *)(iVar25 + 0xc) * 0x14 + -0x14;
  iVar21 = iVar18 + iVar25;
  uVar14 = func_0x0c596be8(1);
  func_0x0c596cf8(uVar14,2);
  func_0x0c597688(0x800000,0x800000,0x7f7fffff,uVar14);
  *(undefined4 *)(iVar18 + iVar25) = uVar14;
  *(float *)(iVar21 + 8) = fVar32 * 64.0;
  *(int *)(iVar21 + 0xc) = iVar22;
  *(undefined4 *)(iVar21 + 0x10) = uVar29;
  *(uint *)(iVar21 + 4) = uVar13;
LAB_0c89cce2:
  iVar25 = param_2[4];
  sVar3 = *(short *)(iVar25 + 10);
  iVar21 = ((int *)param_2[2])[1];
  iVar18 = *(int *)param_2[2];
  uVar1 = *(ushort *)(iVar25 + 8);
  sVar4 = *(short *)(iVar25 + 0xc);
  uVar29 = *param_2;
  func_0x0c597200(&fStack_64);
  func_0x0c5969b0(((float)(longlong)(iVar18 - sVar3) / fVar32) * 0.015625,
                  ((float)(longlong)(int)((uint)uVar1 + iVar21 + (int)sVar4) / fVar32) * 0.015625,
                  &fStack_64);
  func_0x0c596b30(0x3c800000,0x3c800000,&fStack_64);
  iVar25 = func_0x0c596b48(uVar14);
  if (iVar25 != 0) {
    iVar21 = *(int *)(iVar25 + 0x28);
    func_0x0c597810(uVar14,uVar29);
    iVar18 = func_0x0c596b48(uVar14);
    if (((iVar18 != 0) && (iVar22 = *(int *)(iVar18 + 0x2c), iVar22 != 0)) &&
       (iVar23 = *(int *)(iVar18 + 0x28), iVar15 = func_0x0c597638(*(undefined1 *)(iVar18 + 0x11)),
       *(char *)(iVar22 + (iVar23 - iVar15)) == '\0')) {
      *(undefined1 *)(iVar18 + 0x44) = 0;
      *(int *)(iVar18 + 0x28) = *(int *)(iVar18 + 0x28) - iVar15;
    }
    cVar2 = *(char *)(iVar25 + 0x11);
    pfVar26 = (float *)(iVar21 + *(int *)(iVar25 + 0x2c));
    pfVar24 = (float *)(*(int *)(iVar25 + 0x2c) + *(int *)(iVar25 + 0x28));
    iVar25 = func_0x0c597638(cVar2);
    if (pfVar26 < pfVar24) {
      sVar3 = (short)iVar25;
      if (cVar2 == '\0') {
        do {
          while( true ) {
            uVar13 = func_0x0c595f70(*(char *)pfVar26);
            fVar10 = fStack_50;
            fVar9 = fStack_54;
            fVar8 = fStack_58;
            fVar7 = fStack_5c;
            fVar6 = fStack_60;
            fVar32 = fStack_64;
            pfVar27 = (float *)((int)pfVar26 + iVar25);
            if (uVar13 < 2) break;
            pfVar26 = (float *)((int)pfVar26 +
                               iVar25 + (int)(short)(ushort)(byte)((uVar13 << 0x17) >> 0x18) *
                                        (int)sVar3 * 2);
            if (pfVar24 < pfVar26) {
              return;
            }
            uVar28 = func_0x0c597638(0);
            uVar19 = 0;
            do {
              uVar19 = uVar19 + 1;
              fVar30 = (float)FPRoundInt(fVar7 + fVar6 * (float)(longlong)
                                                                (int)*(char *)((int)pfVar27 + 1) +
                                                 fVar32 * (float)(longlong)(int)*(char *)pfVar27,
                                         0x20,4,0);
              fVar31 = (float)FPRoundInt(fVar10 + fVar9 * (float)(longlong)
                                                                 (int)*(char *)((int)pfVar27 + 1) +
                                                  fVar8 * (float)(longlong)(int)*(char *)pfVar27,
                                         0x20,4,0);
              *(char *)pfVar27 = (char)(int)fVar30;
              *(char *)((int)pfVar27 + 1) = (char)(int)fVar31;
              pfVar27 = (float *)((int)pfVar27 + (uVar28 & 0x7f) * 2);
            } while (uVar19 < (uVar13 << 0x17) >> 0x18);
            if (pfVar24 <= pfVar26) {
              return;
            }
          }
          pfVar26 = pfVar27;
        } while (pfVar27 < pfVar24);
      }
      else {
        if (cVar2 != '\x01') {
          uVar13 = func_0x0c595f70(*(char *)pfVar26);
          fVar32 = fStack_64;
          fVar6 = fStack_60;
          fVar7 = fStack_5c;
          fVar8 = fStack_58;
          fVar9 = fStack_54;
          fVar10 = fStack_50;
          while( true ) {
            pfVar20 = (float *)((int)pfVar26 + iVar25);
            pfVar27 = pfVar20;
            fStack_64 = fVar32;
            fStack_60 = fVar6;
            fStack_5c = fVar7;
            fStack_58 = fVar8;
            fStack_54 = fVar9;
            fStack_50 = fVar10;
            if (1 < uVar13) {
              uVar28 = (uVar13 << 0x17) >> 0x18;
              pfVar27 = (float *)((int)pfVar26 +
                                 iVar25 + (int)sVar3 *
                                          (int)(short)(ushort)(byte)((uVar13 << 0x17) >> 0x18) * 2);
              if (pfVar24 < pfVar27) {
                return;
              }
              uVar13 = func_0x0c597638(cVar2);
              uVar19 = 0;
              iVar18 = (uVar13 & 0x7f) * 2;
              if (cVar2 == '\x02') {
                do {
                  fVar30 = (float)FPRoundInt(fVar7 + fVar6 * (float)(longlong)(int)pfVar20[1] +
                                                     fVar32 * (float)(longlong)(int)*pfVar20,0x20,4,
                                             0);
                  fVar31 = (float)FPRoundInt(fVar10 + fVar9 * (float)(longlong)(int)pfVar20[1] +
                                                      fVar8 * (float)(longlong)(int)*pfVar20,0x20,4,
                                             0);
                  uVar19 = uVar19 + 1;
                  *pfVar20 = (float)(int)fVar30;
                  pfVar20[1] = (float)(int)fVar31;
                  pfVar20 = (float *)((int)pfVar20 + iVar18);
                } while (uVar19 < uVar28);
              }
              else {
                if (cVar2 != '\x03') {
                  func_0x0c596c78(3,0x2ccc2c48,0x2d0,0x2cdfae54,0x2cbdcab4,0x2cbbcec4,cVar2);
                  uVar33 = func_0x0c595d28();
                  iVar25 = (int)((ulonglong)uVar33 >> 0x20);
                  uVar14 = (undefined4)uVar33;
                  puVar17 = *(undefined8 **)*pfVar24;
                  *puVar17 = uVar33;
                  bVar11 = func_0x0c596100(uVar14,iVar25,0x59);
                  *(byte *)(puVar17 + 0xb) = bVar11;
                  if (bVar11 < 3) {
                    return;
                  }
                  uVar29 = func_0x0c596100(uVar14,iVar25,0x58);
                  *(char *)((int)puVar17 + 0x3a) = (char)((uint)uVar29 >> 0x10);
                  *(short *)(puVar17 + 7) = (short)uVar29;
                  uVar29 = func_0x0c596100(uVar14,iVar25,0x5b);
                  *(undefined4 *)(puVar17 + 9) = uVar29;
                  uVar29 = func_0x0c596100(uVar14,iVar25,0x5c);
                  *(undefined4 *)((int)puVar17 + 0x44) = uVar29;
                  bVar11 = func_0x0c596100(uVar14,iVar25,0x5d);
                  *(byte *)((int)puVar17 + 0x5c) =
                       *(byte *)((int)puVar17 + 0x5c) & 0xf8 | bVar11 & 7;
                  if (iVar25 != 0) {
                    uVar13 = func_0x0c596100(uVar14,iVar25,0x67);
                    *(byte *)((int)puVar17 + 0x5c) =
                         *(byte *)((int)puVar17 + 0x5c) & 199 | (byte)((uVar13 & 7) << 3);
                  }
                  uVar29 = func_0x0c596100(uVar14,iVar25,0x5a);
                  *(undefined4 *)((int)puVar17 + 0x2c) = uVar29;
                  uVar12 = func_0x0c596100(uVar14,0,0x27);
                  *(undefined1 *)((int)puVar17 + 0x59) = uVar12;
                  uVar12 = func_0x0c596100(uVar14,iVar25,0x5e);
                  *(undefined1 *)((int)puVar17 + 0x5a) = uVar12;
                  return;
                }
                do {
                  fVar30 = *pfVar20;
                  uVar19 = uVar19 + 1;
                  *pfVar20 = fVar7 + fVar6 * pfVar20[1] + fVar32 * fVar30;
                  pfVar20[1] = fVar10 + fVar9 * pfVar20[1] + fVar8 * fVar30;
                  pfVar20 = (float *)((int)pfVar20 + iVar18);
                } while (uVar19 < uVar28);
              }
            }
            if (pfVar24 <= pfVar27) break;
            uVar13 = func_0x0c595f70(*(char *)pfVar27);
            pfVar26 = pfVar27;
            fVar32 = fStack_64;
            fVar6 = fStack_60;
            fVar7 = fStack_5c;
            fVar8 = fStack_58;
            fVar9 = fStack_54;
            fVar10 = fStack_50;
          }
          return;
        }
        do {
          while( true ) {
            uVar13 = func_0x0c595f70(*(char *)pfVar26);
            fVar10 = fStack_50;
            fVar9 = fStack_54;
            fVar8 = fStack_58;
            fVar7 = fStack_5c;
            fVar6 = fStack_60;
            fVar32 = fStack_64;
            pfVar27 = (float *)((int)pfVar26 + iVar25);
            if (uVar13 < 2) break;
            pfVar26 = (float *)((int)pfVar26 +
                               iVar25 + (int)sVar3 *
                                        (int)(short)(ushort)(byte)((uVar13 << 0x17) >> 0x18) * 2);
            if (pfVar24 < pfVar26) {
              return;
            }
            uVar28 = func_0x0c597638(1);
            uVar19 = 0;
            do {
              uVar19 = uVar19 + 1;
              fVar30 = (float)FPRoundInt((float)(longlong)(int)*(short *)((int)pfVar27 + 2) * fVar6
                                         + (float)(longlong)(int)*(short *)pfVar27 * fVar32 + fVar7,
                                         0x20,4,0);
              fVar31 = (float)FPRoundInt((float)(longlong)(int)*(short *)((int)pfVar27 + 2) * fVar9
                                         + (float)(longlong)(int)*(short *)pfVar27 * fVar8 + fVar10,
                                         0x20,4,0);
              *(short *)pfVar27 = (short)(int)fVar30;
              *(short *)((int)pfVar27 + 2) = (short)(int)fVar31;
              pfVar27 = (float *)((int)pfVar27 + (uVar28 & 0x7f) * 2);
            } while (uVar19 < (uVar13 << 0x17) >> 0x18);
            if (pfVar24 <= pfVar26) {
              return;
            }
          }
          pfVar26 = pfVar27;
        } while (pfVar27 < pfVar24);
      }
    }
  }
  return;
}


