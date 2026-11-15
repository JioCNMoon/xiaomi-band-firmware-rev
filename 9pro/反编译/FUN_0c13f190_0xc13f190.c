//  @ 0xc13f190  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c13f190(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint unaff_r4;
  undefined1 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  int unaff_r11;
  undefined8 unaff_d8;
  
  if (param_3 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0c13f1dc:
  if (param_1 != -0x2080) {
    uVar9 = 0x2c657d98;
    goto LAB_0c13f23e;
  }
LAB_0c13f1e4:
  uVar9 = 0x2c657d83;
LAB_0c13f23e:
  uVar4 = func_0x0c068350(unaff_r5,unaff_r4,uVar9);
  if ((-1 < (int)uVar4) && (uVar4 < unaff_r4)) {
    unaff_r4 = unaff_r4 - uVar4;
    unaff_r5 = unaff_r5 + uVar4;
LAB_0c13f3ec:
    do {
      unaff_r11 = *(int *)(unaff_r11 + 0xc);
      if (unaff_r11 == 0) {
        *unaff_r5 = 0;
        if (*(int *)(unaff_r6 + 0x118) << 0xf < 0) {
          uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657e69,0x2c657c1c);
          if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
          bVar1 = *(byte *)(unaff_r6 + 0x138);
          unaff_r4 = unaff_r4 - uVar4;
          uVar9 = 0x2c62996e;
          unaff_r5 = unaff_r5 + uVar4;
          if (*(char *)(unaff_r6 + 0x138) < '\0') {
            uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657e81,0x2c62996e);
            if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
            uVar9 = 0x2c63a471;
            unaff_r4 = unaff_r4 - uVar4;
            unaff_r5 = unaff_r5 + uVar4;
          }
          if ((bVar1 & 0x40) != 0) {
            uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657e8e,uVar9);
            if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
            uVar9 = 0x2c63a471;
            unaff_r4 = unaff_r4 - uVar4;
            unaff_r5 = unaff_r5 + uVar4;
          }
          if ((bVar1 & 0x20) != 0) {
            uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657e9b,uVar9);
            if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
            uVar9 = 0x2c63a471;
            unaff_r4 = unaff_r4 - uVar4;
            unaff_r5 = unaff_r5 + uVar4;
          }
          if ((bVar1 & 0x10) != 0) {
            uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657ea3,uVar9);
            if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
            uVar9 = 0x2c63a471;
            unaff_r4 = unaff_r4 - uVar4;
            unaff_r5 = unaff_r5 + uVar4;
          }
          if ((bVar1 & 8) != 0) {
            uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657eb4,uVar9);
            if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
            uVar9 = 0x2c63a471;
            unaff_r4 = unaff_r4 - uVar4;
            unaff_r5 = unaff_r5 + uVar4;
          }
          if ((bVar1 & 4) != 0) {
            uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657ebf,uVar9);
            if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
            uVar9 = 0x2c63a471;
            unaff_r4 = unaff_r4 - uVar4;
            unaff_r5 = unaff_r5 + uVar4;
          }
          if ((bVar1 & 2) != 0) {
            uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657ec8,uVar9);
            if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
            uVar9 = 0x2c63a471;
            unaff_r4 = unaff_r4 - uVar4;
            unaff_r5 = unaff_r5 + uVar4;
          }
          if ((bVar1 & 1) != 0) {
            uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657ed3,uVar9);
            if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
            unaff_r4 = unaff_r4 - uVar4;
            unaff_r5 = unaff_r5 + uVar4;
          }
        }
        if (*(int *)(unaff_r6 + 0x118) << 0x1d < 0) {
          uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657ee7,0x2c657c1c);
          if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
          uVar14 = *(uint *)(unaff_r6 + 0x124);
          uVar9 = 0x2c62996e;
          unaff_r4 = unaff_r4 - uVar4;
          unaff_r5 = unaff_r5 + uVar4;
          if ((uVar14 & 0x80) != 0) {
            uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657eff,0x2c62996e);
            if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
            uVar9 = 0x2c63a471;
            unaff_r4 = unaff_r4 - uVar4;
            unaff_r5 = unaff_r5 + uVar4;
          }
          if ((uVar14 & 0x40) != 0) {
            uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657f13,uVar9);
            if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
            uVar9 = 0x2c63a471;
            unaff_r4 = unaff_r4 - uVar4;
            unaff_r5 = unaff_r5 + uVar4;
          }
          if ((uVar14 & 0x20) != 0) {
            uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657f25,uVar9);
            if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
            uVar9 = 0x2c63a471;
            unaff_r4 = unaff_r4 - uVar4;
            unaff_r5 = unaff_r5 + uVar4;
          }
          if ((uVar14 & 0x10) != 0) {
            uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657f38,uVar9);
            if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
            uVar9 = 0x2c63a471;
            unaff_r4 = unaff_r4 - uVar4;
            unaff_r5 = unaff_r5 + uVar4;
          }
          if ((uVar14 & 8) != 0) {
            uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657f4c,uVar9);
            if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
            uVar9 = 0x2c63a471;
            unaff_r4 = unaff_r4 - uVar4;
            unaff_r5 = unaff_r5 + uVar4;
          }
          if ((uVar14 & 4) != 0) {
            uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657f5c,uVar9);
            if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
            uVar9 = 0x2c63a471;
            unaff_r4 = unaff_r4 - uVar4;
            unaff_r5 = unaff_r5 + uVar4;
          }
          if ((uVar14 & 2) != 0) {
            uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657f6c,uVar9);
            if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
            uVar9 = 0x2c63a471;
            unaff_r4 = unaff_r4 - uVar4;
            unaff_r5 = unaff_r5 + uVar4;
          }
          if ((uVar14 & 1) != 0) {
            uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657f77,uVar9);
            if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
            uVar9 = 0x2c63a471;
            unaff_r4 = unaff_r4 - uVar4;
            unaff_r5 = unaff_r5 + uVar4;
          }
          if ((uVar14 & 0x8000) != 0) {
            uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657f87,uVar9);
            if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
            unaff_r4 = unaff_r4 - uVar4;
            unaff_r5 = unaff_r5 + uVar4;
          }
        }
        if (-1 < *(int *)(unaff_r6 + 0x118) << 0x14) goto LAB_0c13f768;
        uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657f97,0x2c657c1c);
        if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
        uVar9 = 0x2c62996e;
        unaff_r4 = unaff_r4 - uVar4;
        unaff_r5 = unaff_r5 + uVar4;
        iVar17 = unaff_r6 + 0x128;
        goto LAB_0c13f72c;
      }
      func_0x0c4349c0(unaff_r7 + 0x30,0,0x28);
      param_1 = func_0x0c0a7890(unaff_r11,unaff_r7 + 0x30);
      if (param_1 != 0) goto LAB_0c13f1dc;
      iVar17 = *(int *)(unaff_r7 + 0x30);
      if (2 < iVar17) {
        if (iVar17 == 6) {
          uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657e38);
          if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
          uVar14 = unaff_r4 - uVar4;
          puVar7 = unaff_r5 + uVar4;
          if (uVar14 <= *(uint *)(unaff_r7 + 0x38)) {
            *puVar7 = 0;
            break;
          }
LAB_0c13f8a4:
          func_0x0c4349f0(puVar7,*(undefined4 *)(unaff_r7 + 0x3c));
          unaff_r5 = puVar7 + *(int *)(unaff_r7 + 0x38);
          unaff_r4 = uVar14 - *(int *)(unaff_r7 + 0x38);
          goto LAB_0c13f3ec;
        }
        goto LAB_0c13f1e4;
      }
      if (0 < iVar17) {
        uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657e5c);
        if ((-1 < (int)uVar4) && (uVar4 < unaff_r4)) {
          uVar14 = unaff_r4 - uVar4;
          puVar7 = unaff_r5 + uVar4;
          if (*(uint *)(unaff_r7 + 0x38) < uVar14) goto LAB_0c13f8a4;
          *puVar7 = 0;
        }
        break;
      }
      if (iVar17 != 0) goto LAB_0c13f1e4;
      uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657dab);
      if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) break;
      unaff_r4 = unaff_r4 - uVar4;
      unaff_r5 = unaff_r5 + uVar4;
      if ((*(int *)(unaff_r7 + 0x44) != 8) ||
         (iVar17 = func_0x0c06674e(0x2c62adfd,*(undefined4 *)(unaff_r7 + 0x48)), iVar17 != 0)) {
        uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657dbe);
        if ((-1 < (int)uVar4) && (uVar4 < unaff_r4)) {
          uVar8 = unaff_r4 - uVar4;
          uVar14 = func_0x0c068350(unaff_r5 + uVar4,uVar8,0x2c657de0);
          if ((-1 < (int)uVar14) && (uVar14 < uVar8)) {
            *(undefined1 **)(unaff_r7 + 4) = unaff_r5 + uVar4 + uVar14;
            *(uint *)(unaff_r7 + 8) = uVar8 - uVar14;
            if ((-1 < (int)(uVar8 - uVar14)) && (*(int *)(unaff_r7 + 0x44) != 0)) {
              iVar17 = *(int *)(unaff_r7 + 4);
              uVar4 = *(uint *)(unaff_r7 + 8);
              uVar14 = 0;
              while (*(char *)(*(int *)(unaff_r7 + 0x48) + uVar14) != -0x80) {
                uVar8 = 0;
                do {
                  uVar13 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x48) + uVar14);
                  uVar8 = uVar13 & 0x7f | uVar8 << 7;
                  if (-1 < (int)(uVar13 << 0x18)) {
                    if (*(uint *)(unaff_r7 + 8) == uVar4) {
                      if (uVar8 < 0x50) {
                        if (uVar8 < 0x28) {
                          uVar9 = 0x30;
                        }
                        else {
                          uVar9 = 0x31;
                        }
                      }
                      else {
                        uVar9 = 0x32;
                      }
                      uVar13 = func_0x0c068350(iVar17,uVar4,0x2c657e09,uVar9);
                    }
                    else {
                      uVar13 = func_0x0c068350(iVar17,uVar4,0x2c657e0b,uVar8);
                    }
                    if (((int)uVar13 < 2) || (uVar4 <= uVar13)) goto LAB_0c13f28e;
                    uVar8 = 0;
                    uVar4 = uVar4 - uVar13;
                    iVar17 = iVar17 + uVar13;
                  }
                  uVar14 = uVar14 + 1;
                  if (*(uint *)(unaff_r7 + 0x44) <= uVar14) {
                    if (uVar8 != 0) goto LAB_0c13f28e;
                    uVar14 = *(uint *)(unaff_r7 + 8) - uVar4;
                    if (((int)uVar14 < 0) || (*(uint *)(unaff_r7 + 8) <= uVar14)) goto LAB_0c13f28e;
                    iVar17 = *(int *)(unaff_r7 + 4) + uVar14;
                    uVar14 = func_0x0c068350(iVar17,uVar4,0x2c657e0f);
                    if (((int)uVar14 < 0) || (uVar4 <= uVar14)) goto LAB_0c13f28e;
                    unaff_r4 = uVar4 - uVar14;
                    unaff_r5 = (undefined1 *)(iVar17 + uVar14);
                    uVar4 = 0;
                    goto LAB_0c13f3e4;
                  }
                  if (0x1ffffff < uVar8) goto LAB_0c13f28e;
                } while (uVar8 != 0);
              }
            }
          }
        }
        break;
      }
    } while( true );
  }
