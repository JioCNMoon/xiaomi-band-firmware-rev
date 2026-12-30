// FUN_0c28eef4 @ 0xc28eef4  (thumb)

undefined4 FUN_0c28eef4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int unaff_r4;
  int iVar13;
  int unaff_r5;
  uint uVar14;
  char cVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int unaff_r7;
  int unaff_r8;
  uint uVar19;
  uint uVar20;
  int unaff_r11;
  int in_lr;
  bool bVar21;
  
  *(undefined4 *)(unaff_r4 + 0x4c) = param_3;
  *(undefined4 *)(unaff_r4 + 0x40) = param_3;
  iVar10 = *(int *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r4 + 0x44) = 0;
  *(undefined4 *)(unaff_r4 + 0x48) = 0;
  if (iVar10 != in_lr) {
    if (in_lr != 0) {
      in_lr = 1;
    }
    *(char *)(unaff_r4 + 0xba) = (char)in_lr;
  }
  iVar10 = *(int *)(unaff_r4 + 0x84);
  if (iVar10 == 0) {
    iVar16 = 0x10000;
    iVar10 = 1000;
  }
  else {
    iVar16 = 0x3e80000 / iVar10;
  }
  if (unaff_r8 < 0x40000) {
    unaff_r8 = 0x40000;
  }
  iVar7 = *(int *)(*(int *)(unaff_r5 + 0x218) + 400) * 0x10000;
  *(int *)(unaff_r4 + 0xdc) = iVar7;
  if (iVar7 < 1) {
    iVar7 = FUN_0c27d8e4(0x4b0000,iVar16);
    *(int *)(unaff_r4 + 0xdc) = iVar7;
  }
  if (unaff_r11 < 1) {
    *(undefined4 *)(unaff_r4 + 0xe4) = 0;
    if ((*(char *)(unaff_r4 + 0xba) != '\0') && (0x28e < iVar16)) {
      FUN_0c286770(iVar16,unaff_r8,iVar7,unaff_r4 + 0xe4);
    }
  }
  else {
    iVar7 = FUN_0c27d8e4(iVar10 << 0x10,unaff_r8,iVar7);
    if (iVar7 < unaff_r11) {
      *(undefined4 *)(unaff_r4 + 0xe4) = 0;
    }
    else {
      unaff_r11 = FUN_0c27d8e4(iVar10 << 0x10,unaff_r8);
      *(undefined4 *)(unaff_r4 + 0xe4) = 0;
      if (unaff_r11 == 0) goto LAB_0c28ef76;
    }
    if (0x28e < iVar16) {
      *(int *)(unaff_r4 + 0xe4) = unaff_r11 / 2;
    }
  }
