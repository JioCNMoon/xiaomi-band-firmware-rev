// FUN_0c28f008 @ 0xc28f008  (thumb)

undefined4 FUN_0c28f008(void)

{
  int *piVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int unaff_r4;
  int iVar14;
  int unaff_r5;
  uint uVar15;
  char cVar16;
  int iVar17;
  int iVar18;
  int unaff_r7;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  
  uVar5 = FUN_0c27d8e4(*(undefined4 *)(*(int *)(unaff_r5 + 0x218) + 0x180));
  *(undefined4 *)(unaff_r4 + 0xfc) = uVar5;
  *(int *)(unaff_r4 + 0x100) = *(int *)(*(int *)(unaff_r5 + 0x218) + 0x184) << 0x10;
  *(int *)(unaff_r4 + 0x104) = *(int *)(*(int *)(unaff_r5 + 0x218) + 0x188) << 0x10;
  iVar10 = *(int *)(unaff_r5 + 0x218);
  uVar7 = (uint)*(byte *)(iVar10 + 0xbc);
  uVar15 = (uint)*(byte *)(iVar10 + 0xbd);
  uVar19 = (uint)*(byte *)(iVar10 + 0xbe);
  uVar20 = (uint)*(byte *)(iVar10 + 0xbf);
  *(int *)(unaff_r7 + 0xc) = iVar10;
  if (*(int *)(iVar10 + 0x20c) == 1) {
    if ((uVar7 == 0) ||
       ((((uVar7 == 4 &&
          (iVar10 = *(int *)(unaff_r7 + 0xc), iVar8 = *(int *)(iVar10 + 0xc0) * 0x10000,
          iVar8 + 0x780000 < 0 != SCARRY4(iVar8,0x780000))) &&
         (iVar8 = *(int *)(iVar10 + 0xc4) * 0x10000, iVar8 + 0x780000 < 0 != SCARRY4(iVar8,0x780000)
         )) && ((0x3700000 < *(int *)(iVar10 + 200) * 0x10000 &&
                (0x3700000 < *(int *)(iVar10 + 0xcc) * 0x10000)))))) {
      iVar10 = *(int *)(unaff_r4 + 0xf0);
      *(undefined4 *)(unaff_r4 + 0x128) = 0xff87ffff;
      lVar3 = (longlong)iVar10 * -0x780001 +
              (ulonglong)((int)((longlong)iVar10 * -0x780001 >> 0x3f) + 0x8000);
      iVar8 = *(int *)(unaff_r4 + 0xe8) * 2 + 0x3700001;
      *(uint *)(unaff_r4 + 300) =
           (((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) + 0x8000 & 0xffff0000)
           - 0x8000;
      *(int *)(unaff_r4 + 0x130) = iVar10;
      *(int *)(unaff_r4 + 0x114) = iVar8;
      *(undefined4 *)(unaff_r4 + 0x120) = 0x31;
      lVar3 = (longlong)iVar10 * (longlong)iVar8;
      lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
      *(uint *)(unaff_r4 + 0x118) =
           (((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) + 0x8000 & 0xffff0000)
           + 0x8000;
      *(int *)(unaff_r4 + 0x11c) = iVar10;
      *(undefined4 *)(unaff_r4 + 0x10c) = 0x32;
      *(undefined1 *)(unaff_r4 + 0xf9) = 1;
      goto LAB_0c28f2f4;
    }
LAB_0c28f05c:
    iVar11 = *(int *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x10) = uVar19;
    *(uint *)(unaff_r7 + 0x14) = uVar15;
    *(uint *)(unaff_r7 + 4) = uVar20;
    uVar15 = 0;
    iVar10 = 0;
    iVar8 = *(int *)(unaff_r4 + 0xf4);
    do {
      iVar17 = *(int *)(iVar11 + 0xc0 + uVar15 * 4);
      iVar6 = unaff_r4 + iVar8 * 0x14;
      iVar18 = iVar17 * 0x10000;
      *(int *)(iVar6 + 0x134) = iVar18;
      iVar12 = *(int *)(iVar11 + 0xc4 + uVar15 * 4) * 0x10000;
      iVar17 = iVar12 + iVar17 * -0x10000;
      *(int *)(iVar6 + 0x138) = iVar12;
      if (-1 < iVar17) {
        if (iVar10 < iVar17) {
          iVar10 = iVar17;
        }
        if (uVar15 != 0) {
          iVar17 = iVar12 + *(int *)(unaff_r4 + 0xe8) * 2;
          iVar12 = iVar18 + *(int *)(unaff_r4 + 0xe8) * 2;
          *(int *)(iVar6 + 0x134) = iVar12;
          *(int *)(iVar6 + 0x138) = iVar17;
        }
        iVar6 = unaff_r4 + iVar8 * 0x14;
        iVar8 = iVar8 + 1;
        *(int *)(iVar6 + 0x13c) = iVar12;
        *(bool *)(iVar6 + 0x144) = uVar15 == 0;
        *(int *)(unaff_r4 + 0xf4) = iVar8;
      }
      uVar15 = uVar15 + 2;
    } while (uVar15 < uVar7);
    uVar20 = *(uint *)(unaff_r7 + 4);
    *(int *)(unaff_r7 + 8) = iVar10;
    uVar19 = *(uint *)(unaff_r7 + 0x10);
    uVar15 = *(uint *)(unaff_r7 + 0x14);
  }
  else {
    if (uVar7 != 0) goto LAB_0c28f05c;
    *(undefined4 *)(unaff_r7 + 8) = 0;
  }
  if (uVar15 != 0) {
    iVar11 = *(int *)(unaff_r7 + 0xc);
    iVar6 = iVar11 + 8;
    iVar8 = *(int *)(unaff_r4 + 0xf4);
    iVar10 = *(int *)(unaff_r7 + 8);
    do {
      iVar17 = *(int *)(iVar11 + 0xf8);
      iVar18 = unaff_r4 + iVar8 * 0x14;
      *(int *)(iVar18 + 0x134) = iVar17 * 0x10000;
      piVar1 = (int *)(iVar11 + 0xfc);
      iVar11 = iVar11 + 8;
      iVar12 = *piVar1 * 0x10000;
      iVar17 = iVar12 + iVar17 * -0x10000;
      *(int *)(iVar18 + 0x138) = iVar12;
      if (-1 < iVar17) {
        if (iVar10 < iVar17) {
          iVar10 = iVar17;
        }
        iVar8 = iVar8 + 1;
        *(undefined1 *)(iVar18 + 0x144) = 1;
        *(int *)(iVar18 + 0x13c) = iVar12;
        *(int *)(unaff_r4 + 0xf4) = iVar8;
      }
    } while (iVar6 + (uVar15 - 1 >> 1) * 8 != iVar11);
    *(int *)(unaff_r7 + 8) = iVar10;
  }
  iVar10 = FUN_0c27d8e4(0x10000,*(undefined4 *)(unaff_r4 + 0xf0));
  iVar8 = *(int *)(unaff_r4 + 0xf4);
  *(int *)(unaff_r7 + 0x14) = iVar8;
  if (iVar8 != 0) {
    iVar11 = *(int *)(unaff_r7 + 0xc);
    iVar6 = 0;
    iVar8 = unaff_r4;
    do {
      iVar12 = *(int *)(iVar8 + 0x13c);
      if (*(char *)(iVar8 + 0x144) == '\0') {
        if (2 < uVar19) {
          iVar17 = 0x7fffffff;
          uVar7 = 2;
          iVar18 = *(int *)(unaff_r4 + 0xe8);
          *(int *)(unaff_r7 + 0x10) = unaff_r4;
          do {
            iVar13 = uVar7 * 4;
            uVar7 = uVar7 + 2;
            iVar13 = iVar18 * 2 + *(int *)(iVar11 + 0x120 + iVar13) * 0x10000;
            iVar14 = iVar12 - iVar13;
            if (iVar14 < 0) {
              iVar14 = iVar13 - iVar12;
            }
          } while ((((iVar17 <= iVar14) || (iVar10 <= iVar14)) ||
                   (*(int *)(iVar8 + 0x13c) = iVar13, iVar17 = iVar14, iVar14 != 0)) &&
                  (uVar7 < uVar19));
          unaff_r4 = *(int *)(unaff_r7 + 0x10);
        }
      }
      else {
        iVar17 = 0x7fffffff;
        if (uVar20 != 0) {
          uVar7 = 0;
          iVar18 = iVar17;
          do {
            iVar17 = *(int *)(iVar11 + 0x15c + uVar7 * 4);
            uVar7 = uVar7 + 2;
            iVar13 = iVar17 * 0x10000;
            iVar17 = iVar12 + iVar17 * -0x10000;
            if (iVar17 < 0) {
              iVar17 = iVar13 - iVar12;
            }
          } while ((((iVar18 <= iVar17) || (iVar10 <= iVar17)) ||
                   (*(int *)(iVar8 + 0x13c) = iVar13, iVar18 = iVar17, iVar17 != 0)) &&
                  (iVar17 = iVar18, iVar18 = iVar17, uVar7 < uVar20));
        }
        if (1 < uVar19) {
          iVar13 = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x124);
          iVar18 = iVar13 * 0x10000;
          iVar13 = iVar12 + iVar13 * -0x10000;
          if (iVar13 < 0) {
            iVar13 = iVar18 - iVar12;
          }
          if ((iVar13 < iVar17) && (iVar13 < iVar10)) {
            *(int *)(iVar8 + 0x13c) = iVar18;
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar8 = iVar8 + 0x14;
    } while (iVar6 != *(int *)(unaff_r7 + 0x14));
  }
  iVar10 = *(int *)(unaff_r4 + 0xfc);
  if (*(int *)(unaff_r7 + 8) < 1) {
LAB_0c28f206:
    iVar8 = *(int *)(unaff_r4 + 0xf0);
    if (iVar8 < iVar10) {
LAB_0c28f4b8:
      uVar5 = 1;
      *(undefined1 *)(unaff_r4 + 0xf8) = 1;
      iVar10 = pmu_rtc_calendar_data_valid_check(0x999a,iVar8,iVar10);
      iVar8 = -iVar10 + 0x999a;
      bVar21 = -iVar10 + 0x199a < 0;
      if (0x7fff < iVar8) {
        uVar5 = 0x7fff;
      }
      if (bVar21 != SBORROW4(iVar8,0x8000)) {
        *(int *)(unaff_r4 + 0x108) = iVar8;
      }
      if (bVar21 == SBORROW4(iVar8,0x8000)) {
        *(undefined4 *)(unaff_r4 + 0x108) = uVar5;
      }
    }
  }
  else {
    iVar8 = FUN_0c27d8e4(0x10000,*(int *)(unaff_r7 + 8));
    if (iVar8 < iVar10) {
      iVar10 = FUN_0c27d8e4(0x10000,*(undefined4 *)(unaff_r7 + 8));
      *(int *)(unaff_r4 + 0xfc) = iVar10;
      goto LAB_0c28f206;
    }
    iVar10 = *(int *)(unaff_r4 + 0xfc);
    iVar8 = *(int *)(unaff_r4 + 0xf0);
    if (iVar8 < iVar10) goto LAB_0c28f4b8;
  }
  if (*(char *)(unaff_r4 + 0xba) != '\0') {
    *(undefined4 *)(unaff_r4 + 0x108) = 0;
  }
  iVar10 = *(int *)(unaff_r4 + 0xf4);
  if (iVar10 != 0) {
    iVar11 = 0;
    iVar6 = *(int *)(unaff_r4 + 0xf0);
    iVar12 = *(int *)(unaff_r4 + 0x108);
    iVar8 = unaff_r4;
    do {
      if (*(char *)(iVar8 + 0x144) == '\0') {
        lVar3 = (longlong)iVar6 * (longlong)*(int *)(iVar8 + 0x13c);
        lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
        iVar17 = ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) + iVar12;
      }
      else {
        lVar3 = (longlong)iVar6 * (longlong)*(int *)(iVar8 + 0x13c);
        lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
        iVar17 = ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) - iVar12;
      }
      iVar11 = iVar11 + 1;
      *(uint *)(iVar8 + 0x140) = iVar17 + 0x8000U & 0xffff0000;
      iVar8 = iVar8 + 0x14;
    } while (iVar10 != iVar11);
  }
LAB_0c28f2f4:
  if (*(int *)(unaff_r4 + 4) == 0) {
    cVar16 = *(char *)(unaff_r4 + 0xb9);
    *(undefined1 *)(unaff_r4 + 0xec) = 0;
    while( true ) {
      *(undefined4 *)(unaff_r4 + 0xa0) = 0;
      FUN_0c27dc44(*(undefined4 *)(*(int *)(unaff_r4 + 0xac) + 0xc));
      FUN_0c28af84(unaff_r4,unaff_r7 + 0x30,unaff_r4 + 0x90,unaff_r7 + 0x28);
      if (*(int *)(unaff_r4 + 4) != 0) break;
      if ((cVar16 == '\0') || (-1 < *(int *)(unaff_r4 + 0xa0))) {
        iVar10 = *(int *)(unaff_r4 + 0xac);
        psVar9 = *(short **)(iVar10 + 0x14);
        if (psVar9 == (short *)0x0) goto LAB_0c28f3b0;
        sVar2 = *psVar9;
        iVar11 = (int)sVar2;
        iVar8 = (int)psVar9[1];
        if (iVar11 < 2) {
          iVar6 = 0;
          if (iVar11 == 0) {
            if (iVar8 < 2) goto LAB_0c28f3b0;
            iVar12 = 0;
LAB_0c28f378:
            iVar17 = *(int *)(psVar9 + 2);
            if (((*(int *)(iVar17 + iVar12) == *(int *)(iVar17 + (iVar8 + 0x1fffffff) * 8)) &&
                (*(int *)(iVar12 + iVar17 + 4) == *(int *)(iVar17 + (iVar8 + 0x1fffffff) * 8 + 4)))
               && (*(char *)(*(int *)(psVar9 + 4) + iVar8 + -1) == '\x01')) {
              sVar4 = psVar9[1] + -1;
              iVar8 = (int)sVar4;
              psVar9[1] = sVar4;
            }
          }
          else {
            if (iVar8 == 0) goto LAB_0c28f6ce;
            if (1 < iVar8) goto LAB_0c28f374;
          }
          if (iVar11 < 1) goto LAB_0c28f3b0;
        }
        else {
          iVar6 = *(short *)(*(int *)(psVar9 + 6) + (iVar11 + 0x7ffffffe) * 2) + 1;
          if (iVar6 == iVar8) {
LAB_0c28f6ce:
            *psVar9 = sVar2 + -1;
            goto LAB_0c28f3b0;
          }
          if (1 < iVar8) {
LAB_0c28f374:
            iVar12 = iVar6 << 3;
            goto LAB_0c28f378;
          }
        }
        sVar4 = (short)(iVar8 + -1);
        if (iVar8 + -1 == iVar6) {
          *psVar9 = sVar2 + -1;
          psVar9[1] = sVar4;
        }
        else {
          *(short *)(*(int *)(psVar9 + 6) + (iVar11 + 0x7fffffff) * 2) = sVar4;
        }
LAB_0c28f3b0:
        FUN_0c27e050(*(undefined4 *)(iVar10 + 0xc));
        if (*(int *)(unaff_r4 + 4) != 0) {
          return 3;
        }
        if (*(char *)(*(int *)(unaff_r4 + 0xac) + 0x30) == '\0') {
          **(int **)(*(int *)(unaff_r4 + 0xac) + 0x220) = *(int *)(unaff_r7 + 0x1c) + 0x8000 >> 0x10
          ;
        }
        return 0;
      }
      *(undefined1 *)(unaff_r4 + 0xec) = 1;
      cVar16 = '\0';
    }
  }
  return 3;
}