LAB_0c13f28e:
  on_create();
  goto LAB_0c13f802;
LAB_0c13f3e4:
  if (*(uint *)(unaff_r7 + 0x50) <= uVar4) goto LAB_0c13f3ec;
  uVar14 = func_0x0c068350(unaff_r5,unaff_r4,0x2c6e736b,
                           *(undefined1 *)(*(int *)(unaff_r7 + 0x54) + uVar4));
  if (((int)uVar14 < 0) || (unaff_r4 <= uVar14)) goto LAB_0c13f28e;
  unaff_r4 = unaff_r4 - uVar14;
  unaff_r5 = unaff_r5 + uVar14;
  uVar4 = uVar4 + 1;
  goto LAB_0c13f3e4;
LAB_0c13fce4:
  piVar15 = piVar15 + 5;
  goto LAB_0c13fb4a;
  while( true ) {
    *puVar7 = 0x3b;
    iVar10 = func_0x0c06683a(puVar7,0x2c65809c);
    if (iVar10 == 0) break;
LAB_0c13fd50:
    *(int *)(unaff_r7 + 0xc) = iVar10;
    puVar7 = (undefined1 *)func_0x0c06683a(iVar10,0x2c65809b);
    iVar10 = *(int *)(unaff_r7 + 0xc);
    if (puVar7 != (undefined1 *)0x0) {
      *puVar7 = 0;
    }
    iVar10 = iVar10 + 8;
    *(int *)(unaff_r7 + 0xc) = iVar10;
    iVar10 = func_0x0c434888(iVar10);
    if ((iVar10 == *(int *)(unaff_r7 + 0x1c)) &&
       (iVar10 = func_0x0c06674e(uVar9,*(undefined4 *)(unaff_r7 + 0xc),iVar10), iVar10 == 0))
    goto LAB_0c13fd8e;
    if (puVar7 == (undefined1 *)0x0) break;
  }
  iVar16 = 0x5a;
