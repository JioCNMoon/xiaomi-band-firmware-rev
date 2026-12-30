// FUN_0c28f04e @ 0xc28f04e  (thumb)

undefined4 FUN_0c28f04e(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int unaff_r4;
  int iVar13;
  int unaff_r5;
  char cVar14;
  int iVar15;
  int iVar16;
  int unaff_r7;
  uint unaff_r8;
  int iVar17;
  uint unaff_r9;
  bool bVar18;
  
  if (param_4 == 1) {
    if ((param_3 == 0) ||
       ((((param_3 == 4 &&
          (iVar17 = *(int *)(unaff_r7 + 0xc), iVar7 = *(int *)(iVar17 + 0xc0) * 0x10000,
          iVar7 + 0x780000 < 0 != SCARRY4(iVar7,0x780000))) &&
         (iVar7 = *(int *)(iVar17 + 0xc4) * 0x10000, iVar7 + 0x780000 < 0 != SCARRY4(iVar7,0x780000)
         )) && ((0x3700000 < *(int *)(iVar17 + 200) * 0x10000 &&
                (0x3700000 < *(int *)(iVar17 + 0xcc) * 0x10000)))))) {
      iVar17 = *(int *)(unaff_r4 + 0xf0);
      *(undefined4 *)(unaff_r4 + 0x128) = 0xff87ffff;
      lVar3 = (longlong)iVar17 * -0x780001 +
              (ulonglong)((int)((longlong)iVar17 * -0x780001 >> 0x3f) + 0x8000);
      iVar7 = *(int *)(unaff_r4 + 0xe8) * 2 + 0x3700001;
      *(uint *)(unaff_r4 + 300) =
           (((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) + 0x8000 & 0xffff0000)
           - 0x8000;
      *(int *)(unaff_r4 + 0x130) = iVar17;
      *(int *)(unaff_r4 + 0x114) = iVar7;
      *(undefined4 *)(unaff_r4 + 0x120) = 0x31;
      lVar3 = (longlong)iVar17 * (longlong)iVar7;
      lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
      *(uint *)(unaff_r4 + 0x118) =
           (((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) + 0x8000 & 0xffff0000)
           + 0x8000;
      *(int *)(unaff_r4 + 0x11c) = iVar17;
      *(undefined4 *)(unaff_r4 + 0x10c) = 0x32;
      *(undefined1 *)(unaff_r4 + 0xf9) = 1;
      goto LAB_0c28f2f4;
    }
LAB_0c28f05c:
    iVar9 = *(int *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x10) = unaff_r8;
    *(int *)(unaff_r7 + 0x14) = unaff_r5;
    *(uint *)(unaff_r7 + 4) = unaff_r9;
    uVar5 = 0;
    iVar17 = 0;
    iVar7 = *(int *)(unaff_r4 + 0xf4);
    do {
      iVar15 = *(int *)(iVar9 + 0xc0 + uVar5 * 4);
      iVar6 = unaff_r4 + iVar7 * 0x14;
      iVar16 = iVar15 * 0x10000;
      *(int *)(iVar6 + 0x134) = iVar16;
      iVar10 = *(int *)(iVar9 + 0xc4 + uVar5 * 4) * 0x10000;
      iVar15 = iVar10 + iVar15 * -0x10000;
      *(int *)(iVar6 + 0x138) = iVar10;
      if (-1 < iVar15) {
        if (iVar17 < iVar15) {
          iVar17 = iVar15;
        }
        if (uVar5 != 0) {
          iVar15 = iVar10 + *(int *)(unaff_r4 + 0xe8) * 2;
          iVar10 = iVar16 + *(int *)(unaff_r4 + 0xe8) * 2;
          *(int *)(iVar6 + 0x134) = iVar10;
          *(int *)(iVar6 + 0x138) = iVar15;
        }
        iVar6 = unaff_r4 + iVar7 * 0x14;
        iVar7 = iVar7 + 1;
        *(int *)(iVar6 + 0x13c) = iVar10;
        *(bool *)(iVar6 + 0x144) = uVar5 == 0;
        *(int *)(unaff_r4 + 0xf4) = iVar7;
      }
      uVar5 = uVar5 + 2;
    } while (uVar5 < param_3);
    unaff_r9 = *(uint *)(unaff_r7 + 4);
    *(int *)(unaff_r7 + 8) = iVar17;
    unaff_r8 = *(uint *)(unaff_r7 + 0x10);
    unaff_r5 = *(int *)(unaff_r7 + 0x14);
  }
  else {
    if (param_3 != 0) goto LAB_0c28f05c;
    *(undefined4 *)(unaff_r7 + 8) = 0;
  }
  if (unaff_r5 != 0) {
    iVar9 = *(int *)(unaff_r7 + 0xc);
    iVar6 = iVar9 + 8;
    iVar7 = *(int *)(unaff_r4 + 0xf4);
    iVar17 = *(int *)(unaff_r7 + 8);
    do {
      iVar15 = *(int *)(iVar9 + 0xf8);
      iVar16 = unaff_r4 + iVar7 * 0x14;
      *(int *)(iVar16 + 0x134) = iVar15 * 0x10000;
      piVar1 = (int *)(iVar9 + 0xfc);
      iVar9 = iVar9 + 8;
      iVar10 = *piVar1 * 0x10000;
      iVar15 = iVar10 + iVar15 * -0x10000;
      *(int *)(iVar16 + 0x138) = iVar10;
      if (-1 < iVar15) {
        if (iVar17 < iVar15) {
          iVar17 = iVar15;
        }
        iVar7 = iVar7 + 1;
        *(undefined1 *)(iVar16 + 0x144) = 1;
        *(int *)(iVar16 + 0x13c) = iVar10;
        *(int *)(unaff_r4 + 0xf4) = iVar7;
      }
    } while (iVar6 + (unaff_r5 - 1U >> 1) * 8 != iVar9);
    *(int *)(unaff_r7 + 8) = iVar17;
  }
  iVar17 = FUN_0c27d8e4(0x10000,*(undefined4 *)(unaff_r4 + 0xf0));
  iVar7 = *(int *)(unaff_r4 + 0xf4);
  *(int *)(unaff_r7 + 0x14) = iVar7;
  if (iVar7 != 0) {
    iVar9 = *(int *)(unaff_r7 + 0xc);
    iVar6 = 0;
    iVar7 = unaff_r4;
    do {
      iVar10 = *(int *)(iVar7 + 0x13c);
      if (*(char *)(iVar7 + 0x144) == '\0') {
        if (2 < unaff_r8) {
          iVar15 = 0x7fffffff;
          uVar5 = 2;
          iVar16 = *(int *)(unaff_r4 + 0xe8);
          *(int *)(unaff_r7 + 0x10) = unaff_r4;
          do {
            iVar11 = uVar5 * 4;
            uVar5 = uVar5 + 2;
            iVar11 = iVar16 * 2 + *(int *)(iVar9 + 0x120 + iVar11) * 0x10000;
            iVar13 = iVar10 - iVar11;
            if (iVar13 < 0) {
              iVar13 = iVar11 - iVar10;
            }
          } while ((((iVar15 <= iVar13) || (iVar17 <= iVar13)) ||
                   (*(int *)(iVar7 + 0x13c) = iVar11, iVar15 = iVar13, iVar13 != 0)) &&
                  (uVar5 < unaff_r8));
          unaff_r4 = *(int *)(unaff_r7 + 0x10);
        }
      }
      else {
        iVar15 = 0x7fffffff;
        if (unaff_r9 != 0) {
          uVar5 = 0;
          iVar16 = iVar15;
          do {
            iVar15 = *(int *)(iVar9 + 0x15c + uVar5 * 4);
            uVar5 = uVar5 + 2;
            iVar11 = iVar15 * 0x10000;
            iVar15 = iVar10 + iVar15 * -0x10000;
            if (iVar15 < 0) {
              iVar15 = iVar11 - iVar10;
            }
          } while ((((iVar16 <= iVar15) || (iVar17 <= iVar15)) ||
                   (*(int *)(iVar7 + 0x13c) = iVar11, iVar16 = iVar15, iVar15 != 0)) &&
                  (iVar15 = iVar16, iVar16 = iVar15, uVar5 < unaff_r9));
        }
        if (1 < unaff_r8) {
          iVar11 = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x124);
          iVar16 = iVar11 * 0x10000;
          iVar11 = iVar10 + iVar11 * -0x10000;
          if (iVar11 < 0) {
            iVar11 = iVar16 - iVar10;
          }
          if ((iVar11 < iVar15) && (iVar11 < iVar17)) {
            *(int *)(iVar7 + 0x13c) = iVar16;
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x14;
    } while (iVar6 != *(int *)(unaff_r7 + 0x14));
  }
  iVar17 = *(int *)(unaff_r4 + 0xfc);
  if (*(int *)(unaff_r7 + 8) < 1) {
LAB_0c28f206:
    iVar7 = *(int *)(unaff_r4 + 0xf0);
    if (iVar7 < iVar17) {
LAB_0c28f4b8:
      uVar12 = 1;
      *(undefined1 *)(unaff_r4 + 0xf8) = 1;
      iVar17 = pmu_rtc_calendar_data_valid_check(0x999a,iVar7,iVar17);
      iVar7 = -iVar17 + 0x999a;
      bVar18 = -iVar17 + 0x199a < 0;
      if (0x7fff < iVar7) {
        uVar12 = 0x7fff;
      }
      if (bVar18 != SBORROW4(iVar7,0x8000)) {
        *(int *)(unaff_r4 + 0x108) = iVar7;
      }
      if (bVar18 == SBORROW4(iVar7,0x8000)) {
        *(undefined4 *)(unaff_r4 + 0x108) = uVar12;
      }
    }
  }
  else {
    iVar7 = FUN_0c27d8e4(0x10000,*(int *)(unaff_r7 + 8));
    if (iVar7 < iVar17) {
      iVar17 = FUN_0c27d8e4(0x10000,*(undefined4 *)(unaff_r7 + 8));
      *(int *)(unaff_r4 + 0xfc) = iVar17;
      goto LAB_0c28f206;
    }
    iVar17 = *(int *)(unaff_r4 + 0xfc);
    iVar7 = *(int *)(unaff_r4 + 0xf0);
    if (iVar7 < iVar17) goto LAB_0c28f4b8;
  }
  if (*(char *)(unaff_r4 + 0xba) != '\0') {
    *(undefined4 *)(unaff_r4 + 0x108) = 0;
  }
  iVar17 = *(int *)(unaff_r4 + 0xf4);
  if (iVar17 != 0) {
    iVar9 = 0;
    iVar6 = *(int *)(unaff_r4 + 0xf0);
    iVar10 = *(int *)(unaff_r4 + 0x108);
    iVar7 = unaff_r4;
    do {
      if (*(char *)(iVar7 + 0x144) == '\0') {
        lVar3 = (longlong)iVar6 * (longlong)*(int *)(iVar7 + 0x13c);
        lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
        iVar15 = ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) + iVar10;
      }
      else {
        lVar3 = (longlong)iVar6 * (longlong)*(int *)(iVar7 + 0x13c);
        lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
        iVar15 = ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) - iVar10;
      }
      iVar9 = iVar9 + 1;
      *(uint *)(iVar7 + 0x140) = iVar15 + 0x8000U & 0xffff0000;
      iVar7 = iVar7 + 0x14;
    } while (iVar17 != iVar9);
  }
LAB_0c28f2f4:
  if (*(int *)(unaff_r4 + 4) == 0) {
    cVar14 = *(char *)(unaff_r4 + 0xb9);
    *(undefined1 *)(unaff_r4 + 0xec) = 0;
    while( true ) {
      *(undefined4 *)(unaff_r4 + 0xa0) = 0;
      FUN_0c27dc44(*(undefined4 *)(*(int *)(unaff_r4 + 0xac) + 0xc));
      FUN_0c28af84(unaff_r4,unaff_r7 + 0x30,unaff_r4 + 0x90,unaff_r7 + 0x28);
      if (*(int *)(unaff_r4 + 4) != 0) break;
      if ((cVar14 == '\0') || (-1 < *(int *)(unaff_r4 + 0xa0))) {
        iVar17 = *(int *)(unaff_r4 + 0xac);
        psVar8 = *(short **)(iVar17 + 0x14);
        if (psVar8 == (short *)0x0) goto LAB_0c28f3b0;
        sVar2 = *psVar8;
        iVar9 = (int)sVar2;
        iVar7 = (int)psVar8[1];
        if (iVar9 < 2) {
          iVar6 = 0;
          if (iVar9 == 0) {
            if (iVar7 < 2) goto LAB_0c28f3b0;
            iVar10 = 0;
LAB_0c28f378:
            iVar15 = *(int *)(psVar8 + 2);
            if (((*(int *)(iVar15 + iVar10) == *(int *)(iVar15 + (iVar7 + 0x1fffffff) * 8)) &&
                (*(int *)(iVar10 + iVar15 + 4) == *(int *)(iVar15 + (iVar7 + 0x1fffffff) * 8 + 4)))
               && (*(char *)(*(int *)(psVar8 + 4) + iVar7 + -1) == '\x01')) {
              sVar4 = psVar8[1] + -1;
              iVar7 = (int)sVar4;
              psVar8[1] = sVar4;
            }
          }
          else {
            if (iVar7 == 0) goto LAB_0c28f6ce;
            if (1 < iVar7) goto LAB_0c28f374;
          }
          if (iVar9 < 1) goto LAB_0c28f3b0;
        }
        else {
          iVar6 = *(short *)(*(int *)(psVar8 + 6) + (iVar9 + 0x7ffffffe) * 2) + 1;
          if (iVar6 == iVar7) {
LAB_0c28f6ce:
            *psVar8 = sVar2 + -1;
            goto LAB_0c28f3b0;
          }
          if (1 < iVar7) {
LAB_0c28f374:
            iVar10 = iVar6 << 3;
            goto LAB_0c28f378;
          }
        }
        sVar4 = (short)(iVar7 + -1);
        if (iVar7 + -1 == iVar6) {
          *psVar8 = sVar2 + -1;
          psVar8[1] = sVar4;
        }
        else {
          *(short *)(*(int *)(psVar8 + 6) + (iVar9 + 0x7fffffff) * 2) = sVar4;
        }
LAB_0c28f3b0:
        FUN_0c27e050(*(undefined4 *)(iVar17 + 0xc));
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
      cVar14 = '\0';
    }
  }
  return 3;
}


