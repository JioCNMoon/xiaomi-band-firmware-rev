//  @ 0xc13f1bc  (thumb)

int FUN_0c13f1bc(void)

{
  byte bVar1;
  char cVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar15;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  int unaff_r11;
  undefined8 unaff_d8;
  
  uVar14 = (uint)(byte)unaff_r5[0x15];
  do {
    func_0x0c4349c0(unaff_r7 + 0x30,0,0x28);
    iVar4 = func_0x0c0a7890(unaff_r11,unaff_r7 + 0x30);
    if (iVar4 == 0) {
      iVar4 = *(int *)(unaff_r7 + 0x30);
      if (iVar4 < 3) {
        if (iVar4 < 1) {
          if (iVar4 != 0) goto LAB_0c13f1e4;
          uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657dab);
          if ((-1 < (int)uVar5) && (uVar5 < uVar14)) {
            uVar14 = uVar14 - uVar5;
            unaff_r5 = unaff_r5 + uVar5;
            if ((*(int *)(unaff_r7 + 0x44) == 8) &&
               (iVar4 = func_0x0c06674e(0x2c62adfd,*(undefined4 *)(unaff_r7 + 0x48)), iVar4 == 0))
            goto LAB_0c13f3ec;
            uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657dbe);
            if ((-1 < (int)uVar5) && (uVar5 < uVar14)) {
              uVar14 = uVar14 - uVar5;
              uVar15 = func_0x0c068350(unaff_r5 + uVar5,uVar14,0x2c657de0);
              if ((-1 < (int)uVar15) && (uVar15 < uVar14)) {
                *(undefined1 **)(unaff_r7 + 4) = unaff_r5 + uVar5 + uVar15;
                *(uint *)(unaff_r7 + 8) = uVar14 - uVar15;
                if ((-1 < (int)(uVar14 - uVar15)) && (*(int *)(unaff_r7 + 0x44) != 0)) {
                  iVar4 = *(int *)(unaff_r7 + 4);
                  uVar14 = *(uint *)(unaff_r7 + 8);
                  uVar5 = 0;
                  while (*(char *)(*(int *)(unaff_r7 + 0x48) + uVar5) != -0x80) {
                    uVar15 = 0;
                    do {
                      uVar13 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x48) + uVar5);
                      uVar15 = uVar13 & 0x7f | uVar15 << 7;
                      if (-1 < (int)(uVar13 << 0x18)) {
                        if (*(uint *)(unaff_r7 + 8) == uVar14) {
                          if (uVar15 < 0x50) {
                            if (uVar15 < 0x28) {
                              uVar9 = 0x30;
                            }
                            else {
                              uVar9 = 0x31;
                            }
                          }
                          else {
                            uVar9 = 0x32;
                          }
                          uVar13 = func_0x0c068350(iVar4,uVar14,0x2c657e09,uVar9);
                        }
                        else {
                          uVar13 = func_0x0c068350(iVar4,uVar14,0x2c657e0b,uVar15);
                        }
                        if (((int)uVar13 < 2) || (uVar14 <= uVar13)) goto LAB_0c13f28e;
                        uVar15 = 0;
                        uVar14 = uVar14 - uVar13;
                        iVar4 = iVar4 + uVar13;
                      }
                      uVar5 = uVar5 + 1;
                      if (*(uint *)(unaff_r7 + 0x44) <= uVar5) {
                        if (uVar15 != 0) goto LAB_0c13f28e;
                        uVar5 = *(uint *)(unaff_r7 + 8) - uVar14;
                        if (((int)uVar5 < 0) || (*(uint *)(unaff_r7 + 8) <= uVar5))
                        goto LAB_0c13f28e;
                        iVar4 = *(int *)(unaff_r7 + 4) + uVar5;
                        uVar5 = func_0x0c068350(iVar4,uVar14,0x2c657e0f);
                        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
                        uVar14 = uVar14 - uVar5;
                        unaff_r5 = (undefined1 *)(iVar4 + uVar5);
                        uVar5 = 0;
                        goto LAB_0c13f3e4;
                      }
                      if (0x1ffffff < uVar15) goto LAB_0c13f28e;
                    } while (uVar15 != 0);
                  }
                }
              }
            }
          }
          goto LAB_0c13f28e;
        }
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657e5c);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar14 = uVar14 - uVar5;
        puVar8 = unaff_r5 + uVar5;
        if (uVar14 <= *(uint *)(unaff_r7 + 0x38)) {
          *puVar8 = 0;
          goto LAB_0c13f28e;
        }
      }
      else {
        if (iVar4 != 6) goto LAB_0c13f1e4;
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657e38);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar14 = uVar14 - uVar5;
        puVar8 = unaff_r5 + uVar5;
        if (uVar14 <= *(uint *)(unaff_r7 + 0x38)) {
          *puVar8 = 0;
          goto LAB_0c13f28e;
        }
      }
      func_0x0c4349f0(puVar8,*(undefined4 *)(unaff_r7 + 0x3c));
      unaff_r5 = puVar8 + *(int *)(unaff_r7 + 0x38);
      uVar14 = uVar14 - *(int *)(unaff_r7 + 0x38);
    }
    else {
      if (iVar4 == -0x2080) {
LAB_0c13f1e4:
        uVar9 = 0x2c657d83;
      }
      else {
        uVar9 = 0x2c657d98;
      }
      uVar5 = func_0x0c068350(unaff_r5,uVar14,uVar9);
      if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
      uVar14 = uVar14 - uVar5;
      unaff_r5 = unaff_r5 + uVar5;
    }