LAB_0c13fd8e:
  (*pcRam200a19cc)(uVar9);
  (*pcRam200a19cc)(iVar5);
  goto LAB_0c13fd9c;
  while( true ) {
    iVar17 = *(int *)(iVar17 + 0xc);
    uVar9 = 0x2c63a471;
    unaff_r4 = unaff_r4 - uVar4;
    unaff_r5 = unaff_r5 + uVar4;
    if (iVar17 == 0) break;
LAB_0c13f72c:
    piVar15 = (int *)0x2c658f18;
    while ((*piVar15 != 0 &&
           ((piVar15[1] != *(int *)(iVar17 + 4) ||
            (iVar5 = func_0x0c06674e(*piVar15,*(undefined4 *)(iVar17 + 8)), iVar5 != 0))))) {
      piVar15 = piVar15 + 4;
    }
    uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c77db45,uVar9);
    if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) goto LAB_0c13f28e;
  }
LAB_0c13f768:
  if (*(int *)(unaff_r6 + 0x118) << 0x1c < 0) {
    uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c657faf,0x2c657c1c);
    if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) goto LAB_0c13f28e;
    uVar9 = 0x2c62996e;
    unaff_r4 = unaff_r4 - uVar4;
    unaff_r5 = unaff_r5 + uVar4;
    iVar17 = unaff_r6 + 0x108;
    do {
      piVar15 = (int *)0x2c658ef8;
      while ((*piVar15 != 0 &&
             ((piVar15[1] != *(int *)(iVar17 + 4) ||
              (iVar5 = func_0x0c06674e(*piVar15,*(undefined4 *)(iVar17 + 8)), iVar5 != 0))))) {
        piVar15 = piVar15 + 4;
      }
      uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c77db45,uVar9);
      if (((int)uVar4 < 0) || (unaff_r4 <= uVar4)) goto LAB_0c13f28e;
      iVar17 = *(int *)(iVar17 + 0xc);
      uVar9 = 0x2c63a471;
      unaff_r4 = unaff_r4 - uVar4;
      unaff_r5 = unaff_r5 + uVar4;
    } while (iVar17 != 0);
  }
  uVar4 = func_0x0c068350(unaff_r5,unaff_r4,0x2c62929c);
  if ((((int)uVar4 < 0) || (unaff_r4 <= uVar4)) || ((int)((uVar4 - unaff_r4) + 0x4000) < 1))
  goto LAB_0c13f28e;
  on_create();
