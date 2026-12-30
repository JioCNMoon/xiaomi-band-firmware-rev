// FUN_0c13f102 @ 0xc13f102  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c13f102(void)

{
  byte bVar1;
  char cVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint unaff_r4;
  uint uVar12;
  int unaff_r5;
  undefined1 *puVar13;
  int unaff_r6;
  int unaff_r7;
  uint uVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined8 unaff_d8;
  
  uVar4 = FUN_0c068350();
  if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) {
LAB_0c13f28e:
    FUN_0c12d600();
  }
  else {
    uVar12 = unaff_r4 - uVar4;
    puVar13 = (undefined1 *)(unaff_r5 + uVar4);
    if (0 < *(int *)(unaff_r6 + 0x120)) {
      uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657d5b,*(int *)(unaff_r6 + 0x120) + -1);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar12 = uVar12 - uVar4;
      puVar13 = puVar13 + uVar4;
    }
    if (*(int *)(unaff_r6 + 0x118) << 0x1a < 0) {
      uVar4 = FUN_0c068350(puVar13,uVar12,_FUN_0c13f1bc,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar12 = uVar12 - uVar4;
      puVar13 = puVar13 + uVar4;
      iVar18 = unaff_r6 + 0xf8;
      do {
        func_0x0c4349c0(unaff_r7 + 0x30,0,0x28);
        iVar5 = FUN_0c0a7890(iVar18,unaff_r7 + 0x30);
        if (iVar5 == 0) {
          iVar5 = *(int *)(unaff_r7 + 0x30);
          if (iVar5 < 3) {
            if (iVar5 < 1) {
              if (iVar5 != 0) goto LAB_0c13f1e4;
              uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657dab,0x2c657c1c);
              if ((-1 < (int)uVar4) && (uVar4 < uVar12)) {
                uVar12 = uVar12 - uVar4;
                puVar13 = puVar13 + uVar4;
                if ((*(int *)(unaff_r7 + 0x44) == 8) &&
                   (iVar5 = FUN_0c06674e(0x2c62adfd,*(undefined4 *)(unaff_r7 + 0x48)), iVar5 == 0))
                goto LAB_0c13f3ec;
                uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657dbe,0x2c657c1c);
                if ((-1 < (int)uVar4) && (uVar4 < uVar12)) {
                  uVar12 = uVar12 - uVar4;
                  uVar14 = FUN_0c068350(puVar13 + uVar4,uVar12,0x2c657de0,0x2c657c1c);
                  if ((-1 < (int)uVar14) && (uVar14 < uVar12)) {
                    *(undefined1 **)(unaff_r7 + 4) = puVar13 + uVar4 + uVar14;
                    *(uint *)(unaff_r7 + 8) = uVar12 - uVar14;
                    if ((-1 < (int)(uVar12 - uVar14)) && (*(int *)(unaff_r7 + 0x44) != 0)) {
                      iVar5 = *(int *)(unaff_r7 + 4);
                      uVar12 = *(uint *)(unaff_r7 + 8);
                      uVar4 = 0;
                      while (*(char *)(*(int *)(unaff_r7 + 0x48) + uVar4) != -0x80) {
                        uVar14 = 0;
                        do {
                          uVar11 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x48) + uVar4);
                          uVar14 = uVar11 & 0x7f | uVar14 << 7;
                          if (-1 < (int)(uVar11 << 0x18)) {
                            if (*(uint *)(unaff_r7 + 8) == uVar12) {
                              if (uVar14 < 0x50) {
                                if (uVar14 < 0x28) {
                                  uVar7 = 0x30;
                                }
                                else {
                                  uVar7 = 0x31;
                                }
                              }
                              else {
                                uVar7 = 0x32;
                              }
                              uVar11 = FUN_0c068350(iVar5,uVar12,0x2c657e09,uVar7);
                            }
                            else {
                              uVar11 = FUN_0c068350(iVar5,uVar12,0x2c657e0b,uVar14);
                            }
                            if (((int)uVar11 < 2) || (uVar12 <= uVar11)) goto LAB_0c13f28e;
                            uVar14 = 0;
                            uVar12 = uVar12 - uVar11;
                            iVar5 = iVar5 + uVar11;
                          }
                          uVar4 = uVar4 + 1;
                          if (*(uint *)(unaff_r7 + 0x44) <= uVar4) {
                            if (uVar14 != 0) goto LAB_0c13f28e;
                            uVar4 = *(uint *)(unaff_r7 + 8) - uVar12;
                            if (((int)uVar4 < 0) || (*(uint *)(unaff_r7 + 8) <= uVar4))
                            goto LAB_0c13f28e;
                            iVar5 = *(int *)(unaff_r7 + 4) + uVar4;
                            uVar4 = FUN_0c068350(iVar5,uVar12,0x2c657e0f,0x2c657c1c);
                            if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
                            uVar12 = uVar12 - uVar4;
                            puVar13 = (undefined1 *)(iVar5 + uVar4);
                            uVar4 = 0;
                            goto LAB_0c13f3e4;
                          }
                          if (0x1ffffff < uVar14) goto LAB_0c13f28e;
                        } while (uVar14 != 0);
                      }
                    }
                  }
                }
              }
              goto LAB_0c13f28e;
            }
            uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657e5c,0x2c657c1c);
            if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
            uVar12 = uVar12 - uVar4;
            puVar13 = puVar13 + uVar4;
            if (uVar12 <= *(uint *)(unaff_r7 + 0x38)) {
              *puVar13 = 0;
              goto LAB_0c13f28e;
            }
          }
          else {
            if (iVar5 != 6) goto LAB_0c13f1e4;
            uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657e38,0x2c657c1c);
            if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
            uVar12 = uVar12 - uVar4;
            puVar13 = puVar13 + uVar4;
            if (uVar12 <= *(uint *)(unaff_r7 + 0x38)) {
              *puVar13 = 0;
              goto LAB_0c13f28e;
            }
          }
          func_0x0c4349f0(puVar13,*(undefined4 *)(unaff_r7 + 0x3c));
          puVar13 = puVar13 + *(int *)(unaff_r7 + 0x38);
          uVar12 = uVar12 - *(int *)(unaff_r7 + 0x38);
        }
        else {
          if (iVar5 == -0x2080) {
LAB_0c13f1e4:
            uVar7 = 0x2c657d83;
          }
          else {
            uVar7 = 0x2c657d98;
          }
          uVar4 = FUN_0c068350(puVar13,uVar12,uVar7,0x2c657c1c);
          if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
          uVar12 = uVar12 - uVar4;
          puVar13 = puVar13 + uVar4;
        }