LAB_0c28ef76:
  iVar10 = *(int *)(*(int *)(unaff_r5 + 0x218) + 0x18c);
  if ((iVar10 * 0x10000 < 1) ||
     (iVar7 = *(int *)(unaff_r4 + 0xdc),
     iVar7 == iVar10 * 0x20000 || iVar7 + iVar10 * -0x20000 < 0 != SBORROW4(iVar7,iVar10 * 0x20000))
     ) {
    uVar5 = FUN_0c27d8e4(0x6e0000,iVar16);
  }
  else {
    uVar5 = FUN_0c27d8e4(0x4b0000,iVar16);
  }
  *(undefined4 *)(unaff_r4 + 0xe8) = 0;
  iVar10 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r4 + 0xe0) = uVar5;
  if (((iVar10 != 0) || (*(char *)(unaff_r4 + 0xba) != '\0')) && (0x28e < iVar16)) {
    FUN_0c286770(iVar16,unaff_r8,uVar5,unaff_r4 + 0xe8);
  }
  if (*(int *)(unaff_r4 + 0xe4) == 0) {
    iVar10 = *(int *)(unaff_r4 + 0xe8);
    if (iVar10 != 0) {
      iVar10 = 1;
    }
  }
  else {
    iVar10 = 1;
  }
  *(char *)(unaff_r4 + 0xb9) = (char)iVar10;
  *(undefined1 *)(unaff_r4 + 0xec) = 0;
  iVar10 = *(int *)(unaff_r4 + 0xb0);
  func_0x0c4c8980(unaff_r4 + 0xf0,0,0x134);
  *(undefined4 *)(unaff_r4 + 0xf0) = *(undefined4 *)(unaff_r4 + 0x34);
  uVar5 = FUN_0c27d8e4(*(undefined4 *)(*(int *)(iVar10 + 0x218) + 0x180),0x3e80000);
  *(undefined4 *)(unaff_r4 + 0xfc) = uVar5;
  *(int *)(unaff_r4 + 0x100) = *(int *)(*(int *)(iVar10 + 0x218) + 0x184) << 0x10;
  *(int *)(unaff_r4 + 0x104) = *(int *)(*(int *)(iVar10 + 0x218) + 0x188) << 0x10;
  iVar10 = *(int *)(iVar10 + 0x218);
  uVar8 = (uint)*(byte *)(iVar10 + 0xbc);
  uVar14 = (uint)*(byte *)(iVar10 + 0xbd);
  uVar19 = (uint)*(byte *)(iVar10 + 0xbe);
  uVar20 = (uint)*(byte *)(iVar10 + 0xbf);
  *(int *)(unaff_r7 + 0xc) = iVar10;
  if (*(int *)(iVar10 + 0x20c) == 1) {
    if ((uVar8 == 0) ||
       (((uVar8 == 4 &&
         (iVar10 = *(int *)(unaff_r7 + 0xc), iVar16 = *(int *)(iVar10 + 0xc0) * 0x10000,
         iVar16 + 0x780000 < 0 != SCARRY4(iVar16,0x780000))) &&
        ((iVar16 = *(int *)(iVar10 + 0xc4) * 0x10000,
         iVar16 + 0x780000 < 0 != SCARRY4(iVar16,0x780000) &&
         ((0x3700000 < *(int *)(iVar10 + 200) * 0x10000 &&
          (0x3700000 < *(int *)(iVar10 + 0xcc) * 0x10000)))))))) {
      iVar10 = *(int *)(unaff_r4 + 0xf0);
      *(undefined4 *)(unaff_r4 + 0x128) = 0xff87ffff;
      lVar3 = (longlong)iVar10 * -0x780001 +
              (ulonglong)((int)((longlong)iVar10 * -0x780001 >> 0x3f) + 0x8000);
      iVar16 = *(int *)(unaff_r4 + 0xe8) * 2 + 0x3700001;
      *(uint *)(unaff_r4 + 300) =
           (((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) + 0x8000 & 0xffff0000)
           - 0x8000;
      *(int *)(unaff_r4 + 0x130) = iVar10;
      *(int *)(unaff_r4 + 0x114) = iVar16;
      *(undefined4 *)(unaff_r4 + 0x120) = 0x31;
      lVar3 = (longlong)iVar10 * (longlong)iVar16;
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
    iVar7 = *(int *)(unaff_r7 + 0xc);
    *(uint *)(unaff_r7 + 0x10) = uVar19;
    *(uint *)(unaff_r7 + 0x14) = uVar14;
    *(uint *)(unaff_r7 + 4) = uVar20;
    uVar14 = 0;
    iVar10 = 0;
    iVar16 = *(int *)(unaff_r4 + 0xf4);
    do {
      iVar17 = *(int *)(iVar7 + 0xc0 + uVar14 * 4);
      iVar6 = unaff_r4 + iVar16 * 0x14;
      iVar18 = iVar17 * 0x10000;
      *(int *)(iVar6 + 0x134) = iVar18;
      iVar11 = *(int *)(iVar7 + 0xc4 + uVar14 * 4) * 0x10000;
      iVar17 = iVar11 + iVar17 * -0x10000;
      *(int *)(iVar6 + 0x138) = iVar11;
      if (-1 < iVar17) {
        if (iVar10 < iVar17) {
          iVar10 = iVar17;
        }
        if (uVar14 != 0) {
          iVar17 = iVar11 + *(int *)(unaff_r4 + 0xe8) * 2;
          iVar11 = iVar18 + *(int *)(unaff_r4 + 0xe8) * 2;
          *(int *)(iVar6 + 0x134) = iVar11;
          *(int *)(iVar6 + 0x138) = iVar17;
        }
        iVar6 = unaff_r4 + iVar16 * 0x14;
        iVar16 = iVar16 + 1;
        *(int *)(iVar6 + 0x13c) = iVar11;
        *(bool *)(iVar6 + 0x144) = uVar14 == 0;
        *(int *)(unaff_r4 + 0xf4) = iVar16;
      }
      uVar14 = uVar14 + 2;
    } while (uVar14 < uVar8);
    uVar20 = *(uint *)(unaff_r7 + 4);
    *(int *)(unaff_r7 + 8) = iVar10;
    uVar19 = *(uint *)(unaff_r7 + 0x10);
    uVar14 = *(uint *)(unaff_r7 + 0x14);
  }
  else {
    if (uVar8 != 0) goto LAB_0c28f05c;
    *(undefined4 *)(unaff_r7 + 8) = 0;
  }
  if (uVar14 != 0) {
    iVar7 = *(int *)(unaff_r7 + 0xc);
    iVar6 = iVar7 + 8;
    iVar16 = *(int *)(unaff_r4 + 0xf4);
    iVar10 = *(int *)(unaff_r7 + 8);
    do {
      iVar17 = *(int *)(iVar7 + 0xf8);
      iVar18 = unaff_r4 + iVar16 * 0x14;
      *(int *)(iVar18 + 0x134) = iVar17 * 0x10000;
      piVar1 = (int *)(iVar7 + 0xfc);
      iVar7 = iVar7 + 8;
      iVar11 = *piVar1 * 0x10000;
      iVar17 = iVar11 + iVar17 * -0x10000;
      *(int *)(iVar18 + 0x138) = iVar11;
      if (-1 < iVar17) {
        if (iVar10 < iVar17) {
          iVar10 = iVar17;
        }
        iVar16 = iVar16 + 1;
        *(undefined1 *)(iVar18 + 0x144) = 1;
        *(int *)(iVar18 + 0x13c) = iVar11;
        *(int *)(unaff_r4 + 0xf4) = iVar16;
      }
    } while (iVar6 + (uVar14 - 1 >> 1) * 8 != iVar7);
    *(int *)(unaff_r7 + 8) = iVar10;
  }
  iVar10 = FUN_0c27d8e4(0x10000,*(undefined4 *)(unaff_r4 + 0xf0));
  iVar16 = *(int *)(unaff_r4 + 0xf4);
  *(int *)(unaff_r7 + 0x14) = iVar16;
  if (iVar16 != 0) {
    iVar7 = *(int *)(unaff_r7 + 0xc);
    iVar6 = 0;
    iVar16 = unaff_r4;
    do {
      iVar11 = *(int *)(iVar16 + 0x13c);
      if (*(char *)(iVar16 + 0x144) == '\0') {
        if (2 < uVar19) {
          iVar17 = 0x7fffffff;
          uVar8 = 2;
          iVar18 = *(int *)(unaff_r4 + 0xe8);
          *(int *)(unaff_r7 + 0x10) = unaff_r4;
          do {
            iVar12 = uVar8 * 4;
            uVar8 = uVar8 + 2;
            iVar12 = iVar18 * 2 + *(int *)(iVar7 + 0x120 + iVar12) * 0x10000;
            iVar13 = iVar11 - iVar12;
            if (iVar13 < 0) {
              iVar13 = iVar12 - iVar11;
            }
          } while ((((iVar17 <= iVar13) || (iVar10 <= iVar13)) ||
                   (*(int *)(iVar16 + 0x13c) = iVar12, iVar17 = iVar13, iVar13 != 0)) &&
                  (uVar8 < uVar19));
          unaff_r4 = *(int *)(unaff_r7 + 0x10);
        }
      }
      else {
        iVar17 = 0x7fffffff;
        if (uVar20 != 0) {
          uVar8 = 0;
          iVar18 = iVar17;
          do {
            iVar17 = *(int *)(iVar7 + 0x15c + uVar8 * 4);
            uVar8 = uVar8 + 2;
            iVar12 = iVar17 * 0x10000;
            iVar17 = iVar11 + iVar17 * -0x10000;
            if (iVar17 < 0) {
              iVar17 = iVar12 - iVar11;
            }
          } while ((((iVar18 <= iVar17) || (iVar10 <= iVar17)) ||
                   (*(int *)(iVar16 + 0x13c) = iVar12, iVar18 = iVar17, iVar17 != 0)) &&
                  (iVar17 = iVar18, iVar18 = iVar17, uVar8 < uVar20));
        }
        if (1 < uVar19) {
          iVar12 = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x124);
          iVar18 = iVar12 * 0x10000;
          iVar12 = iVar11 + iVar12 * -0x10000;
          if (iVar12 < 0) {
            iVar12 = iVar18 - iVar11;
          }
          if ((iVar12 < iVar17) && (iVar12 < iVar10)) {
            *(int *)(iVar16 + 0x13c) = iVar18;
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar16 = iVar16 + 0x14;
    } while (iVar6 != *(int *)(unaff_r7 + 0x14));
  }
  iVar10 = *(int *)(unaff_r4 + 0xfc);
  if (*(int *)(unaff_r7 + 8) < 1) {
LAB_0c28f206:
    iVar16 = *(int *)(unaff_r4 + 0xf0);
    if (iVar16 < iVar10) {
LAB_0c28f4b8:
      uVar5 = 1;
      *(undefined1 *)(unaff_r4 + 0xf8) = 1;
      iVar10 = pmu_rtc_calendar_data_valid_check(0x999a,iVar16,iVar10);
      iVar16 = -iVar10 + 0x999a;
      bVar21 = -iVar10 + 0x199a < 0;
      if (0x7fff < iVar16) {
        uVar5 = 0x7fff;
      }
      if (bVar21 != SBORROW4(iVar16,0x8000)) {
        *(int *)(unaff_r4 + 0x108) = iVar16;
      }
      if (bVar21 == SBORROW4(iVar16,0x8000)) {
        *(undefined4 *)(unaff_r4 + 0x108) = uVar5;
      }
    }
  }
  else {
    iVar16 = FUN_0c27d8e4(0x10000,*(int *)(unaff_r7 + 8));
    if (iVar16 < iVar10) {
      iVar10 = FUN_0c27d8e4(0x10000,*(undefined4 *)(unaff_r7 + 8));
      *(int *)(unaff_r4 + 0xfc) = iVar10;
      goto LAB_0c28f206;
    }
    iVar10 = *(int *)(unaff_r4 + 0xfc);
    iVar16 = *(int *)(unaff_r4 + 0xf0);
    if (iVar16 < iVar10) goto LAB_0c28f4b8;
  }
  if (*(char *)(unaff_r4 + 0xba) != '\0') {
    *(undefined4 *)(unaff_r4 + 0x108) = 0;
  }
  iVar10 = *(int *)(unaff_r4 + 0xf4);
  if (iVar10 != 0) {
    iVar7 = 0;
    iVar6 = *(int *)(unaff_r4 + 0xf0);
    iVar11 = *(int *)(unaff_r4 + 0x108);
    iVar16 = unaff_r4;
    do {
      if (*(char *)(iVar16 + 0x144) == '\0') {
        lVar3 = (longlong)iVar6 * (longlong)*(int *)(iVar16 + 0x13c);
        lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
        iVar17 = ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) + iVar11;
      }
      else {
        lVar3 = (longlong)iVar6 * (longlong)*(int *)(iVar16 + 0x13c);
        lVar3 = lVar3 + (ulonglong)((int)(lVar3 >> 0x3f) + 0x8000);
        iVar17 = ((uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000) - iVar11;
      }
      iVar7 = iVar7 + 1;
      *(uint *)(iVar16 + 0x140) = iVar17 + 0x8000U & 0xffff0000;
      iVar16 = iVar16 + 0x14;
    } while (iVar10 != iVar7);
  }
LAB_0c28f2f4:
  if (*(int *)(unaff_r4 + 4) == 0) {
    cVar15 = *(char *)(unaff_r4 + 0xb9);
    *(undefined1 *)(unaff_r4 + 0xec) = 0;
    while( true ) {
      *(undefined4 *)(unaff_r4 + 0xa0) = 0;
      FUN_0c27dc44(*(undefined4 *)(*(int *)(unaff_r4 + 0xac) + 0xc));
      FUN_0c28af84(unaff_r4,unaff_r7 + 0x30,unaff_r4 + 0x90,unaff_r7 + 0x28);
      if (*(int *)(unaff_r4 + 4) != 0) break;
      if ((cVar15 == '\0') || (-1 < *(int *)(unaff_r4 + 0xa0))) {
        iVar10 = *(int *)(unaff_r4 + 0xac);
        psVar9 = *(short **)(iVar10 + 0x14);
        if (psVar9 == (short *)0x0) goto LAB_0c28f3b0;
        sVar2 = *psVar9;
        iVar7 = (int)sVar2;
        iVar16 = (int)psVar9[1];
        if (iVar7 < 2) {
          iVar6 = 0;
          if (iVar7 == 0) {
            if (iVar16 < 2) goto LAB_0c28f3b0;
            iVar11 = 0;
LAB_0c28f378:
            iVar17 = *(int *)(psVar9 + 2);
            if (((*(int *)(iVar17 + iVar11) == *(int *)(iVar17 + (iVar16 + 0x1fffffff) * 8)) &&
                (*(int *)(iVar11 + iVar17 + 4) == *(int *)(iVar17 + (iVar16 + 0x1fffffff) * 8 + 4)))
               && (*(char *)(*(int *)(psVar9 + 4) + iVar16 + -1) == '\x01')) {
              sVar4 = psVar9[1] + -1;
              iVar16 = (int)sVar4;
              psVar9[1] = sVar4;
            }
          }
          else {
            if (iVar16 == 0) goto LAB_0c28f6ce;
            if (1 < iVar16) goto LAB_0c28f374;
          }
          if (iVar7 < 1) goto LAB_0c28f3b0;
        }
        else {
          iVar6 = *(short *)(*(int *)(psVar9 + 6) + (iVar7 + 0x7ffffffe) * 2) + 1;
          if (iVar6 == iVar16) {
LAB_0c28f6ce:
            *psVar9 = sVar2 + -1;
            goto LAB_0c28f3b0;
          }
          if (1 < iVar16) {
LAB_0c28f374:
            iVar11 = iVar6 << 3;
            goto LAB_0c28f378;
          }
        }
        sVar4 = (short)(iVar16 + -1);
        if (iVar16 + -1 == iVar6) {
          *psVar9 = sVar2 + -1;
          psVar9[1] = sVar4;
        }
        else {
          *(short *)(*(int *)(psVar9 + 6) + (iVar7 + 0x7fffffff) * 2) = sVar4;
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
      cVar15 = '\0';
    }
  }
  return 3;
}