LAB_0c13f3ec:
    unaff_r11 = *(int *)(unaff_r11 + 0xc);
  } while (unaff_r11 != 0);
  *unaff_r5 = 0;
  if (*(int *)(unaff_r6 + 0x118) << 0xf < 0) {
    uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657e69,0x2c657c1c);
    if ((-1 < (int)uVar5) && (uVar5 < uVar14)) {
      bVar1 = *(byte *)(unaff_r6 + 0x138);
      uVar14 = uVar14 - uVar5;
      uVar9 = 0x2c62996e;
      unaff_r5 = unaff_r5 + uVar5;
      if (*(char *)(unaff_r6 + 0x138) < '\0') {
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657e81,0x2c62996e);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar9 = 0x2c63a471;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      }
      if ((bVar1 & 0x40) != 0) {
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657e8e,uVar9);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar9 = 0x2c63a471;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      }
      if ((bVar1 & 0x20) != 0) {
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657e9b,uVar9);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar9 = 0x2c63a471;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      }
      if ((bVar1 & 0x10) != 0) {
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657ea3,uVar9);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar9 = 0x2c63a471;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      }
      if ((bVar1 & 8) != 0) {
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657eb4,uVar9);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar9 = 0x2c63a471;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      }
      if ((bVar1 & 4) != 0) {
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657ebf,uVar9);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar9 = 0x2c63a471;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      }
      if ((bVar1 & 2) != 0) {
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657ec8,uVar9);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar9 = 0x2c63a471;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      }
      if ((bVar1 & 1) != 0) {
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657ed3,uVar9);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      }
      goto LAB_0c13f53a;
    }
