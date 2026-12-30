// FUN_0c9a5c4c @ 0xc9a5c4c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9a5c4c(int *param_1,undefined4 *param_2,int param_3,int *param_4)

{
  ushort uVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  undefined3 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  float *pfVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  float *pfVar22;
  int iVar23;
  float *pfVar24;
  float *pfVar25;
  uint uVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  
  iVar23 = *param_1;
  if ((param_3 != 0) && (param_4 != (int *)0x0)) {
    iVar20 = param_4[1];
    iVar19 = param_4[3];
    uVar6 = *(undefined3 *)(param_3 + 0x21);
    iVar16 = *(int *)(iVar23 + 0xc) + 1;
    uVar2 = *(undefined1 *)(param_3 + 0x20);
    *(int *)(iVar23 + 0xc) = iVar16;
    iVar16 = func_0x0ca00f98(*(undefined4 *)(iVar23 + 8),iVar16 * 0x14);
    *(int *)(iVar23 + 8) = iVar16;
    iVar23 = *(int *)(iVar23 + 0xc) * 0x14 + -0x14;
    iVar14 = iVar16 + iVar23;
    uVar13 = func_0x0ca005b8(1);
    func_0x0ca00590(uVar13,2);
    func_0x0ca00298(0x800000,0x800000,0x7f7fffff,uVar13);
    *(undefined4 *)(iVar16 + iVar23) = uVar13;
    *(uint *)(iVar14 + 4) = CONCAT13(uVar2,uVar6);
    *(int *)(iVar14 + 0x10) = (iVar19 - iVar20) + 1;
    *(int *)(iVar14 + 0xc) = iVar20;
    *(undefined4 *)(iVar14 + 8) = 0x3f800000;
    func_0x0ca00a68((float)(longlong)*param_4,(float)(longlong)param_4[1],
                    (float)(longlong)((param_4[2] - *param_4) + 1),
                    (float)(longlong)((param_4[3] - param_4[1]) + 1),
                    (float)(longlong)*(int *)(param_3 + 0x1c),uVar13);
    return;
  }
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  if (*(char *)(param_2 + 1) != '\n') {
    return;
  }
  piVar15 = (int *)param_2[4];
  iVar19 = *piVar15;
  iVar20 = (*(int *)(param_2[2] + 4) -
           ((*(int *)(iVar19 + 0xc) - *(int *)(iVar19 + 0x10)) - (uint)*(ushort *)(piVar15 + 2))) +
           (int)(short)piVar15[3];
  uVar12 = func_0x0ca00a98(iVar19);
  iVar16 = *(int *)(iVar23 + 0xc);
  fVar30 = (float)uVar12 * 0.015625 * 0.015625;
  if (iVar16 < 1) {
    uVar12 = param_2[5];
  }
  else {
    iVar14 = *(int *)(iVar23 + 8) + iVar16 * 0x14;
    uVar12 = param_2[5];
    if (((((undefined4 *)(iVar14 + -0x14) != (undefined4 *)0x0) &&
         ((uint)*(ushort *)(iVar14 + -0x10) + (uint)*(byte *)(iVar14 + -0xe) * 0x10000 ==
          (uint)*(ushort *)(param_2 + 5) + (uVar12 & 0xff0000))) &&
        ((uint)*(byte *)(iVar14 + -0xd) == uVar12 >> 0x18)) && (*(int *)(iVar14 + -8) == iVar20)) {
      uVar13 = *(undefined4 *)(iVar14 + -0x14);
      goto LAB_0c9a5e3a;
    }
  }
  uVar27 = *(undefined4 *)(iVar19 + 0xc);
  *(int *)(iVar23 + 0xc) = iVar16 + 1;
  iVar16 = func_0x0ca00f98(*(int *)(iVar23 + 8),(iVar16 + 1) * 0x14);
  *(int *)(iVar23 + 8) = iVar16;
  iVar23 = *(int *)(iVar23 + 0xc) * 0x14 + -0x14;
  iVar19 = iVar16 + iVar23;
  uVar13 = func_0x0ca005b8(1);
  func_0x0ca00590(uVar13,2);
  func_0x0ca00298(0x800000,0x800000,0x7f7fffff,uVar13);
  *(undefined4 *)(iVar16 + iVar23) = uVar13;
  *(float *)(iVar19 + 8) = fVar30 * 64.0;
  *(int *)(iVar19 + 0xc) = iVar20;
  *(undefined4 *)(iVar19 + 0x10) = uVar27;
  *(uint *)(iVar19 + 4) = uVar12;
LAB_0c9a5e3a:
  iVar23 = param_2[4];
  sVar4 = *(short *)(iVar23 + 10);
  iVar19 = ((int *)param_2[2])[1];
  iVar16 = *(int *)param_2[2];
  uVar1 = *(ushort *)(iVar23 + 8);
  sVar5 = *(short *)(iVar23 + 0xc);
  uVar27 = *param_2;
  func_0x0ca01168(&fStack_64);
  func_0x0ca001f8(((float)(longlong)(iVar16 - sVar4) / fVar30) * 0.015625,
                  ((float)(longlong)(int)((uint)uVar1 + iVar19 + (int)sVar5) / fVar30) * 0.015625,
                  &fStack_64);
  func_0x0ca00558(0x3c800000,0x3c800000,&fStack_64);
  iVar23 = func_0x0ca00cc8(uVar13);
  if (iVar23 != 0) {
    iVar19 = *(int *)(iVar23 + 0x28);
    func_0x0ca01138(uVar13,uVar27);
    iVar16 = func_0x0ca00cc8(uVar13);
    if (((iVar16 != 0) && (iVar20 = *(int *)(iVar16 + 0x2c), iVar20 != 0)) &&
       (iVar21 = *(int *)(iVar16 + 0x28), iVar14 = func_0x0ca010c0(*(undefined1 *)(iVar16 + 0x11)),
       *(char *)(iVar20 + (iVar21 - iVar14)) == '\0')) {
      *(undefined1 *)(iVar16 + 0x44) = 0;
      *(int *)(iVar16 + 0x28) = *(int *)(iVar16 + 0x28) - iVar14;
    }
    cVar3 = *(char *)(iVar23 + 0x11);
    pfVar24 = (float *)(iVar19 + *(int *)(iVar23 + 0x2c));
    pfVar22 = (float *)(*(int *)(iVar23 + 0x2c) + *(int *)(iVar23 + 0x28));
    iVar23 = func_0x0ca010c0(cVar3);
    if (pfVar24 < pfVar22) {
      sVar4 = (short)iVar23;
      if (cVar3 == '\0') {
        do {
          while( true ) {
            uVar12 = func_0x0ca002a8(*(char *)pfVar24);
            fVar11 = fStack_50;
            fVar10 = fStack_54;
            fVar9 = fStack_58;
            fVar8 = fStack_5c;
            fVar7 = fStack_60;
            fVar30 = fStack_64;
            pfVar25 = (float *)((int)pfVar24 + iVar23);
            if (uVar12 < 2) break;
            pfVar24 = (float *)((int)pfVar24 +
                               iVar23 + (int)(short)(ushort)(byte)((uVar12 << 0x17) >> 0x18) *
                                        (int)sVar4 * 2);
            if (pfVar22 < pfVar24) {
              return;
            }
            uVar26 = func_0x0ca010c0(0);
            uVar17 = 0;
            do {
              uVar17 = uVar17 + 1;
              fVar28 = (float)FPRoundInt(fVar8 + fVar7 * (float)(longlong)
                                                                (int)*(char *)((int)pfVar25 + 1) +
                                                 fVar30 * (float)(longlong)(int)*(char *)pfVar25,
                                         0x20,4,0);
              fVar29 = (float)FPRoundInt(fVar11 + fVar10 * (float)(longlong)
                                                                  (int)*(char *)((int)pfVar25 + 1) +
                                                  fVar9 * (float)(longlong)(int)*(char *)pfVar25,
                                         0x20,4,0);
              *(char *)pfVar25 = (char)(int)fVar28;
              *(char *)((int)pfVar25 + 1) = (char)(int)fVar29;
              pfVar25 = (float *)((int)pfVar25 + (uVar26 & 0x7f) * 2);
            } while (uVar17 < (uVar12 << 0x17) >> 0x18);
            if (pfVar22 <= pfVar24) {
              return;
            }
          }
          pfVar24 = pfVar25;
        } while (pfVar25 < pfVar22);
      }
      else {
        if (cVar3 != '\x01') {
          uVar12 = func_0x0ca002a8(*(char *)pfVar24);
          fVar30 = fStack_64;
          fVar7 = fStack_60;
          fVar8 = fStack_5c;
          fVar9 = fStack_58;
          fVar10 = fStack_54;
          fVar11 = fStack_50;
          while( true ) {
            pfVar18 = (float *)((int)pfVar24 + iVar23);
            pfVar25 = pfVar18;
            fStack_64 = fVar30;
            fStack_60 = fVar7;
            fStack_5c = fVar8;
            fStack_58 = fVar9;
            fStack_54 = fVar10;
            fStack_50 = fVar11;
            if (1 < uVar12) {
              uVar26 = (uVar12 << 0x17) >> 0x18;
              pfVar25 = (float *)((int)pfVar24 +
                                 iVar23 + (int)sVar4 *
                                          (int)(short)(ushort)(byte)((uVar12 << 0x17) >> 0x18) * 2);
              if (pfVar22 < pfVar25) {
                return;
              }
              uVar12 = func_0x0ca010c0(cVar3);
              uVar17 = 0;
              iVar16 = (uVar12 & 0x7f) * 2;
              if (cVar3 == '\x02') {
                do {
                  fVar28 = (float)FPRoundInt(fVar8 + fVar7 * (float)(longlong)(int)pfVar18[1] +
                                                     fVar30 * (float)(longlong)(int)*pfVar18,0x20,4,
                                             0);
                  fVar29 = (float)FPRoundInt(fVar11 + fVar10 * (float)(longlong)(int)pfVar18[1] +
                                                      fVar9 * (float)(longlong)(int)*pfVar18,0x20,4,
                                             0);
                  uVar17 = uVar17 + 1;
                  *pfVar18 = (float)(int)fVar28;
                  pfVar18[1] = (float)(int)fVar29;
                  pfVar18 = (float *)((int)pfVar18 + iVar16);
                } while (uVar17 < uVar26);
              }
              else {
                if (cVar3 != '\x03') {
                  iVar23 = 0x24c;
                  func_0x0ca00ac0(3,_FUN_0c9a61bc,0x24c,0x2cdba824,0x2cb36460,0x2cb96a90,cVar3);
                  func_0x0ca00238();
                  uRam2cb364a4 = *(undefined4 *)(iVar23 + 0x28);
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                do {
                  fVar28 = *pfVar18;
                  uVar17 = uVar17 + 1;
                  *pfVar18 = fVar8 + fVar7 * pfVar18[1] + fVar30 * fVar28;
                  pfVar18[1] = fVar11 + fVar10 * pfVar18[1] + fVar9 * fVar28;
                  pfVar18 = (float *)((int)pfVar18 + iVar16);
                } while (uVar17 < uVar26);
              }
            }
            if (pfVar22 <= pfVar25) break;
            uVar12 = func_0x0ca002a8(*(char *)pfVar25);
            pfVar24 = pfVar25;
            fVar30 = fStack_64;
            fVar7 = fStack_60;
            fVar8 = fStack_5c;
            fVar9 = fStack_58;
            fVar10 = fStack_54;
            fVar11 = fStack_50;
          }
          return;
        }
        do {
          while( true ) {
            uVar12 = func_0x0ca002a8(*(char *)pfVar24);
            fVar11 = fStack_50;
            fVar10 = fStack_54;
            fVar9 = fStack_58;
            fVar8 = fStack_5c;
            fVar7 = fStack_60;
            fVar30 = fStack_64;
            pfVar25 = (float *)((int)pfVar24 + iVar23);
            if (uVar12 < 2) break;
            pfVar24 = (float *)((int)pfVar24 +
                               iVar23 + (int)sVar4 *
                                        (int)(short)(ushort)(byte)((uVar12 << 0x17) >> 0x18) * 2);
            if (pfVar22 < pfVar24) {
              return;
            }
            uVar26 = func_0x0ca010c0(1);
            uVar17 = 0;
            do {
              uVar17 = uVar17 + 1;
              fVar28 = (float)FPRoundInt((float)(longlong)(int)*(short *)((int)pfVar25 + 2) * fVar7
                                         + (float)(longlong)(int)*(short *)pfVar25 * fVar30 + fVar8,
                                         0x20,4,0);
              fVar29 = (float)FPRoundInt((float)(longlong)(int)*(short *)((int)pfVar25 + 2) * fVar10
                                         + (float)(longlong)(int)*(short *)pfVar25 * fVar9 + fVar11,
                                         0x20,4,0);
              *(short *)pfVar25 = (short)(int)fVar28;
              *(short *)((int)pfVar25 + 2) = (short)(int)fVar29;
              pfVar25 = (float *)((int)pfVar25 + (uVar26 & 0x7f) * 2);
            } while (uVar17 < (uVar12 << 0x17) >> 0x18);
            if (pfVar22 <= pfVar24) {
              return;
            }
          }
          pfVar24 = pfVar25;
        } while (pfVar25 < pfVar22);
      }
    }
  }
  return;
}


