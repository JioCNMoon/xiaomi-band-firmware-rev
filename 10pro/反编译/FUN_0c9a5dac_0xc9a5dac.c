// FUN_0c9a5dac @ 0xc9a5dac  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9a5dac(int param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort uVar1;
  char cVar2;
  short sVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *unaff_r4;
  float *pfVar9;
  int unaff_r5;
  int iVar10;
  int unaff_r6;
  int iVar11;
  float *pfVar12;
  int unaff_r7;
  int unaff_r8;
  int iVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float unaff_s16;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
  iVar7 = param_1 + param_2 * 4;
  uVar17 = unaff_r4[5];
  if (((((undefined4 *)(iVar7 + -0x14) == (undefined4 *)0x0) ||
       ((uint)*(ushort *)(iVar7 + -0x10) + (uint)*(byte *)(iVar7 + -0xe) * 0x10000 !=
        (uint)*(ushort *)(unaff_r4 + 5) + (uVar17 & 0xff0000))) ||
      ((uint)*(byte *)(iVar7 + -0xd) != uVar17 >> 0x18)) || (*(int *)(iVar7 + -8) != unaff_r6)) {
    uVar19 = *(undefined4 *)(unaff_r5 + 0xc);
    *(int *)(unaff_r8 + 0xc) = param_4 + 1;
    iVar7 = func_0x0ca00f98(param_1,(param_4 + 1) * 0x14);
    *(int *)(unaff_r8 + 8) = iVar7;
    iVar10 = *(int *)(unaff_r8 + 0xc) * 0x14 + -0x14;
    iVar13 = iVar7 + iVar10;
    *(int *)(unaff_r7 + 4) = iVar7;
    uVar5 = func_0x0ca005b8(1);
    func_0x0ca00590(uVar5,2);
    func_0x0ca00298(0x800000,0x800000,0x7f7fffff,uVar5);
    *(undefined4 *)(*(int *)(unaff_r7 + 4) + iVar10) = uVar5;
    *(float *)(iVar13 + 8) = unaff_s16 * 64.0;
    *(int *)(iVar13 + 0xc) = unaff_r6;
    *(undefined4 *)(iVar13 + 0x10) = uVar19;
    *(uint *)(iVar13 + 4) = uVar17;
  }
  else {
    uVar5 = *(undefined4 *)(iVar7 + -0x14);
  }
  iVar7 = unaff_r4[4];
  sVar3 = *(short *)(iVar7 + 10);
  iVar13 = ((int *)unaff_r4[2])[1];
  iVar10 = *(int *)unaff_r4[2];
  uVar1 = *(ushort *)(iVar7 + 8);
  sVar4 = *(short *)(iVar7 + 0xc);
  uVar19 = *unaff_r4;
  func_0x0ca01168(unaff_r7 + 0xc);
  func_0x0ca001f8(((float)(longlong)(iVar10 - sVar3) / unaff_s16) * 0.015625,
                  ((float)(longlong)(int)((uint)uVar1 + iVar13 + (int)sVar4) / unaff_s16) * 0.015625
                  ,unaff_r7 + 0xc);
  func_0x0ca00558(0x3c800000,0x3c800000,unaff_r7 + 0xc);
  iVar7 = func_0x0ca00cc8(uVar5);
  if (iVar7 != 0) {
    iVar13 = *(int *)(iVar7 + 0x28);
    func_0x0ca01138(uVar5,uVar19);
    iVar10 = func_0x0ca00cc8(uVar5);
    if (((iVar10 != 0) && (iVar16 = *(int *)(iVar10 + 0x2c), iVar16 != 0)) &&
       (iVar11 = *(int *)(iVar10 + 0x28), iVar6 = func_0x0ca010c0(*(undefined1 *)(iVar10 + 0x11)),
       *(char *)(iVar16 + (iVar11 - iVar6)) == '\0')) {
      *(undefined1 *)(iVar10 + 0x44) = 0;
      *(int *)(iVar10 + 0x28) = *(int *)(iVar10 + 0x28) - iVar6;
    }
    cVar2 = *(char *)(iVar7 + 0x11);
    pfVar14 = (float *)(iVar13 + *(int *)(iVar7 + 0x2c));
    pfVar12 = (float *)(*(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x28));
    iVar7 = func_0x0ca010c0(cVar2);
    if (pfVar14 < pfVar12) {
      sVar3 = (short)iVar7;
      if (cVar2 == '\0') {
        do {
          while( true ) {
            uVar17 = func_0x0ca002a8(*(char *)pfVar14);
            pfVar15 = (float *)((int)pfVar14 + iVar7);
            if (uVar17 < 2) break;
            pfVar14 = (float *)((int)pfVar14 +
                               iVar7 + (int)(short)(ushort)(byte)((uVar17 << 0x17) >> 0x18) *
                                       (int)sVar3 * 2);
            if (pfVar12 < pfVar14) {
              return;
            }
            fVar27 = *(float *)(unaff_r7 + 0xc);
            fVar26 = *(float *)(unaff_r7 + 0x10);
            fVar25 = *(float *)(unaff_r7 + 0x14);
            fVar24 = *(float *)(unaff_r7 + 0x18);
            fVar23 = *(float *)(unaff_r7 + 0x1c);
            fVar22 = *(float *)(unaff_r7 + 0x20);
            uVar18 = func_0x0ca010c0(0);
            uVar8 = 0;
            do {
              uVar8 = uVar8 + 1;
              fVar20 = (float)FPRoundInt(fVar25 + fVar26 * (float)(longlong)
                                                                  (int)*(char *)((int)pfVar15 + 1) +
                                                  fVar27 * (float)(longlong)(int)*(char *)pfVar15,
                                         0x20,4,0);
              fVar21 = (float)FPRoundInt(fVar22 + fVar23 * (float)(longlong)
                                                                  (int)*(char *)((int)pfVar15 + 1) +
                                                  fVar24 * (float)(longlong)(int)*(char *)pfVar15,
                                         0x20,4,0);
              *(char *)pfVar15 = (char)(int)fVar20;
              *(char *)((int)pfVar15 + 1) = (char)(int)fVar21;
              pfVar15 = (float *)((int)pfVar15 + (uVar18 & 0x7f) * 2);
            } while (uVar8 < (uVar17 << 0x17) >> 0x18);
            if (pfVar12 <= pfVar14) {
              return;
            }
          }
          pfVar14 = pfVar15;
        } while (pfVar15 < pfVar12);
      }
      else {
        if (cVar2 != '\x01') {
          uVar17 = func_0x0ca002a8(*(char *)pfVar14);
          while( true ) {
            pfVar9 = (float *)((int)pfVar14 + iVar7);
            pfVar15 = pfVar9;
            if (1 < uVar17) {
              uVar18 = (uVar17 << 0x17) >> 0x18;
              pfVar15 = (float *)((int)pfVar14 +
                                 iVar7 + (int)sVar3 *
                                         (int)(short)(ushort)(byte)((uVar17 << 0x17) >> 0x18) * 2);
              if (pfVar12 < pfVar15) {
                return;
              }
              fVar27 = *(float *)(unaff_r7 + 0xc);
              fVar26 = *(float *)(unaff_r7 + 0x10);
              fVar25 = *(float *)(unaff_r7 + 0x14);
              fVar24 = *(float *)(unaff_r7 + 0x18);
              fVar23 = *(float *)(unaff_r7 + 0x1c);
              fVar22 = *(float *)(unaff_r7 + 0x20);
              uVar17 = func_0x0ca010c0(cVar2);
              uVar8 = 0;
              iVar10 = (uVar17 & 0x7f) * 2;
              if (cVar2 == '\x02') {
                do {
                  fVar20 = (float)FPRoundInt(fVar25 + fVar26 * (float)(longlong)(int)pfVar9[1] +
                                                      fVar27 * (float)(longlong)(int)*pfVar9,0x20,4,
                                             0);
                  fVar21 = (float)FPRoundInt(fVar22 + fVar23 * (float)(longlong)(int)pfVar9[1] +
                                                      fVar24 * (float)(longlong)(int)*pfVar9,0x20,4,
                                             0);
                  uVar8 = uVar8 + 1;
                  *pfVar9 = (float)(int)fVar20;
                  pfVar9[1] = (float)(int)fVar21;
                  pfVar9 = (float *)((int)pfVar9 + iVar10);
                } while (uVar8 < uVar18);
              }
              else {
                if (cVar2 != '\x03') {
                  iVar7 = 0x24c;
                  func_0x0ca00ac0(3,_FUN_0c9a61bc,0x24c,0x2cdba824);
                  func_0x0ca00238();
                  uRam2cb364a4 = *(undefined4 *)(iVar7 + 0x28);
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                do {
                  fVar20 = *pfVar9;
                  uVar8 = uVar8 + 1;
                  *pfVar9 = fVar25 + fVar26 * pfVar9[1] + fVar27 * fVar20;
                  pfVar9[1] = fVar22 + fVar23 * pfVar9[1] + fVar24 * fVar20;
                  pfVar9 = (float *)((int)pfVar9 + iVar10);
                } while (uVar8 < uVar18);
              }
            }
            if (pfVar12 <= pfVar15) break;
            uVar17 = func_0x0ca002a8(*(char *)pfVar15);
            pfVar14 = pfVar15;
          }
          return;
        }
        do {
          while( true ) {
            uVar17 = func_0x0ca002a8(*(char *)pfVar14);
            pfVar15 = (float *)((int)pfVar14 + iVar7);
            if (uVar17 < 2) break;
            pfVar14 = (float *)((int)pfVar14 +
                               iVar7 + (int)sVar3 *
                                       (int)(short)(ushort)(byte)((uVar17 << 0x17) >> 0x18) * 2);
            if (pfVar12 < pfVar14) {
              return;
            }
            fVar27 = *(float *)(unaff_r7 + 0xc);
            fVar26 = *(float *)(unaff_r7 + 0x10);
            fVar25 = *(float *)(unaff_r7 + 0x14);
            fVar24 = *(float *)(unaff_r7 + 0x18);
            fVar23 = *(float *)(unaff_r7 + 0x1c);
            fVar22 = *(float *)(unaff_r7 + 0x20);
            uVar18 = func_0x0ca010c0(1);
            uVar8 = 0;
            do {
              uVar8 = uVar8 + 1;
              fVar20 = (float)FPRoundInt((float)(longlong)(int)*(short *)((int)pfVar15 + 2) * fVar26
                                         + (float)(longlong)(int)*(short *)pfVar15 * fVar27 + fVar25
                                         ,0x20,4,0);
              fVar21 = (float)FPRoundInt((float)(longlong)(int)*(short *)((int)pfVar15 + 2) * fVar23
                                         + (float)(longlong)(int)*(short *)pfVar15 * fVar24 + fVar22
                                         ,0x20,4,0);
              *(short *)pfVar15 = (short)(int)fVar20;
              *(short *)((int)pfVar15 + 2) = (short)(int)fVar21;
              pfVar15 = (float *)((int)pfVar15 + (uVar18 & 0x7f) * 2);
            } while (uVar8 < (uVar17 << 0x17) >> 0x18);
            if (pfVar12 <= pfVar14) {
              return;
            }
          }
          pfVar14 = pfVar15;
        } while (pfVar15 < pfVar12);
      }
    }
  }
  return;
}