LAB_0c13f802:
  (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0xc));
  if ((int)((ulonglong)unaff_d8 >> 0x20) == 0) goto LAB_0c13ecce;
  if ((*(int *)(unaff_r6 + 0xc) == 0) || (*(int *)(unaff_r6 + 8) == 0)) {
    FUN_0c12f298();
    return 0x5a;
  }
  iVar17 = (*pcRam200a19c8)(1,0x154);
  if (iVar17 == 0) {
    return 0x1b;
  }
  uVar4 = (*pcRam200a19d0)(0x826);
  if (uVar4 == 0) {
LAB_0c13fc88:
    iVar16 = 0x1b;
  }
  else {
    func_0x0c0b4bf8(iVar17);
    iVar5 = func_0x0c0bacf4(iVar17,*(undefined4 *)(unaff_r6 + 0xc),*(undefined4 *)(unaff_r6 + 8));
    if (iVar5 == 0) {
      puVar18 = (undefined4 *)(iVar17 + 0xcc);
      *(uint *)(unaff_r7 + 0x1c) = uVar4 + 0x826;
      iVar5 = func_0x0c0ae710(puVar18);
      if (iVar5 == 1) {
        uVar9 = func_0x0c09edfc(*puVar18,*(undefined4 *)(iVar17 + 0xd0));
        func_0x0c484654(unaff_r7 + 0x30);
        iVar5 = func_0x0c450836(uVar9,0,unaff_r7 + 0x30);
        if ((iVar5 == 0) &&
           (iVar16 = func_0x0c0a7310(unaff_r7 + 0x1c,uVar4,unaff_r7 + 0x30), iVar5 = iVar16,
           -1 < iVar16)) {
          iVar5 = func_0x0c450836(uVar9,unaff_r7 + 0x30,0);
          if ((iVar5 == 0) &&
             (iVar5 = func_0x0c0a7310(unaff_r7 + 0x1c,uVar4,unaff_r7 + 0x30), -1 < iVar5)) {
            iVar16 = iVar16 + iVar5;
          }
        }
        else {
          iVar16 = 0;
        }
        func_0x0c484664(unaff_r7 + 0x30);
        if ((-1 < iVar5) && (iVar5 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,iVar16), -1 < iVar5)) {
          iVar10 = *(int *)(unaff_r7 + 0x1c);
          if (0 < (int)(iVar10 - uVar4)) {
            *(int *)(unaff_r7 + 0x1c) = iVar10 + -1;
            *(undefined1 *)(iVar10 + -1) = 0x30;
            uVar13 = iVar5 + iVar16 + 1;
joined_r0x0c13fcd2:
            uVar8 = uVar13;
            if (-1 < (int)uVar8) goto LAB_0c13fadc;
          }
        }
      }
      else if (iVar5 == 2) {
        iVar5 = func_0x0c09ee1a(*puVar18,*(undefined4 *)(iVar17 + 0xd0));
        uVar14 = func_0x0c4848e6(iVar5 + 4);
        iVar16 = func_0x0c09f9cc(iVar5);
        if (iVar16 == 2) {
          if (0x85 < uVar14) goto LAB_0c13f93c;
          uVar13 = func_0x0c484948(iVar5 + 0x88,unaff_r7 + 0x30,uVar14);
          if (uVar13 != 0) goto joined_r0x0c13fcd2;
          iVar16 = 0;
          uVar8 = uVar14;
        }
        else {
          iVar16 = -0x4e80;
          uVar8 = 0;
        }
        iVar10 = func_0x0c09f9cc(iVar5);
        if (iVar10 == 1) {
          iVar16 = func_0x0c484b22(iVar5 + 0xa0,0);
          if (iVar16 == 0) {
            *(undefined1 *)(unaff_r7 + 0x30) = 0;
            uVar8 = 1;
          }
          else {
            uVar8 = uVar14 * 2 + 1;
            if (0x85 < uVar8) goto LAB_0c13f93c;
            *(undefined1 *)(unaff_r7 + 0x30) = 4;
            uVar13 = func_0x0c48495a(iVar5 + 0x88,unaff_r7 + 0x31,uVar14);
            if ((uVar13 != 0) ||
               (uVar13 = func_0x0c48495a(iVar5 + 0x94,uVar14 + unaff_r7 + 0x31,uVar14), uVar13 != 0)
               ) goto joined_r0x0c13fcd2;
          }
        }
        else if (iVar16 != 0) goto LAB_0c13f93c;
        uVar14 = *(uint *)(unaff_r7 + 0x1c);
        if ((uVar4 <= uVar14) && (uVar8 <= uVar14 - uVar4)) {
          *(uint *)(unaff_r7 + 0x1c) = uVar14 - uVar8;
          func_0x0c4349f0(uVar14 - uVar8,unaff_r7 + 0x30,uVar8);
LAB_0c13fadc:
          iVar5 = *(int *)(unaff_r7 + 0x1c);
          if (0 < (int)(iVar5 - uVar4)) {
            iVar16 = 0;
            *(int *)(unaff_r7 + 0x1c) = iVar5 + -1;
            *(undefined1 *)(iVar5 + -1) = 0;
            iVar5 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,uVar8 + 1);
            if ((-1 < iVar5) && (iVar10 = *(int *)(unaff_r7 + 0x1c), 0 < (int)(iVar10 - uVar4))) {
              *(int *)(unaff_r7 + 0x1c) = iVar10 + -1;
              *(undefined1 *)(iVar10 + -1) = 3;
              uVar14 = func_0x0c0ae710(puVar18);
              if (uVar14 != 2) {
LAB_0c13fb48:
                piVar15 = (int *)0x2c62ac78;
LAB_0c13fb4a:
                iVar10 = *piVar15;
                if (iVar10 != 0) {
                  if (*(byte *)(piVar15 + 4) != uVar14) goto LAB_0c13fce4;
                  iVar11 = piVar15[1];
                  if (iVar16 == 0) {
                    *(int *)(unaff_r7 + 0xc) = iVar11;
                    iVar16 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,0);
                    if ((iVar16 < 0) ||
                       (iVar12 = *(int *)(unaff_r7 + 0x1c), (int)(iVar12 - uVar4) < 1))
                    goto LAB_0c13f93c;
                    *(int *)(unaff_r7 + 0x1c) = iVar12 + -1;
                    iVar16 = iVar16 + 1;
                    iVar11 = *(int *)(unaff_r7 + 0xc);
                    *(undefined1 *)(iVar12 + -1) = 5;
                    if (iVar16 < 0) goto LAB_0c13f93c;
                  }
                  iVar10 = func_0x0c0a7398(unaff_r7 + 0x1c,uVar4,iVar10,iVar11);
                  if (-1 < iVar10) {
                    iVar11 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,iVar16 + iVar10);
                    if (-1 < iVar11) {
                      iVar12 = *(int *)(unaff_r7 + 0x1c);
                      if (0 < (int)(iVar12 - uVar4)) {
                        iVar11 = iVar11 + iVar16 + iVar10 + 1;
                        *(int *)(unaff_r7 + 0x1c) = iVar12 + -1;
                        *(undefined1 *)(iVar12 + -1) = 0x30;
                        if (-1 < iVar11) {
                          iVar11 = uVar8 + 2 + iVar5 + iVar11;
                          iVar5 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,iVar11);
                          if (-1 < iVar5) {
                            if (0 < (int)(*(int *)(unaff_r7 + 0x1c) - uVar4)) {
                              uVar14 = iVar5 + iVar11 + 1;
                              *(undefined1 *)(*(int *)(unaff_r7 + 0x1c) + -1) = 0x30;
                              if (0 < (int)uVar14) {
                                iVar16 = (0x826 - uVar14) + uVar4;
                                *(undefined4 *)(unaff_r7 + 0x18) = 0;
                                iVar5 = func_0x0c066608();
                                if (iVar5 == 0) {
                                  if (*(int *)(iRam200a1a08 + 0x5c) == 0) goto LAB_0c13f944;
                                  iVar5 = (*pcRam200a19d0)(0x20);
                                  if (iVar5 == 0) goto LAB_0c13fc88;
                                  iVar16 = (**(code **)(iRam200a1a08 + 0x5c))
                                                     (iVar16,uVar14,iVar5,0x20);
                                  if (iVar16 != 0) goto LAB_0c13fd9c;
                                  iVar16 = func_0x0c12c690(iVar5,0x20,unaff_r7 + 0x30,
                                                           unaff_r7 + 0x1c);
                                  (*pcRam200a19cc)(iVar5);
                                  if (iVar16 != 0) goto LAB_0c13fd9c;
                                  uVar9 = *(undefined4 *)(unaff_r7 + 0x30);
                                  on_create();
                                  iVar5 = func_0x0c434888();
                                  pcVar3 = pcRam200a19d0;
                                  *(int *)(unaff_r7 + 0xc) = iVar5 + 1;
                                  iVar5 = (*pcVar3)(iVar5 + 1);
                                  if (iVar5 != 0) {
                                    func_0x0c4349f0();
                                    iVar10 = iVar5;
                                    goto LAB_0c13fd50;
                                  }
                                  (*pcRam200a19cc)(uVar9);
                                  goto LAB_0c13fc88;
                                }
                                iVar5 = func_0x0c064ea8();
                                if (iVar5 == 0) goto LAB_0c13f944;
                                iVar10 = func_0x0c06b6bc(iVar5,0,2);
                                if (iVar10 != 0) {
LAB_0c13ff22:
                                  iVar16 = 0x5a;
                                  iVar10 = 0;
                                  goto LAB_0c13fe6a;
                                }
                                uVar8 = func_0x0c06b5f2(iVar5);
                                iVar10 = func_0x0c06b6bc(iVar5,0);
                                if ((((iVar10 != 0) || (0x100000 < uVar8)) || (uVar8 < uVar14)) ||
                                   (iVar10 = (*pcRam200a19d0)(uVar8 + 1), iVar10 == 0))
                                goto LAB_0c13ff22;
                                iVar11 = func_0x0c069f18(iVar10,uVar8,1,iVar5);
                                if (iVar11 != 1) goto LAB_0c13ff2a;
                                if (uVar14 == uVar8) {
                                  iVar16 = func_0x0c06674e(iVar16,iVar10,uVar14);
                                  if (iVar16 == 0) {
                                    iVar16 = 0;
                                  }
                                  else {
                                    iVar16 = 0x5a;
                                  }
                                  goto LAB_0c13fe6a;
                                }
                                *(undefined1 *)(iVar10 + uVar8) = 0;
                                iVar11 = func_0x0c06683a(iVar10,0x2c62a338);
                                if ((iVar11 == 0) ||
                                   ((iVar11 = iVar11 - iVar10, iVar11 != 0 &&
                                    (*(char *)(iVar10 + iVar11 + -1) != '\n')))) goto LAB_0c13ff2a;
                                uVar8 = iVar11 + 0x1a;
                                iVar11 = func_0x0c06683a(iVar10 + uVar8,0x2c6580a5);
                                pcVar3 = pcRam200a19d0;
                                if (iVar11 == 0) goto LAB_0c13ff2a;
                                *(int *)(unaff_r7 + 0xc) = iVar11 - iVar10;
                                iVar11 = (*pcVar3)((1 - uVar8) + (iVar11 - iVar10));
                                if (iVar11 == 0) goto LAB_0c13ff2a;
                                iVar12 = 0;
                                uVar13 = *(uint *)(unaff_r7 + 0xc);
                                for (; pcVar6 = (char *)(iVar11 + iVar12), uVar8 < uVar13;
                                    uVar8 = uVar8 + 1) {
                                  cVar2 = *(char *)(iVar10 + uVar8);
                                  if ((cVar2 != '\n') && (cVar2 != '\r')) {
                                    iVar12 = iVar12 + 1;
                                    *pcVar6 = cVar2;
                                  }
                                }
                                *pcVar6 = '\0';
                                iVar12 = FUN_0c12df80(iVar11,unaff_r7 + 0x18,unaff_r7 + 0x30);
                                (*pcRam200a19cc)(iVar11);
                                if ((iVar12 == 0) && (uVar14 == *(uint *)(unaff_r7 + 0x30))) {
                                  iVar11 = func_0x0c06674e(iVar16,*(undefined4 *)(unaff_r7 + 0x18),
                                                           uVar14);
                                  iVar16 = 0;
                                  if (iVar11 != 0) {
                                    iVar16 = 0x5a;
                                  }
                                }
                                else {
LAB_0c13ff2a:
                                  iVar16 = 0x5a;
                                }
LAB_0c13fe6a:
                                (*pcRam200a19cc)(iVar10);
                                (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0x18));
                                func_0x0c06a1e0(iVar5);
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
              pcVar6 = (char *)func_0x0c09ee1a(*puVar18,*(undefined4 *)(iVar17 + 0xd0));
              for (piVar15 = (int *)0x2c62aafc; *piVar15 != 0; piVar15 = piVar15 + 5) {
                if ((char)piVar15[4] == *pcVar6) {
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
LAB_0c13fd9c:
  func_0x0c0b4c08(iVar17);
  (*pcRam200a19cc)(iVar17);
  (*pcRam200a19cc)(uVar4);
  if (iVar16 != 0) {
    return iVar16;
  }
LAB_0c13ecce:
  *(undefined1 *)(*(int *)(unaff_r7 + 0x10) * 0xc + *(int *)(unaff_r7 + 0x14) + 0x159) = 4;
  on_create();
  return 0;
}


