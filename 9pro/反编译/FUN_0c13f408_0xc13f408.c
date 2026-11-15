//  @ 0xc13f408  (thumb)

int FUN_0c13f408(void)

{
  byte bVar1;
  char cVar2;
  code *pcVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint unaff_r4;
  uint uVar12;
  int unaff_r5;
  int iVar13;
  int unaff_r6;
  int unaff_r7;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined8 unaff_d8;
  
  uVar4 = func_0x0c068350();
  if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) {
LAB_0c13f28e:
    on_create();
  }
  else {
    bVar1 = *(byte *)(unaff_r6 + 0x138);
    uVar12 = unaff_r4 - uVar4;
    uVar7 = 0x2c62996e;
    iVar13 = unaff_r5 + uVar4;
    if (*(char *)(unaff_r6 + 0x138) < '\0') {
      uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657e81,0x2c62996e);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar7 = 0x2c63a471;
      uVar12 = uVar12 - uVar4;
      iVar13 = iVar13 + uVar4;
    }
    if ((bVar1 & 0x40) != 0) {
      uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657e8e,uVar7);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar7 = 0x2c63a471;
      uVar12 = uVar12 - uVar4;
      iVar13 = iVar13 + uVar4;
    }
    if ((bVar1 & 0x20) != 0) {
      uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657e9b,uVar7);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar7 = 0x2c63a471;
      uVar12 = uVar12 - uVar4;
      iVar13 = iVar13 + uVar4;
    }
    if ((bVar1 & 0x10) != 0) {
      uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657ea3,uVar7);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar7 = 0x2c63a471;
      uVar12 = uVar12 - uVar4;
      iVar13 = iVar13 + uVar4;
    }
    if ((bVar1 & 8) != 0) {
      uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657eb4,uVar7);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar7 = 0x2c63a471;
      uVar12 = uVar12 - uVar4;
      iVar13 = iVar13 + uVar4;
    }
    if ((bVar1 & 4) != 0) {
      uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657ebf,uVar7);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar7 = 0x2c63a471;
      uVar12 = uVar12 - uVar4;
      iVar13 = iVar13 + uVar4;
    }
    if ((bVar1 & 2) != 0) {
      uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657ec8,uVar7);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar7 = 0x2c63a471;
      uVar12 = uVar12 - uVar4;
      iVar13 = iVar13 + uVar4;
    }
    if ((bVar1 & 1) != 0) {
      uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657ed3,uVar7);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar12 = uVar12 - uVar4;
      iVar13 = iVar13 + uVar4;
    }
    if (*(int *)(unaff_r6 + 0x118) << 0x1d < 0) {
      uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657ee7,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar14 = *(uint *)(unaff_r6 + 0x124);
      uVar7 = 0x2c62996e;
      uVar12 = uVar12 - uVar4;
      iVar13 = iVar13 + uVar4;
      if ((uVar14 & 0x80) != 0) {
        uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657eff,0x2c62996e);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        iVar13 = iVar13 + uVar4;
      }
      if ((uVar14 & 0x40) != 0) {
        uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657f13,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        iVar13 = iVar13 + uVar4;
      }
      if ((uVar14 & 0x20) != 0) {
        uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657f25,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        iVar13 = iVar13 + uVar4;
      }
      if ((uVar14 & 0x10) != 0) {
        uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657f38,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        iVar13 = iVar13 + uVar4;
      }
      if ((uVar14 & 8) != 0) {
        uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657f4c,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        iVar13 = iVar13 + uVar4;
      }
      if ((uVar14 & 4) != 0) {
        uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657f5c,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        iVar13 = iVar13 + uVar4;
      }
      if ((uVar14 & 2) != 0) {
        uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657f6c,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        iVar13 = iVar13 + uVar4;
      }
      if ((uVar14 & 1) != 0) {
        uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657f77,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        iVar13 = iVar13 + uVar4;
      }
      if ((uVar14 & 0x8000) != 0) {
        uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657f87,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        uVar12 = uVar12 - uVar4;
        iVar13 = iVar13 + uVar4;
      }
    }
    if (*(int *)(unaff_r6 + 0x118) << 0x14 < 0) {
      uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657f97,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar7 = 0x2c62996e;
      uVar12 = uVar12 - uVar4;
      iVar13 = iVar13 + uVar4;
      iVar17 = unaff_r6 + 0x128;
      do {
        piVar15 = (int *)0x2c658f18;
        while ((*piVar15 != 0 &&
               ((piVar15[1] != *(int *)(iVar17 + 4) ||
                (iVar16 = func_0x0c06674e(*piVar15,*(undefined4 *)(iVar17 + 8)), iVar16 != 0))))) {
          piVar15 = piVar15 + 4;
        }
        uVar4 = func_0x0c068350(iVar13,uVar12,0x2c77db45,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        iVar17 = *(int *)(iVar17 + 0xc);
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        iVar13 = iVar13 + uVar4;
      } while (iVar17 != 0);
    }
    if (*(int *)(unaff_r6 + 0x118) << 0x1c < 0) {
      uVar4 = func_0x0c068350(iVar13,uVar12,0x2c657faf,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
      uVar7 = 0x2c62996e;
      uVar12 = uVar12 - uVar4;
      iVar13 = iVar13 + uVar4;
      iVar17 = unaff_r6 + 0x108;
      do {
        piVar15 = (int *)0x2c658ef8;
        while ((*piVar15 != 0 &&
               ((piVar15[1] != *(int *)(iVar17 + 4) ||
                (iVar16 = func_0x0c06674e(*piVar15,*(undefined4 *)(iVar17 + 8)), iVar16 != 0))))) {
          piVar15 = piVar15 + 4;
        }
        uVar4 = func_0x0c068350(iVar13,uVar12,0x2c77db45,uVar7);
        if (((int)uVar4 < 0) || (uVar12 <= uVar4)) goto LAB_0c13f28e;
        iVar17 = *(int *)(iVar17 + 0xc);
        uVar7 = 0x2c63a471;
        uVar12 = uVar12 - uVar4;
        iVar13 = iVar13 + uVar4;
      } while (iVar17 != 0);
    }
    uVar4 = func_0x0c068350(iVar13,uVar12,0x2c62929c);
    if ((((int)uVar4 < 0) || (uVar12 <= uVar4)) || ((int)((uVar4 - uVar12) + 0x4000) < 1))
    goto LAB_0c13f28e;
    on_create();
  }
  (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0xc));
  if ((int)((ulonglong)unaff_d8 >> 0x20) == 0) goto LAB_0c13ecce;
  if ((*(int *)(unaff_r6 + 0xc) == 0) || (*(int *)(unaff_r6 + 8) == 0)) {
    FUN_0c12f298();
    return 0x5a;
  }
  iVar13 = (*pcRam200a19c8)(1,0x154);
  if (iVar13 == 0) {
    return 0x1b;
  }
  uVar4 = (*pcRam200a19d0)(0x826);
  if (uVar4 == 0) {
LAB_0c13fc88:
    iVar16 = 0x1b;
  }
  else {
    func_0x0c0b4bf8(iVar13);
    iVar17 = func_0x0c0bacf4(iVar13,*(undefined4 *)(unaff_r6 + 0xc),*(undefined4 *)(unaff_r6 + 8));
    if (iVar17 == 0) {
      puVar18 = (undefined4 *)(iVar13 + 0xcc);
      *(uint *)(unaff_r7 + 0x1c) = uVar4 + 0x826;
      iVar17 = func_0x0c0ae710(puVar18);
      if (iVar17 == 1) {
        uVar7 = func_0x0c09edfc(*puVar18,*(undefined4 *)(iVar13 + 0xd0));
        func_0x0c484654(unaff_r7 + 0x30);
        iVar17 = func_0x0c450836(uVar7,0,unaff_r7 + 0x30);
        if ((iVar17 == 0) &&
           (iVar16 = func_0x0c0a7310(unaff_r7 + 0x1c,uVar4,unaff_r7 + 0x30), iVar17 = iVar16,
           -1 < iVar16)) {
          iVar17 = func_0x0c450836(uVar7,unaff_r7 + 0x30,0);
          if ((iVar17 == 0) &&
             (iVar17 = func_0x0c0a7310(unaff_r7 + 0x1c,uVar4,unaff_r7 + 0x30), -1 < iVar17)) {
            iVar16 = iVar16 + iVar17;
          }
        }
        else {
          iVar16 = 0;
        }
        func_0x0c484664(unaff_r7 + 0x30);
        if ((-1 < iVar17) && (iVar17 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,iVar16), -1 < iVar17))
        {
          iVar8 = *(int *)(unaff_r7 + 0x1c);
          if (0 < (int)(iVar8 - uVar4)) {
            *(int *)(unaff_r7 + 0x1c) = iVar8 + -1;
            *(undefined1 *)(iVar8 + -1) = 0x30;
            uVar11 = iVar17 + iVar16 + 1;
joined_r0x0c13fcd2:
            uVar14 = uVar11;
            if (-1 < (int)uVar14) goto LAB_0c13fadc;
          }
        }
      }
      else if (iVar17 == 2) {
        iVar17 = func_0x0c09ee1a(*puVar18,*(undefined4 *)(iVar13 + 0xd0));
        uVar12 = func_0x0c4848e6(iVar17 + 4);
        iVar16 = func_0x0c09f9cc(iVar17);
        if (iVar16 == 2) {
          if (0x85 < uVar12) goto LAB_0c13f93c;
          uVar11 = func_0x0c484948(iVar17 + 0x88,unaff_r7 + 0x30,uVar12);
          if (uVar11 != 0) goto joined_r0x0c13fcd2;
          iVar16 = 0;
          uVar14 = uVar12;
        }
        else {
          iVar16 = -0x4e80;
          uVar14 = 0;
        }
        iVar8 = func_0x0c09f9cc(iVar17);
        if (iVar8 == 1) {
          iVar16 = func_0x0c484b22(iVar17 + 0xa0,0);
          if (iVar16 == 0) {
            *(undefined1 *)(unaff_r7 + 0x30) = 0;
            uVar14 = 1;
          }
          else {
            uVar14 = uVar12 * 2 + 1;
            if (0x85 < uVar14) goto LAB_0c13f93c;
            *(undefined1 *)(unaff_r7 + 0x30) = 4;
            uVar11 = func_0x0c48495a(iVar17 + 0x88,unaff_r7 + 0x31,uVar12);
            if ((uVar11 != 0) ||
               (uVar11 = func_0x0c48495a(iVar17 + 0x94,uVar12 + unaff_r7 + 0x31,uVar12), uVar11 != 0
               )) goto joined_r0x0c13fcd2;
          }
        }
        else if (iVar16 != 0) goto LAB_0c13f93c;
        uVar12 = *(uint *)(unaff_r7 + 0x1c);
        if ((uVar4 <= uVar12) && (uVar14 <= uVar12 - uVar4)) {
          *(uint *)(unaff_r7 + 0x1c) = uVar12 - uVar14;
          func_0x0c4349f0(uVar12 - uVar14,unaff_r7 + 0x30,uVar14);
LAB_0c13fadc:
          iVar17 = *(int *)(unaff_r7 + 0x1c);
          if (0 < (int)(iVar17 - uVar4)) {
            iVar16 = 0;
            *(int *)(unaff_r7 + 0x1c) = iVar17 + -1;
            *(undefined1 *)(iVar17 + -1) = 0;
            iVar17 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,uVar14 + 1);
            if ((-1 < iVar17) && (iVar8 = *(int *)(unaff_r7 + 0x1c), 0 < (int)(iVar8 - uVar4))) {
              *(int *)(unaff_r7 + 0x1c) = iVar8 + -1;
              *(undefined1 *)(iVar8 + -1) = 3;
              uVar12 = func_0x0c0ae710(puVar18);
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
                    iVar16 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,0);
                    if ((iVar16 < 0) ||
                       (iVar10 = *(int *)(unaff_r7 + 0x1c), (int)(iVar10 - uVar4) < 1))
                    goto LAB_0c13f93c;
                    *(int *)(unaff_r7 + 0x1c) = iVar10 + -1;
                    iVar16 = iVar16 + 1;
                    iVar9 = *(int *)(unaff_r7 + 0xc);
                    *(undefined1 *)(iVar10 + -1) = 5;
                    if (iVar16 < 0) goto LAB_0c13f93c;
                  }
                  iVar8 = func_0x0c0a7398(unaff_r7 + 0x1c,uVar4,iVar8,iVar9);
                  if (-1 < iVar8) {
                    iVar9 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,iVar16 + iVar8);
                    if (-1 < iVar9) {
                      iVar10 = *(int *)(unaff_r7 + 0x1c);
                      if (0 < (int)(iVar10 - uVar4)) {
                        iVar9 = iVar9 + iVar16 + iVar8 + 1;
                        *(int *)(unaff_r7 + 0x1c) = iVar10 + -1;
                        *(undefined1 *)(iVar10 + -1) = 0x30;
                        if (-1 < iVar9) {
                          iVar9 = uVar14 + 2 + iVar17 + iVar9;
                          iVar17 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,iVar9);
                          if (-1 < iVar17) {
                            if (0 < (int)(*(int *)(unaff_r7 + 0x1c) - uVar4)) {
                              uVar12 = iVar17 + iVar9 + 1;
                              *(undefined1 *)(*(int *)(unaff_r7 + 0x1c) + -1) = 0x30;
                              if (0 < (int)uVar12) {
                                iVar16 = (0x826 - uVar12) + uVar4;
                                *(undefined4 *)(unaff_r7 + 0x18) = 0;
                                iVar17 = func_0x0c066608();
                                if (iVar17 == 0) {
                                  if (*(int *)(iRam200a1a08 + 0x5c) == 0) goto LAB_0c13f944;
                                  iVar17 = (*pcRam200a19d0)(0x20);
                                  if (iVar17 == 0) goto LAB_0c13fc88;
                                  iVar16 = (**(code **)(iRam200a1a08 + 0x5c))
                                                     (iVar16,uVar12,iVar17,0x20);
                                  if (iVar16 != 0) goto LAB_0c13fd9c;
                                  iVar16 = func_0x0c12c690(iVar17,0x20,unaff_r7 + 0x30,
                                                           unaff_r7 + 0x1c);
                                  (*pcRam200a19cc)(iVar17);
                                  if (iVar16 != 0) goto LAB_0c13fd9c;
                                  uVar7 = *(undefined4 *)(unaff_r7 + 0x30);
                                  on_create();
                                  iVar17 = func_0x0c434888();
                                  pcVar3 = pcRam200a19d0;
                                  *(int *)(unaff_r7 + 0xc) = iVar17 + 1;
                                  iVar17 = (*pcVar3)(iVar17 + 1);
                                  if (iVar17 != 0) {
                                    func_0x0c4349f0();
                                    iVar8 = iVar17;
                                    goto LAB_0c13fd50;
                                  }
                                  (*pcRam200a19cc)(uVar7);
                                  goto LAB_0c13fc88;
                                }
                                iVar17 = func_0x0c064ea8();
                                if (iVar17 == 0) goto LAB_0c13f944;
                                iVar8 = func_0x0c06b6bc(iVar17,0,2);
                                if (iVar8 != 0) {
LAB_0c13ff22:
                                  iVar16 = 0x5a;
                                  iVar8 = 0;
                                  goto LAB_0c13fe6a;
                                }
                                uVar14 = func_0x0c06b5f2(iVar17);
                                iVar8 = func_0x0c06b6bc(iVar17,0);
                                if ((((iVar8 != 0) || (0x100000 < uVar14)) || (uVar14 < uVar12)) ||
                                   (iVar8 = (*pcRam200a19d0)(uVar14 + 1), iVar8 == 0))
                                goto LAB_0c13ff22;
                                iVar9 = func_0x0c069f18(iVar8,uVar14,1,iVar17);
                                if (iVar9 != 1) goto LAB_0c13ff2a;
                                if (uVar12 == uVar14) {
                                  iVar16 = func_0x0c06674e(iVar16,iVar8,uVar12);
                                  if (iVar16 == 0) {
                                    iVar16 = 0;
                                  }
                                  else {
                                    iVar16 = 0x5a;
                                  }
                                  goto LAB_0c13fe6a;
                                }
                                *(undefined1 *)(iVar8 + uVar14) = 0;
                                iVar9 = func_0x0c06683a(iVar8,0x2c62a338);
                                if ((iVar9 == 0) ||
                                   ((iVar9 = iVar9 - iVar8, iVar9 != 0 &&
                                    (*(char *)(iVar8 + iVar9 + -1) != '\n')))) goto LAB_0c13ff2a;
                                uVar14 = iVar9 + 0x1a;
                                iVar9 = func_0x0c06683a(iVar8 + uVar14,0x2c6580a5);
                                pcVar3 = pcRam200a19d0;
                                if (iVar9 == 0) goto LAB_0c13ff2a;
                                *(int *)(unaff_r7 + 0xc) = iVar9 - iVar8;
                                iVar9 = (*pcVar3)((1 - uVar14) + (iVar9 - iVar8));
                                if (iVar9 == 0) goto LAB_0c13ff2a;
                                iVar10 = 0;
                                uVar11 = *(uint *)(unaff_r7 + 0xc);
                                for (; pcVar5 = (char *)(iVar9 + iVar10), uVar14 < uVar11;
                                    uVar14 = uVar14 + 1) {
                                  cVar2 = *(char *)(iVar8 + uVar14);
                                  if ((cVar2 != '\n') && (cVar2 != '\r')) {
                                    iVar10 = iVar10 + 1;
                                    *pcVar5 = cVar2;
                                  }
                                }
                                *pcVar5 = '\0';
                                iVar10 = FUN_0c12df80(iVar9,unaff_r7 + 0x18,unaff_r7 + 0x30);
                                (*pcRam200a19cc)(iVar9);
                                if ((iVar10 == 0) && (uVar12 == *(uint *)(unaff_r7 + 0x30))) {
                                  iVar9 = func_0x0c06674e(iVar16,*(undefined4 *)(unaff_r7 + 0x18),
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
                                func_0x0c06a1e0(iVar17);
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
              pcVar5 = (char *)func_0x0c09ee1a(*puVar18,*(undefined4 *)(iVar13 + 0xd0));
              for (piVar15 = (int *)0x2c62aafc; *piVar15 != 0; piVar15 = piVar15 + 5) {
                if ((char)piVar15[4] == *pcVar5) {
                  iVar16 = func_0x0c0a7398(unaff_r7 + 0x1c,uVar4,*piVar15,piVar15[1]);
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
LAB_0c13fce4:
  piVar15 = piVar15 + 5;
  goto LAB_0c13fb4a;
  while( true ) {
    *puVar6 = 0x3b;
    iVar8 = func_0x0c06683a(puVar6,0x2c65809c);
    if (iVar8 == 0) break;
LAB_0c13fd50:
    *(int *)(unaff_r7 + 0xc) = iVar8;
    puVar6 = (undefined1 *)func_0x0c06683a(iVar8,0x2c65809b);
    iVar8 = *(int *)(unaff_r7 + 0xc);
    if (puVar6 != (undefined1 *)0x0) {
      *puVar6 = 0;
    }
    iVar8 = iVar8 + 8;
    *(int *)(unaff_r7 + 0xc) = iVar8;
    iVar8 = func_0x0c434888(iVar8);
    if ((iVar8 == *(int *)(unaff_r7 + 0x1c)) &&
       (iVar8 = func_0x0c06674e(uVar7,*(undefined4 *)(unaff_r7 + 0xc),iVar8), iVar8 == 0))
    goto LAB_0c13fd8e;
    if (puVar6 == (undefined1 *)0x0) break;
  }
  iVar16 = 0x5a;
LAB_0c13fd8e:
  (*pcRam200a19cc)(uVar7);
  (*pcRam200a19cc)(iVar17);
LAB_0c13fd9c:
  func_0x0c0b4c08(iVar13);
  (*pcRam200a19cc)(iVar13);
  (*pcRam200a19cc)(uVar4);
  if (iVar16 != 0) {
    return iVar16;
  }
LAB_0c13ecce:
  *(undefined1 *)(*(int *)(unaff_r7 + 0x10) * 0xc + *(int *)(unaff_r7 + 0x14) + 0x159) = 4;
  on_create();
  return 0;
}


