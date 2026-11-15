// sha512WithRSAEncryption @ 0xc02a908  (thumb)

int sha512WithRSAEncryption(int param_1,int param_2)

{
  short sVar1;
  longlong lVar2;
  short *psVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  short *psVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint *puStack_94;
  int iStack_90;
  int iStack_8c;
  uint auStack_88 [25];
  
  if (0 < param_2) {
    iVar7 = 0;
    psVar3 = (short *)(param_1 + -2);
    psVar18 = psVar3 + param_2;
    puVar15 = auStack_88;
    do {
      psVar3 = psVar3 + 1;
      sVar1 = *psVar3;
      *puVar15 = (int)sVar1 << 0xc;
      iVar7 = iVar7 + sVar1;
      puVar15 = puVar15 + 1;
    } while (psVar18 != psVar3);
    if (0xfff < iVar7) {
      return 0;
    }
    iStack_8c = param_2 + -1;
    if (iStack_8c != 0) {
      iStack_90 = 0x40000000;
      puStack_94 = auStack_88 + param_2;
      do {
        puStack_94 = puStack_94 + -1;
        if (0x1ffdf3c < *puStack_94 + 0xffef9e) {
          return 0;
        }
        iVar7 = *puStack_94 * -0x80;
        iVar12 = 0x40000000 - (int)((ulonglong)((longlong)iVar7 * (longlong)iVar7) >> 0x20);
        iVar8 = (int)((ulonglong)((longlong)iStack_90 * (longlong)iVar12) >> 0x20);
        iStack_90 = iVar8 << 2;
        if (iVar8 * -4 + 0x1a36d < 0 == SBORROW4(0x1a36d,iVar8 * 4)) {
          return 0;
        }
        iVar21 = LZCOUNT(iVar12);
        iVar12 = iVar12 << (iVar21 - 1U & 0xff);
        iVar8 = 0x1fffffff / (iVar12 >> 0x10);
        iVar9 = 0x3d - (iVar21 - 1U);
        lVar2 = (longlong)
                ((int)((ulonglong)((longlong)iVar12 * (longlong)(short)iVar8) >> 0x10) * -8) *
                (longlong)iVar8;
        uVar13 = iVar9 - (0x3e - iVar21);
        iVar8 = (int)((ulonglong)lVar2 >> 0x20) * 0x10000 + iVar8 * 0x10000 + ((uint)lVar2 >> 0x10);
        if ((int)uVar13 < 1) {
          uVar13 = (0x3e - iVar21) - iVar9;
          iVar12 = -0x80000000 >> (uVar13 & 0xff);
          iVar9 = 0x7fffffff >> (uVar13 & 0xff);
          if (iVar9 < iVar12) {
            iVar6 = iVar12;
            if ((iVar8 <= iVar12) && (iVar6 = iVar8, iVar8 < iVar9)) {
              iVar6 = iVar9;
            }
          }
          else {
            iVar6 = iVar9;
            if ((iVar8 <= iVar9) && (iVar6 = iVar8, iVar8 < iVar12)) {
              iVar6 = iVar12;
            }
          }
          uVar5 = iVar6 << (uVar13 & 0xff);
          uVar13 = (int)uVar5 >> 0x1f;
        }
        else if ((int)uVar13 < 0x20) {
          uVar5 = iVar8 >> (uVar13 & 0xff);
          uVar13 = (int)uVar5 >> 0x1f;
        }
        else {
          uVar5 = 0;
          uVar13 = uVar5;
        }
        iVar8 = -iVar21;
        uVar4 = iVar8 + 0x1f;
        puVar16 = auStack_88;
        puVar15 = puStack_94;
        do {
          puVar15 = puVar15 + -1;
          uVar19 = *puVar15;
          puVar17 = puVar16 + 1;
          uVar14 = *puVar16;
          lVar2 = (longlong)iVar7 * (longlong)(int)uVar19 >> 0x1e;
          if (iVar21 == 0x1f) {
            lVar2 = lVar2 + 1;
            uVar10 = SignedSaturate(uVar14 - ((uint)lVar2 >> 1 |
                                             (int)((ulonglong)lVar2 >> 0x20) * -0x80000000),0x20);
            SignedDoesSaturate(uVar10,0x20);
            uVar20 = (uint)((ulonglong)uVar10 * (ulonglong)uVar5);
            iVar12 = uVar5 * ((int)uVar10 >> 0x1f) + uVar10 * uVar13 +
                     (int)((ulonglong)uVar10 * (ulonglong)uVar5 >> 0x20);
            uVar10 = uVar20 >> 1 | iVar12 * -0x80000000;
            uVar20 = uVar20 & 1;
            uVar11 = uVar10 + uVar20;
            if ((iVar12 >> 1) + (uint)CARRY4(uVar10,uVar20) + (uint)(0x7fffffff < uVar11) != 0) {
              return 0;
            }
            *puVar16 = uVar11;
            lVar2 = ((longlong)iVar7 * (longlong)(int)uVar14 >> 0x1e) + 1;
            uVar14 = SignedSaturate(uVar19 - ((uint)lVar2 >> 1 |
                                             (int)((ulonglong)lVar2 >> 0x20) * -0x80000000),0x20);
            SignedDoesSaturate(uVar14,0x20);
            uVar10 = (uint)((ulonglong)uVar14 * (ulonglong)uVar5);
            iVar12 = (int)((ulonglong)uVar14 * (ulonglong)uVar5 >> 0x20) +
                     uVar5 * ((int)uVar14 >> 0x1f) + uVar14 * uVar13;
            uVar19 = uVar10 >> 1 | iVar12 * -0x80000000;
            uVar10 = uVar10 & 1;
            uVar14 = uVar19 + uVar10;
            iVar12 = (iVar12 >> 1) + (uint)CARRY4(uVar19,uVar10);
          }
          else {
            lVar2 = lVar2 + 1;
            uVar10 = SignedSaturate(uVar14 - ((uint)lVar2 >> 1 |
                                             (int)((ulonglong)lVar2 >> 0x20) * -0x80000000),0x20);
            SignedDoesSaturate(uVar10,0x20);
            iVar12 = (int)((ulonglong)uVar10 * (ulonglong)uVar5 >> 0x20) +
                     uVar5 * ((int)uVar10 >> 0x1f) + uVar10 * uVar13;
            uVar10 = (uint)((ulonglong)uVar10 * (ulonglong)uVar5) >> (uVar4 & 0xff) |
                     iVar12 << iVar21 + 1;
            if (-1 < (int)(iVar8 - 1U)) {
              uVar10 = uVar10 | iVar12 >> (iVar8 - 1U & 0xff);
            }
            iVar12 = (iVar12 >> (uVar4 & 0xff)) + (uint)(0xfffffffe < uVar10);
            uVar10 = uVar10 + 1 >> 1 | iVar12 * -0x80000000;
            if ((iVar12 >> 1) + (uint)(0x7fffffff < uVar10) != 0) {
              return 0;
            }
            *puVar16 = uVar10;
            lVar2 = ((longlong)iVar7 * (longlong)(int)uVar14 >> 0x1e) + 1;
            uVar14 = SignedSaturate(uVar19 - ((uint)lVar2 >> 1 |
                                             (int)((ulonglong)lVar2 >> 0x20) * -0x80000000),0x20);
            SignedDoesSaturate(uVar14,0x20);
            iVar12 = (int)((ulonglong)uVar14 * (ulonglong)uVar5 >> 0x20) +
                     uVar5 * ((int)uVar14 >> 0x1f) + uVar14 * uVar13;
            uVar14 = (uint)((ulonglong)uVar14 * (ulonglong)uVar5) >> (uVar4 & 0xff) |
                     iVar12 << iVar21 + 1;
            if (-1 < (int)(iVar8 - 1U)) {
              uVar14 = uVar14 | iVar12 >> (iVar8 - 1U & 0xff);
            }
            iVar12 = (iVar12 >> (uVar4 & 0xff)) + (uint)(0xfffffffe < uVar14);
            uVar14 = uVar14 + 1 >> 1 | iVar12 * -0x80000000;
            iVar12 = iVar12 >> 1;
          }
          if (iVar12 + (uint)(0x7fffffff < uVar14) != 0) {
            return 0;
          }
          *puVar15 = uVar14;
          puVar16 = puVar17;
        } while (auStack_88 + (iStack_8c + 1 >> 1) != puVar17);
        iStack_8c = iStack_8c + -1;
      } while (iStack_8c != 0);
      iStack_8c = 0;
      goto LAB_0c02abb8;
    }
  }
  iStack_8c = param_2 + -1;
  iStack_90 = 0x40000000;
LAB_0c02abb8:
  if (auStack_88[iStack_8c] + 0xffef9e < 0x1ffdf3d) {
    iVar7 = (int)((ulonglong)
                  ((longlong)
                   (0x40000000 -
                   (int)((ulonglong)
                         ((longlong)(int)(auStack_88[0] * -0x80) *
                         (longlong)(int)(auStack_88[0] * -0x80)) >> 0x20)) * (longlong)iStack_90) >>
                 0x20);
    if (iVar7 * -4 + 0x1a36d < 0 != SBORROW4(0x1a36d,iVar7 * 4)) {
      return iVar7 << 2;
    }
  }
  return 0;
}