LAB_0c13f3ec:
        iVar18 = *(int *)(iVar18 + 0xc);
      } while (iVar18 != 0);
      *puVar13 = 0;
    }
    if (*(int *)(unaff_r6 + 0x118) << 0xf < 0) {
      uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657e69,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      bVar1 = *(byte *)(unaff_r6 + 0x138);
      uVar12 = uVar12 - uVar4;
      uVar7 = 0x2c62996e;
      puVar13 = puVar13 + uVar4;
      if (*(char *)(unaff_r6 + 0x138) < '\0') {
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657e81,0x2c62996e);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((bVar1 & 0x40) != 0) {
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657e8e,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((bVar1 & 0x20) != 0) {
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657e9b,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((bVar1 & 0x10) != 0) {
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657ea3,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((bVar1 & 8) != 0) {
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657eb4,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((bVar1 & 4) != 0) {
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657ebf,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((bVar1 & 2) != 0) {
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657ec8,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((bVar1 & 1) != 0) {
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657ed3,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
    }
    if (*(int *)(unaff_r6 + 0x118) << 0x1d < 0) {
      uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657ee7,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar14 = *(uint *)(unaff_r6 + 0x124);
      uVar7 = 0x2c62996e;
      uVar12 = uVar12 - uVar4;
      puVar13 = puVar13 + uVar4;
      if ((uVar14 & 0x80) != 0) {
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657eff,0x2c62996e);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((uVar14 & 0x40) != 0) {
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657f13,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((uVar14 & 0x20) != 0) {
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657f25,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((uVar14 & 0x10) != 0) {
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657f38,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((uVar14 & 8) != 0) {
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657f4c,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((uVar14 & 4) != 0) {
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657f5c,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((uVar14 & 2) != 0) {
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657f6c,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((uVar14 & 1) != 0) {
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657f77,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
      if ((uVar14 & 0x8000) != 0) {
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657f87,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      }
    }
    if (*(int *)(unaff_r6 + 0x118) << 0x14 < 0) {
      uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657f97,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar7 = 0x2c62996e;
      uVar12 = uVar12 - uVar4;
      puVar13 = puVar13 + uVar4;
      iVar18 = unaff_r6 + 0x128;
      do {
        piVar15 = (int *)0x2c658f18;
        while ((*piVar15 != 0 &&
               ((piVar15[1] != *(int *)(iVar18 + 4) ||
                (iVar5 = FUN_0c06674e(*piVar15,*(undefined4 *)(iVar18 + 8)), iVar5 != 0))))) {
          piVar15 = piVar15 + 4;
        }
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c77db45,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        iVar18 = *(int *)(iVar18 + 0xc);
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      } while (iVar18 != 0);
    }
    if (*(int *)(unaff_r6 + 0x118) << 0x1c < 0) {
      uVar4 = FUN_0c068350(puVar13,uVar12,0x2c657faf,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar7 = 0x2c62996e;
      uVar12 = uVar12 - uVar4;
      puVar13 = puVar13 + uVar4;
      iVar18 = unaff_r6 + 0x108;
      do {
        piVar15 = (int *)0x2c658ef8;
        while ((*piVar15 != 0 &&
               ((piVar15[1] != *(int *)(iVar18 + 4) ||
                (iVar5 = FUN_0c06674e(*piVar15,*(undefined4 *)(iVar18 + 8)), iVar5 != 0))))) {
          piVar15 = piVar15 + 4;
        }
        uVar4 = FUN_0c068350(puVar13,uVar12,0x2c77db45,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        iVar18 = *(int *)(iVar18 + 0xc);
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        puVar13 = puVar13 + uVar4;
      } while (iVar18 != 0);
    }
    uVar4 = FUN_0c068350(puVar13,uVar12,0x2c62929c);
    if ((((int)uVar4 < 0) || (uVar12 <= uVar4)) || ((int)((uVar4 - uVar12) + 0x4000) < 1))
    goto LAB_0c13f28e;
    FUN_0c12d600();
  }
  (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0xc));
  if ((int)((ulonglong)unaff_d8 >> 0x20) == 0) goto LAB_0c13ecce;
  if ((*(int *)(unaff_r6 + 0xc) == 0) || (*(int *)(unaff_r6 + 8) == 0)) {
    FUN_0c12f298();
    return 0x5a;
  }
  iVar18 = (*pcRam200a19c8)(1,0x154);
  if (iVar18 == 0) {
    return 0x1b;
  }
  uVar4 = (*pcRam200a19d0)(0x826);
  if (uVar4 == 0) {
LAB_0c13fc88:
    iVar16 = 0x1b;
  }
  else {
    FUN_0c0b4bf8(iVar18);
    iVar5 = lv_mem_realloc(iVar18,*(undefined4 *)(unaff_r6 + 0xc),*(undefined4 *)(unaff_r6 + 8));
    if (iVar5 == 0) {
      puVar17 = (undefined4 *)(iVar18 + 0xcc);
      *(uint *)(unaff_r7 + 0x1c) = uVar4 + 0x826;
      iVar5 = FUN_0c0ae710(puVar17);
      if (iVar5 == 1) {
        uVar7 = FUN_0c09edfc(*puVar17,*(undefined4 *)(iVar18 + 0xd0));
        FUN_0c484654(unaff_r7 + 0x30);
        iVar5 = FUN_0c450836(uVar7,0,unaff_r7 + 0x30);
        if ((iVar5 == 0) &&
           (iVar16 = FUN_0c0a7310(unaff_r7 + 0x1c,uVar4,unaff_r7 + 0x30), iVar5 = iVar16,
           -1 < iVar16)) {
          iVar5 = FUN_0c450836(uVar7,unaff_r7 + 0x30,0);
          if ((iVar5 == 0) &&
             (iVar5 = FUN_0c0a7310(unaff_r7 + 0x1c,uVar4,unaff_r7 + 0x30), -1 < iVar5)) {
            iVar16 = iVar16 + iVar5;
          }
        }
        else {
          iVar16 = 0;
        }
        FUN_0c484664(unaff_r7 + 0x30);
        if ((-1 < iVar5) && (iVar5 = FUN_0c0a7224(unaff_r7 + 0x1c,uVar4,iVar16), -1 < iVar5)) {
          iVar8 = *(int *)(unaff_r7 + 0x1c);
          if (0 < (int)(iVar8 - uVar4)) {
            *(int *)(unaff_r7 + 0x1c) = iVar8 + -1;
            *(undefined1 *)(iVar8 + -1) = 0x30;
            uVar11 = iVar5 + iVar16 + 1;
joined_r0x0c13fcd2:
            uVar14 = uVar11;
            if (-1 < (int)uVar14) goto LAB_0c13fadc;
          }
        }
      }
      else if (iVar5 == 2) {
        iVar5 = FUN_0c09ee1a(*puVar17,*(undefined4 *)(iVar18 + 0xd0));
        uVar12 = FUN_0c4848e6(iVar5 + 4);
        iVar16 = FUN_0c09f9cc(iVar5);
        if (iVar16 == 2) {
          if (0x85 < uVar12) goto LAB_0c13f93c;
          uVar11 = FUN_0c484948(iVar5 + 0x88,unaff_r7 + 0x30,uVar12);
          if (uVar11 != 0) goto joined_r0x0c13fcd2;
          iVar16 = 0;
          uVar14 = uVar12;
        }
        else {
          iVar16 = -0x4e80;
          uVar14 = 0;
        }
        iVar8 = FUN_0c09f9cc(iVar5);
        if (iVar8 == 1) {
          iVar16 = FUN_0c484b22(iVar5 + 0xa0,0);
          if (iVar16 == 0) {
            *(undefined1 *)(unaff_r7 + 0x30) = 0;
            uVar14 = 1;
          }
          else {
            uVar14 = uVar12 * 2 + 1;
            if (0x85 < uVar14) goto LAB_0c13f93c;
            *(undefined1 *)(unaff_r7 + 0x30) = 4;
            uVar11 = FUN_0c48495a(iVar5 + 0x88,unaff_r7 + 0x31,uVar12);
            if ((uVar11 != 0) ||
               (uVar11 = FUN_0c48495a(iVar5 + 0x94,uVar12 + unaff_r7 + 0x31,uVar12), uVar11 != 0))
            goto joined_r0x0c13fcd2;
          }
        }
        else if (iVar16 != 0) goto LAB_0c13f93c;
        uVar12 = *(uint *)(unaff_r7 + 0x1c);
        if ((uVar4 <= uVar12) && (uVar14 <= uVar12 - uVar4)) {
          *(uint *)(unaff_r7 + 0x1c) = uVar12 - uVar14;
          func_0x0c4349f0(uVar12 - uVar14,unaff_r7 + 0x30,uVar14);
LAB_0c13fadc:
          iVar5 = *(int *)(unaff_r7 + 0x1c);
          if (0 < (int)(iVar5 - uVar4)) {
            iVar16 = 0;
            *(int *)(unaff_r7 + 0x1c) = iVar5 + -1;
            *(undefined1 *)(iVar5 + -1) = 0;
            iVar5 = FUN_0c0a7224(unaff_r7 + 0x1c,uVar4,uVar14 + 1);
            if ((-1 < iVar5) && (iVar8 = *(int *)(unaff_r7 + 0x1c), 0 < (int)(iVar8 - uVar4))) {
              *(int *)(unaff_r7 + 0x1c) = iVar8 + -1;
              *(undefined1 *)(iVar8 + -1) = 3;
              uVar12 = FUN_0c0ae710(puVar17);
              if (uVar12 != 2) {
LAB_0c13fb48:
                piVar15 = (int *)0x2c62ac78;
LAB_0c13fb4a:
                iVar8 = *piVar15;
                if (iVar8 != 0) {
                  if (*(byte *)(piVar15 + 4) != uVar12) goto LAB_0c13fce4;
                  iVar9 = piVar15[1];
                  if (iVar16 == 0) {
                    *(int *)(unaff_r7 + 0xc) = iVar9;
                    iVar16 = FUN_0c0a7224(unaff_r7 + 0x1c,uVar4,0);
                    if ((iVar16 < 0) ||
                       (iVar10 = *(int *)(unaff_r7 + 0x1c), (int)(iVar10 - uVar4) < 1))
                    goto LAB_0c13f93c;
                    *(int *)(unaff_r7 + 0x1c) = iVar10 + -1;
                    iVar16 = iVar16 + 1;
                    iVar9 = *(int *)(unaff_r7 + 0xc);
                    *(undefined1 *)(iVar10 + -1) = 5;
                    if (iVar16 < 0) goto LAB_0c13f93c;
                  }
                  iVar8 = lv_disp_get_scr_act(unaff_r7 + 0x1c,uVar4,iVar8,iVar9);
                  if (-1 < iVar8) {
                    iVar9 = FUN_0c0a7224(unaff_r7 + 0x1c,uVar4,iVar16 + iVar8);
                    if (-1 < iVar9) {
                      iVar10 = *(int *)(unaff_r7 + 0x1c);
                      if (0 < (int)(iVar10 - uVar4)) {
                        iVar9 = iVar9 + iVar16 + iVar8 + 1;
                        *(int *)(unaff_r7 + 0x1c) = iVar10 + -1;
                        *(undefined1 *)(iVar10 + -1) = 0x30;
                        if (-1 < iVar9) {
                          iVar9 = uVar14 + 2 + iVar5 + iVar9;
                          iVar5 = FUN_0c0a7224(unaff_r7 + 0x1c,uVar4,iVar9);
                          if (-1 < iVar5) {
                            if (0 < (int)(*(int *)(unaff_r7 + 0x1c) - uVar4)) {
                              uVar12 = iVar5 + iVar9 + 1;
                              *(undefined1 *)(*(int *)(unaff_r7 + 0x1c) + -1) = 0x30;
                              if (0 < (int)uVar12) {
                                iVar16 = (0x826 - uVar12) + uVar4;
                                *(undefined4 *)(unaff_r7 + 0x18) = 0;
                                iVar5 = FUN_0c066608();
                                if (iVar5 == 0) {
                                  if (*(int *)(iRam200a1a08 + 0x5c) == 0) goto LAB_0c13f944;
                                  iVar5 = (*pcRam200a19d0)(0x20);
                                  if (iVar5 == 0) goto LAB_0c13fc88;
                                  iVar16 = (**(code **)(iRam200a1a08 + 0x5c))
                                                     (iVar16,uVar12,iVar5,0x20);
                                  if (iVar16 != 0) goto LAB_0c13fd9c;
                                  iVar16 = set_tray_text(iVar5,0x20,unaff_r7 + 0x30,unaff_r7 + 0x1c)
                                  ;
                                  (*pcRam200a19cc)(iVar5);
                                  if (iVar16 != 0) goto LAB_0c13fd9c;
                                  uVar7 = *(undefined4 *)(unaff_r7 + 0x30);
                                  FUN_0c12d600();
                                  iVar5 = func_0x0c434888();
                                  pcVar3 = pcRam200a19d0;
                                  *(int *)(unaff_r7 + 0xc) = iVar5 + 1;
                                  iVar5 = (*pcVar3)(iVar5 + 1);
                                  if (iVar5 != 0) {
                                    func_0x0c4349f0();
                                    iVar8 = iVar5;
                                    goto LAB_0c13fd50;
                                  }
                                  (*pcRam200a19cc)(uVar7);
                                  goto LAB_0c13fc88;
                                }
                                iVar5 = FUN_0c064ea8();
                                if (iVar5 == 0) goto LAB_0c13f944;
                                iVar8 = FUN_0c06b6bc(iVar5,0,2);
                                if (iVar8 != 0) {
LAB_0c13ff22:
                                  iVar16 = 0x5a;
                                  iVar8 = 0;
                                  goto LAB_0c13fe6a;
                                }
                                uVar14 = num_headers(iVar5);
                                iVar8 = FUN_0c06b6bc(iVar5,0);
                                if ((((iVar8 != 0) || (0x100000 < uVar14)) || (uVar14 < uVar12)) ||
                                   (iVar8 = (*pcRam200a19d0)(uVar14 + 1), iVar8 == 0))
                                goto LAB_0c13ff22;
                                iVar9 = FUN_0c069f18(iVar8,uVar14,1,iVar5);
                                if (iVar9 != 1) goto LAB_0c13ff2a;
                                if (uVar12 == uVar14) {
                                  iVar16 = FUN_0c06674e(iVar16,iVar8,uVar12);
                                  if (iVar16 == 0) {
                                    iVar16 = 0;
                                  }
                                  else {
                                    iVar16 = 0x5a;
                                  }
                                  goto LAB_0c13fe6a;
                                }
                                *(undefined1 *)(iVar8 + uVar14) = 0;
                                iVar9 = FUN_0c06683a(iVar8,0x2c62a338);
                                if ((iVar9 == 0) ||
                                   ((iVar9 = iVar9 - iVar8, iVar9 != 0 &&
                                    (*(char *)(iVar8 + iVar9 + -1) != '\n')))) goto LAB_0c13ff2a;
                                uVar14 = iVar9 + 0x1a;
                                iVar9 = FUN_0c06683a(iVar8 + uVar14,0x2c6580a5);
                                pcVar3 = pcRam200a19d0;
                                if (iVar9 == 0) goto LAB_0c13ff2a;
                                *(int *)(unaff_r7 + 0xc) = iVar9 - iVar8;
                                iVar9 = (*pcVar3)((1 - uVar14) + (iVar9 - iVar8));
                                if (iVar9 == 0) goto LAB_0c13ff2a;
                                iVar10 = 0;
                                uVar11 = *(uint *)(unaff_r7 + 0xc);
                                for (; pcVar6 = (char *)(iVar9 + iVar10), uVar14 < uVar11;
                                    uVar14 = uVar14 + 1) {
                                  cVar2 = *(char *)(iVar8 + uVar14);
                                  if ((cVar2 != '\n') && (cVar2 != '\r')) {
                                    iVar10 = iVar10 + 1;
                                    *pcVar6 = cVar2;
                                  }
                                }
                                *pcVar6 = '\0';
                                iVar10 = FUN_0c12df80(iVar9,unaff_r7 + 0x18,unaff_r7 + 0x30);
                                (*pcRam200a19cc)(iVar9);
                                if ((iVar10 == 0) && (uVar12 == *(uint *)(unaff_r7 + 0x30))) {
                                  iVar9 = FUN_0c06674e(iVar16,*(undefined4 *)(unaff_r7 + 0x18),
                                                       uVar12);
                                  iVar16 = 0;
                                  if (iVar9 != 0) {
                                    iVar16 = 0x5a;
                                  }
                                }
                                else {
LAB_0c13ff2a:
                                  iVar16 = 0x5a;
                                }
LAB_0c13fe6a:
                                (*pcRam200a19cc)(iVar8);
                                (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0x18));
                                FUN_0c06a1e0(iVar5);
                                goto LAB_0c13fd9c;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                goto LAB_0c13f93c;
              }
              pcVar6 = (char *)FUN_0c09ee1a(*puVar17,*(undefined4 *)(iVar18 + 0xd0));
              for (piVar15 = (int *)0x2c62aafc; *piVar15 != 0; piVar15 = piVar15 + 5) {
                if ((char)piVar15[4] == *pcVar6) {
                  iVar16 = lv_disp_get_scr_act(unaff_r7 + 0x1c,uVar4,*piVar15,piVar15[1]);
                  if (-1 < iVar16) goto LAB_0c13fb48;
                  break;
                }
              }
            }
          }
        }
      }
    }
LAB_0c13f93c:
    FUN_0c12f298();
LAB_0c13f944:
    iVar16 = 0x5a;
  }
  goto LAB_0c13fd9c;
LAB_0c13f3e4:
  if (*(uint *)(unaff_r7 + 0x50) <= uVar4) goto LAB_0c13f3ec;
  uVar14 = FUN_0c068350(puVar13,uVar12,0x2c6e736b,*(undefined1 *)(*(int *)(unaff_r7 + 0x54) + uVar4)
                       );
  if (((int)uVar14 < 0) || (uVar12 <= uVar14)) goto LAB_0c13f28e;
  uVar12 = uVar12 - uVar14;
  puVar13 = puVar13 + uVar14;
  uVar4 = uVar4 + 1;
  goto LAB_0c13f3e4;
LAB_0c13fce4:
  piVar15 = piVar15 + 5;
  goto LAB_0c13fb4a;
  while( true ) {
    *puVar13 = 0x3b;
    iVar8 = FUN_0c06683a(puVar13,0x2c65809c);
    if (iVar8 == 0) break;
LAB_0c13fd50:
    *(int *)(unaff_r7 + 0xc) = iVar8;
    puVar13 = (undefined1 *)FUN_0c06683a(iVar8,0x2c65809b);
    iVar8 = *(int *)(unaff_r7 + 0xc);
    if (puVar13 != (undefined1 *)0x0) {
      *puVar13 = 0;
    }
    iVar8 = iVar8 + 8;
    *(int *)(unaff_r7 + 0xc) = iVar8;
    iVar8 = func_0x0c434888(iVar8);
    if ((iVar8 == *(int *)(unaff_r7 + 0x1c)) &&
       (iVar8 = FUN_0c06674e(uVar7,*(undefined4 *)(unaff_r7 + 0xc),iVar8), iVar8 == 0))
    goto LAB_0c13fd8e;
    if (puVar13 == (undefined1 *)0x0) break;
  }
  iVar16 = 0x5a;
LAB_0c13fd8e:
  (*pcRam200a19cc)(uVar7);
  (*pcRam200a19cc)(iVar5);
LAB_0c13fd9c:
  lv_font_get_bitmap_fmt_txt(iVar18);
  (*pcRam200a19cc)(iVar18);
  (*pcRam200a19cc)(uVar4);
  if (iVar16 != 0) {
    return iVar16;
  }
LAB_0c13ecce:
  *(undefined1 *)(*(int *)(unaff_r7 + 0x10) * 0xc + *(int *)(unaff_r7 + 0x14) + 0x159) = 4;
  FUN_0c12d600();
  return 0;
}