LAB_0c13f28e:
    on_create();
  }
  else {
LAB_0c13f53a:
    if (*(int *)(unaff_r6 + 0x118) << 0x1d < 0) {
      uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657ee7,0x2c657c1c);
      if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
      uVar15 = *(uint *)(unaff_r6 + 0x124);
      uVar9 = 0x2c62996e;
      uVar14 = uVar14 - uVar5;
      unaff_r5 = unaff_r5 + uVar5;
      if ((uVar15 & 0x80) != 0) {
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657eff,0x2c62996e);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar9 = 0x2c63a471;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      }
      if ((uVar15 & 0x40) != 0) {
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657f13,uVar9);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar9 = 0x2c63a471;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      }
      if ((uVar15 & 0x20) != 0) {
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657f25,uVar9);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar9 = 0x2c63a471;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      }
      if ((uVar15 & 0x10) != 0) {
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657f38,uVar9);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar9 = 0x2c63a471;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      }
      if ((uVar15 & 8) != 0) {
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657f4c,uVar9);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar9 = 0x2c63a471;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      }
      if ((uVar15 & 4) != 0) {
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657f5c,uVar9);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar9 = 0x2c63a471;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      }
      if ((uVar15 & 2) != 0) {
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657f6c,uVar9);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar9 = 0x2c63a471;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      }
      if ((uVar15 & 1) != 0) {
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657f77,uVar9);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar9 = 0x2c63a471;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      }
      if ((uVar15 & 0x8000) != 0) {
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657f87,uVar9);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      }
    }
    if (*(int *)(unaff_r6 + 0x118) << 0x14 < 0) {
      uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657f97,0x2c657c1c);
      if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
      uVar9 = 0x2c62996e;
      uVar14 = uVar14 - uVar5;
      unaff_r5 = unaff_r5 + uVar5;
      iVar4 = unaff_r6 + 0x128;
      do {
        piVar16 = (int *)0x2c658f18;
        while ((*piVar16 != 0 &&
               ((piVar16[1] != *(int *)(iVar4 + 4) ||
                (iVar6 = func_0x0c06674e(*piVar16,*(undefined4 *)(iVar4 + 8)), iVar6 != 0))))) {
          piVar16 = piVar16 + 4;
        }
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c77db45,uVar9);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        iVar4 = *(int *)(iVar4 + 0xc);
        uVar9 = 0x2c63a471;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      } while (iVar4 != 0);
    }
    if (*(int *)(unaff_r6 + 0x118) << 0x1c < 0) {
      uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c657faf,0x2c657c1c);
      if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
      uVar9 = 0x2c62996e;
      uVar14 = uVar14 - uVar5;
      unaff_r5 = unaff_r5 + uVar5;
      iVar4 = unaff_r6 + 0x108;
      do {
        piVar16 = (int *)0x2c658ef8;
        while ((*piVar16 != 0 &&
               ((piVar16[1] != *(int *)(iVar4 + 4) ||
                (iVar6 = func_0x0c06674e(*piVar16,*(undefined4 *)(iVar4 + 8)), iVar6 != 0))))) {
          piVar16 = piVar16 + 4;
        }
        uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c77db45,uVar9);
        if (((int)uVar5 < 0) || (uVar14 <= uVar5)) goto LAB_0c13f28e;
        iVar4 = *(int *)(iVar4 + 0xc);
        uVar9 = 0x2c63a471;
        uVar14 = uVar14 - uVar5;
        unaff_r5 = unaff_r5 + uVar5;
      } while (iVar4 != 0);
    }
    uVar5 = func_0x0c068350(unaff_r5,uVar14,0x2c62929c);
    if ((((int)uVar5 < 0) || (uVar14 <= uVar5)) || ((int)((uVar5 - uVar14) + 0x4000) < 1))
    goto LAB_0c13f28e;
    on_create();
  }
  (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0xc));
  if ((int)((ulonglong)unaff_d8 >> 0x20) == 0) goto LAB_0c13ecce;
  if ((*(int *)(unaff_r6 + 0xc) == 0) || (*(int *)(unaff_r6 + 8) == 0)) {
    FUN_0c12f298();
    return 0x5a;
  }
  iVar4 = (*pcRam200a19c8)(1,0x154);
  if (iVar4 == 0) {
    return 0x1b;
  }
  uVar14 = (*pcRam200a19d0)(0x826);
  if (uVar14 == 0) {
LAB_0c13fc88:
    iVar17 = 0x1b;
  }
  else {
    func_0x0c0b4bf8(iVar4);
    iVar6 = func_0x0c0bacf4(iVar4,*(undefined4 *)(unaff_r6 + 0xc),*(undefined4 *)(unaff_r6 + 8));
    if (iVar6 == 0) {
      puVar18 = (undefined4 *)(iVar4 + 0xcc);
      *(uint *)(unaff_r7 + 0x1c) = uVar14 + 0x826;
      iVar6 = func_0x0c0ae710(puVar18);
      if (iVar6 == 1) {
        uVar9 = func_0x0c09edfc(*puVar18,*(undefined4 *)(iVar4 + 0xd0));
        func_0x0c484654(unaff_r7 + 0x30);
        iVar6 = func_0x0c450836(uVar9,0,unaff_r7 + 0x30);
        if ((iVar6 == 0) &&
           (iVar17 = func_0x0c0a7310(unaff_r7 + 0x1c,uVar14,unaff_r7 + 0x30), iVar6 = iVar17,
           -1 < iVar17)) {
          iVar6 = func_0x0c450836(uVar9,unaff_r7 + 0x30,0);
          if ((iVar6 == 0) &&
             (iVar6 = func_0x0c0a7310(unaff_r7 + 0x1c,uVar14,unaff_r7 + 0x30), -1 < iVar6)) {
            iVar17 = iVar17 + iVar6;
          }
        }
        else {
          iVar17 = 0;
        }
        func_0x0c484664(unaff_r7 + 0x30);
        if ((-1 < iVar6) && (iVar6 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar14,iVar17), -1 < iVar6)) {
          iVar10 = *(int *)(unaff_r7 + 0x1c);
          if (0 < (int)(iVar10 - uVar14)) {
            *(int *)(unaff_r7 + 0x1c) = iVar10 + -1;
            *(undefined1 *)(iVar10 + -1) = 0x30;
            uVar13 = iVar6 + iVar17 + 1;
joined_r0x0c13fcd2:
            uVar15 = uVar13;
            if (-1 < (int)uVar15) goto LAB_0c13fadc;
          }
        }
      }
      else if (iVar6 == 2) {
        iVar6 = func_0x0c09ee1a(*puVar18,*(undefined4 *)(iVar4 + 0xd0));
        uVar5 = func_0x0c4848e6(iVar6 + 4);
        iVar17 = func_0x0c09f9cc(iVar6);
        if (iVar17 == 2) {
          if (0x85 < uVar5) goto LAB_0c13f93c;
          uVar13 = func_0x0c484948(iVar6 + 0x88,unaff_r7 + 0x30,uVar5);
          if (uVar13 != 0) goto joined_r0x0c13fcd2;
          iVar17 = 0;
          uVar15 = uVar5;
        }
        else {
          iVar17 = -0x4e80;
          uVar15 = 0;
        }
        iVar10 = func_0x0c09f9cc(iVar6);
        if (iVar10 == 1) {
          iVar17 = func_0x0c484b22(iVar6 + 0xa0,0);
          if (iVar17 == 0) {
            *(undefined1 *)(unaff_r7 + 0x30) = 0;
            uVar15 = 1;
          }
          else {
            uVar15 = uVar5 * 2 + 1;
            if (0x85 < uVar15) goto LAB_0c13f93c;
            *(undefined1 *)(unaff_r7 + 0x30) = 4;
            uVar13 = func_0x0c48495a(iVar6 + 0x88,unaff_r7 + 0x31,uVar5);
            if ((uVar13 != 0) ||
               (uVar13 = func_0x0c48495a(iVar6 + 0x94,uVar5 + unaff_r7 + 0x31,uVar5), uVar13 != 0))
            goto joined_r0x0c13fcd2;
          }
        }
        else if (iVar17 != 0) goto LAB_0c13f93c;
        uVar5 = *(uint *)(unaff_r7 + 0x1c);
        if ((uVar14 <= uVar5) && (uVar15 <= uVar5 - uVar14)) {
          *(uint *)(unaff_r7 + 0x1c) = uVar5 - uVar15;
          func_0x0c4349f0(uVar5 - uVar15,unaff_r7 + 0x30,uVar15);
LAB_0c13fadc:
          iVar6 = *(int *)(unaff_r7 + 0x1c);
          if (0 < (int)(iVar6 - uVar14)) {
            iVar17 = 0;
            *(int *)(unaff_r7 + 0x1c) = iVar6 + -1;
            *(undefined1 *)(iVar6 + -1) = 0;
            iVar6 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar14,uVar15 + 1);
            if ((-1 < iVar6) && (iVar10 = *(int *)(unaff_r7 + 0x1c), 0 < (int)(iVar10 - uVar14))) {
              *(int *)(unaff_r7 + 0x1c) = iVar10 + -1;
              *(undefined1 *)(iVar10 + -1) = 3;
              uVar5 = func_0x0c0ae710(puVar18);
              if (uVar5 != 2) {
LAB_0c13fb48:
                piVar16 = (int *)0x2c62ac78;
LAB_0c13fb4a:
                iVar10 = *piVar16;
                if (iVar10 != 0) {
                  if (*(byte *)(piVar16 + 4) != uVar5) goto LAB_0c13fce4;
                  iVar11 = piVar16[1];
                  if (iVar17 == 0) {
                    *(int *)(unaff_r7 + 0xc) = iVar11;
                    iVar17 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar14,0);
                    if ((iVar17 < 0) ||
                       (iVar12 = *(int *)(unaff_r7 + 0x1c), (int)(iVar12 - uVar14) < 1))
                    goto LAB_0c13f93c;
                    *(int *)(unaff_r7 + 0x1c) = iVar12 + -1;
                    iVar17 = iVar17 + 1;
                    iVar11 = *(int *)(unaff_r7 + 0xc);
                    *(undefined1 *)(iVar12 + -1) = 5;
                    if (iVar17 < 0) goto LAB_0c13f93c;
                  }
                  iVar10 = func_0x0c0a7398(unaff_r7 + 0x1c,uVar14,iVar10,iVar11);
                  if (-1 < iVar10) {
                    iVar11 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar14,iVar17 + iVar10);
                    if (-1 < iVar11) {
                      iVar12 = *(int *)(unaff_r7 + 0x1c);
                      if (0 < (int)(iVar12 - uVar14)) {
                        iVar11 = iVar11 + iVar17 + iVar10 + 1;
                        *(int *)(unaff_r7 + 0x1c) = iVar12 + -1;
                        *(undefined1 *)(iVar12 + -1) = 0x30;
                        if (-1 < iVar11) {
                          iVar11 = uVar15 + 2 + iVar6 + iVar11;
                          iVar6 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar14,iVar11);
                          if (-1 < iVar6) {
                            if (0 < (int)(*(int *)(unaff_r7 + 0x1c) - uVar14)) {
                              uVar5 = iVar6 + iVar11 + 1;
                              *(undefined1 *)(*(int *)(unaff_r7 + 0x1c) + -1) = 0x30;
                              if (0 < (int)uVar5) {
                                iVar17 = (0x826 - uVar5) + uVar14;
                                *(undefined4 *)(unaff_r7 + 0x18) = 0;
                                iVar6 = func_0x0c066608();
                                if (iVar6 == 0) {
                                  if (*(int *)(iRam200a1a08 + 0x5c) == 0) goto LAB_0c13f944;
                                  iVar6 = (*pcRam200a19d0)(0x20);
                                  if (iVar6 == 0) goto LAB_0c13fc88;
                                  iVar17 = (**(code **)(iRam200a1a08 + 0x5c))
                                                     (iVar17,uVar5,iVar6,0x20);
                                  if (iVar17 != 0) goto LAB_0c13fd9c;
                                  iVar17 = func_0x0c12c690(iVar6,0x20,unaff_r7 + 0x30,
                                                           unaff_r7 + 0x1c);
                                  (*pcRam200a19cc)(iVar6);
                                  if (iVar17 != 0) goto LAB_0c13fd9c;
                                  uVar9 = *(undefined4 *)(unaff_r7 + 0x30);
                                  on_create();
                                  iVar6 = func_0x0c434888();
                                  pcVar3 = pcRam200a19d0;
                                  *(int *)(unaff_r7 + 0xc) = iVar6 + 1;
                                  iVar6 = (*pcVar3)(iVar6 + 1);
                                  if (iVar6 != 0) {
                                    func_0x0c4349f0();
                                    iVar10 = iVar6;
                                    goto LAB_0c13fd50;
                                  }
                                  (*pcRam200a19cc)(uVar9);
                                  goto LAB_0c13fc88;
                                }
                                iVar6 = func_0x0c064ea8();
                                if (iVar6 == 0) goto LAB_0c13f944;
                                iVar10 = func_0x0c06b6bc(iVar6,0,2);
                                if (iVar10 != 0) {
LAB_0c13ff22:
                                  iVar17 = 0x5a;
                                  iVar10 = 0;
                                  goto LAB_0c13fe6a;
                                }
                                uVar15 = func_0x0c06b5f2(iVar6);
                                iVar10 = func_0x0c06b6bc(iVar6,0);
                                if ((((iVar10 != 0) || (0x100000 < uVar15)) || (uVar15 < uVar5)) ||
                                   (iVar10 = (*pcRam200a19d0)(uVar15 + 1), iVar10 == 0))
                                goto LAB_0c13ff22;
                                iVar11 = func_0x0c069f18(iVar10,uVar15,1,iVar6);
                                if (iVar11 != 1) goto LAB_0c13ff2a;
                                if (uVar5 == uVar15) {
                                  iVar17 = func_0x0c06674e(iVar17,iVar10,uVar5);
                                  if (iVar17 == 0) {
                                    iVar17 = 0;
                                  }
                                  else {
                                    iVar17 = 0x5a;
                                  }
                                  goto LAB_0c13fe6a;
                                }
                                *(undefined1 *)(iVar10 + uVar15) = 0;
                                iVar11 = func_0x0c06683a(iVar10,0x2c62a338);
                                if ((iVar11 == 0) ||
                                   ((iVar11 = iVar11 - iVar10, iVar11 != 0 &&
                                    (*(char *)(iVar10 + iVar11 + -1) != '\n')))) goto LAB_0c13ff2a;
                                uVar15 = iVar11 + 0x1a;
                                iVar11 = func_0x0c06683a(iVar10 + uVar15,0x2c6580a5);
                                pcVar3 = pcRam200a19d0;
                                if (iVar11 == 0) goto LAB_0c13ff2a;
                                *(int *)(unaff_r7 + 0xc) = iVar11 - iVar10;
                                iVar11 = (*pcVar3)((1 - uVar15) + (iVar11 - iVar10));
                                if (iVar11 == 0) goto LAB_0c13ff2a;
                                iVar12 = 0;
                                uVar13 = *(uint *)(unaff_r7 + 0xc);
                                for (; pcVar7 = (char *)(iVar11 + iVar12), uVar15 < uVar13;
                                    uVar15 = uVar15 + 1) {
                                  cVar2 = *(char *)(iVar10 + uVar15);
                                  if ((cVar2 != '\n') && (cVar2 != '\r')) {
                                    iVar12 = iVar12 + 1;
                                    *pcVar7 = cVar2;
                                  }
                                }
                                *pcVar7 = '\0';
                                iVar12 = FUN_0c12df80(iVar11,unaff_r7 + 0x18,unaff_r7 + 0x30);
                                (*pcRam200a19cc)(iVar11);
                                if ((iVar12 == 0) && (uVar5 == *(uint *)(unaff_r7 + 0x30))) {
                                  iVar11 = func_0x0c06674e(iVar17,*(undefined4 *)(unaff_r7 + 0x18),
                                                           uVar5);
                                  iVar17 = 0;
                                  if (iVar11 != 0) {
                                    iVar17 = 0x5a;
                                  }
                                }
                                else {
LAB_0c13ff2a:
                                  iVar17 = 0x5a;
                                }
LAB_0c13fe6a:
                                (*pcRam200a19cc)(iVar10);
                                (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0x18));
                                func_0x0c06a1e0(iVar6);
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
              pcVar7 = (char *)func_0x0c09ee1a(*puVar18,*(undefined4 *)(iVar4 + 0xd0));
              for (piVar16 = (int *)0x2c62aafc; *piVar16 != 0; piVar16 = piVar16 + 5) {
                if ((char)piVar16[4] == *pcVar7) {
                  iVar17 = func_0x0c0a7398(unaff_r7 + 0x1c,uVar14,*piVar16,piVar16[1]);
                  if (-1 < iVar17) goto LAB_0c13fb48;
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
    iVar17 = 0x5a;
  }
  goto LAB_0c13fd9c;
LAB_0c13f3e4:
  if (*(uint *)(unaff_r7 + 0x50) <= uVar5) goto LAB_0c13f3ec;
  uVar15 = func_0x0c068350(unaff_r5,uVar14,0x2c6e736b,
                           *(undefined1 *)(*(int *)(unaff_r7 + 0x54) + uVar5));
  if (((int)uVar15 < 0) || (uVar14 <= uVar15)) goto LAB_0c13f28e;
  uVar14 = uVar14 - uVar15;
  unaff_r5 = unaff_r5 + uVar15;
  uVar5 = uVar5 + 1;
  goto LAB_0c13f3e4;
LAB_0c13fce4:
  piVar16 = piVar16 + 5;
  goto LAB_0c13fb4a;
  while( true ) {
    *puVar8 = 0x3b;
    iVar10 = func_0x0c06683a(puVar8,0x2c65809c);
    if (iVar10 == 0) break;
LAB_0c13fd50:
    *(int *)(unaff_r7 + 0xc) = iVar10;
    puVar8 = (undefined1 *)func_0x0c06683a(iVar10,0x2c65809b);
    iVar10 = *(int *)(unaff_r7 + 0xc);
    if (puVar8 != (undefined1 *)0x0) {
      *puVar8 = 0;
    }
    iVar10 = iVar10 + 8;
    *(int *)(unaff_r7 + 0xc) = iVar10;
    iVar10 = func_0x0c434888(iVar10);
    if ((iVar10 == *(int *)(unaff_r7 + 0x1c)) &&
       (iVar10 = func_0x0c06674e(uVar9,*(undefined4 *)(unaff_r7 + 0xc),iVar10), iVar10 == 0))
    goto LAB_0c13fd8e;
    if (puVar8 == (undefined1 *)0x0) break;
  }
  iVar17 = 0x5a;
LAB_0c13fd8e:
  (*pcRam200a19cc)(uVar9);
  (*pcRam200a19cc)(iVar6);
LAB_0c13fd9c:
  func_0x0c0b4c08(iVar4);
  (*pcRam200a19cc)(iVar4);
  (*pcRam200a19cc)(uVar14);
  if (iVar17 != 0) {
    return iVar17;
  }
LAB_0c13ecce:
  *(undefined1 *)(*(int *)(unaff_r7 + 0x10) * 0xc + *(int *)(unaff_r7 + 0x14) + 0x159) = 4;
  on_create();
  return 0;
}


