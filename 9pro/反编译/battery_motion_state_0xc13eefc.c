// battery_motion_state @ 0xc13eefc  (thumb)

int battery_motion_state(uint param_1)

{
  char cVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int unaff_r4;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  int unaff_r6;
  int unaff_r7;
  int *piVar16;
  int iVar17;
  undefined4 *puVar18;
  uint unaff_r11;
  undefined8 unaff_d8;
  
  if (((int)param_1 < 0) || (unaff_r11 <= param_1)) {
LAB_0c13f28e:
    on_create();
  }
  else {
    uVar14 = unaff_r11 - param_1;
    uVar4 = func_0x0c0a7a10(unaff_r4 + param_1,uVar14,unaff_r6 + 0x50);
    if (((int)uVar4 < 0) || (uVar14 <= uVar4)) goto LAB_0c13f28e;
    uVar14 = uVar14 - uVar4;
    iVar12 = unaff_r4 + param_1 + uVar4;
    uVar4 = func_0x0c068350(iVar12,uVar14,0x2c657c6f,0x2c657c1c);
    if (((int)uVar4 < 0) || (uVar14 <= uVar4)) goto LAB_0c13f28e;
    uVar14 = uVar14 - uVar4;
    iVar12 = uVar4 + iVar12;
    uVar4 = func_0x0c0a7a10(iVar12,uVar14,unaff_r6 + 0x70);
    if (((int)uVar4 < 0) || (uVar14 <= uVar4)) goto LAB_0c13f28e;
    uVar14 = uVar14 - uVar4;
    iVar12 = iVar12 + uVar4;
    uVar4 = func_0x0c068350(iVar12,uVar14,0x2c657c87,0x2c657c1c);
    if (((int)uVar4 < 0) || (uVar14 <= uVar4)) goto LAB_0c13f28e;
    uVar14 = uVar14 - uVar4;
    iVar12 = iVar12 + uVar4;
    uVar4 = func_0x0c068350(iVar12,uVar14,0x2c657cbc,0x2c657c1c);
    if (((int)uVar4 < 0) || (uVar14 <= uVar4)) goto LAB_0c13f28e;
    uVar14 = uVar14 - uVar4;
    iVar12 = iVar12 + uVar4;
    uVar4 = func_0x0c068350(iVar12,uVar14,0x2c657cf1);
    if (((int)uVar4 < 0) || (uVar14 <= uVar4)) goto LAB_0c13f28e;
    uVar14 = uVar14 - uVar4;
    iVar12 = iVar12 + uVar4;
    cVar1 = *(char *)(unaff_r6 + 0x149);
    iVar5 = func_0x0c0a3130(unaff_r6 + 0x2c);
    if (iVar5 == 0) {
      uVar4 = func_0x0c068350(iVar12,uVar14,0x2c657ae6);
    }
    else {
      uVar4 = func_0x0c068350(iVar12,uVar14,0x2c64bb12);
    }
    if (((int)uVar4 < 0) || (uVar14 <= uVar4)) goto LAB_0c13f28e;
    uVar13 = uVar14 - uVar4;
    if (cVar1 == '\x06') {
      uVar4 = func_0x0c068350(uVar4 + iVar12,uVar13,0x2c657d09);
      if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
      uVar13 = uVar13 - uVar4;
    }
    uVar4 = uVar14 - uVar13;
    if (((int)uVar4 < 0) || (uVar14 <= uVar4)) goto LAB_0c13f28e;
    if (*(int *)(unaff_r6 + 0xcc) == 0) {
      uVar7 = 0x2c657aea;
    }
    else {
      uVar7 = *(undefined4 *)(*(int *)(unaff_r6 + 0xcc) + 4);
    }
    uVar14 = func_0x0c068350(unaff_r7 + 0x1c,0x12,0x2c657d20,uVar7);
    if (0x11 < uVar14) goto LAB_0c13f28e;
    func_0x0c0ae6fc(unaff_r6 + 0xcc);
    uVar14 = func_0x0c068350(iVar12 + uVar4,uVar13,0x2c657d2c,0x2c657c1c);
    if (((int)uVar14 < 0) || (uVar13 <= uVar14)) goto LAB_0c13f28e;
    uVar13 = uVar13 - uVar14;
    puVar15 = (undefined1 *)(iVar12 + uVar4 + uVar14);
    if (*(int *)(unaff_r6 + 0x118) << 0x17 < 0) {
      uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657d3e,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
      uVar13 = uVar13 - uVar4;
      puVar15 = puVar15 + uVar4;
      if (0 < *(int *)(unaff_r6 + 0x120)) {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657d5b,*(int *)(unaff_r6 + 0x120) + -1);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
    }
    if (*(int *)(unaff_r6 + 0x118) << 0x1a < 0) {
      uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657d6c,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
      uVar13 = uVar13 - uVar4;
      puVar15 = puVar15 + uVar4;
      iVar12 = unaff_r6 + 0xf8;
      do {
        func_0x0c4349c0(unaff_r7 + 0x30,0,0x28);
        iVar5 = func_0x0c0a7890(iVar12,unaff_r7 + 0x30);
        if (iVar5 == 0) {
          iVar5 = *(int *)(unaff_r7 + 0x30);
          if (iVar5 < 3) {
            if (iVar5 < 1) {
              if (iVar5 != 0) goto LAB_0c13f1e4;
              uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657dab,0x2c657c1c);
              if ((-1 < (int)uVar4) && (uVar4 < uVar13)) {
                uVar13 = uVar13 - uVar4;
                puVar15 = puVar15 + uVar4;
                if ((*(int *)(unaff_r7 + 0x44) == 8) &&
                   (iVar5 = func_0x0c06674e(0x2c62adfd,*(undefined4 *)(unaff_r7 + 0x48)), iVar5 == 0
                   )) goto LAB_0c13f3ec;
                uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657dbe,0x2c657c1c);
                if ((-1 < (int)uVar4) && (uVar4 < uVar13)) {
                  uVar13 = uVar13 - uVar4;
                  uVar14 = func_0x0c068350(puVar15 + uVar4,uVar13,0x2c657de0,0x2c657c1c);
                  if ((-1 < (int)uVar14) && (uVar14 < uVar13)) {
                    *(undefined1 **)(unaff_r7 + 4) = puVar15 + uVar4 + uVar14;
                    *(uint *)(unaff_r7 + 8) = uVar13 - uVar14;
                    if ((-1 < (int)(uVar13 - uVar14)) && (*(int *)(unaff_r7 + 0x44) != 0)) {
                      iVar5 = *(int *)(unaff_r7 + 4);
                      uVar13 = *(uint *)(unaff_r7 + 8);
                      uVar4 = 0;
                      while (*(char *)(*(int *)(unaff_r7 + 0x48) + uVar4) != -0x80) {
                        uVar14 = 0;
                        do {
                          uVar11 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x48) + uVar4);
                          uVar14 = uVar11 & 0x7f | uVar14 << 7;
                          if (-1 < (int)(uVar11 << 0x18)) {
                            if (*(uint *)(unaff_r7 + 8) == uVar13) {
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
                              uVar11 = func_0x0c068350(iVar5,uVar13,0x2c657e09,uVar7);
                            }
                            else {
                              uVar11 = func_0x0c068350(iVar5,uVar13,0x2c657e0b,uVar14);
                            }
                            if (((int)uVar11 < 2) || (uVar13 <= uVar11)) goto LAB_0c13f28e;
                            uVar14 = 0;
                            uVar13 = uVar13 - uVar11;
                            iVar5 = iVar5 + uVar11;
                          }
                          uVar4 = uVar4 + 1;
                          if (*(uint *)(unaff_r7 + 0x44) <= uVar4) {
                            if (uVar14 != 0) goto LAB_0c13f28e;
                            uVar4 = *(uint *)(unaff_r7 + 8) - uVar13;
                            if (((int)uVar4 < 0) || (*(uint *)(unaff_r7 + 8) <= uVar4))
                            goto LAB_0c13f28e;
                            iVar5 = *(int *)(unaff_r7 + 4) + uVar4;
                            uVar4 = func_0x0c068350(iVar5,uVar13,0x2c657e0f,0x2c657c1c);
                            if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
                            uVar13 = uVar13 - uVar4;
                            puVar15 = (undefined1 *)(iVar5 + uVar4);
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
            uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657e5c,0x2c657c1c);
            if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
            uVar13 = uVar13 - uVar4;
            puVar15 = puVar15 + uVar4;
            if (uVar13 <= *(uint *)(unaff_r7 + 0x38)) {
              *puVar15 = 0;
              goto LAB_0c13f28e;
            }
          }
          else {
            if (iVar5 != 6) goto LAB_0c13f1e4;
            uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657e38,0x2c657c1c);
            if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
            uVar13 = uVar13 - uVar4;
            puVar15 = puVar15 + uVar4;
            if (uVar13 <= *(uint *)(unaff_r7 + 0x38)) {
              *puVar15 = 0;
              goto LAB_0c13f28e;
            }
          }
          func_0x0c4349f0(puVar15,*(undefined4 *)(unaff_r7 + 0x3c));
          puVar15 = puVar15 + *(int *)(unaff_r7 + 0x38);
          uVar13 = uVar13 - *(int *)(unaff_r7 + 0x38);
        }
        else {
          if (iVar5 == -0x2080) {
LAB_0c13f1e4:
            uVar7 = 0x2c657d83;
          }
          else {
            uVar7 = 0x2c657d98;
          }
          uVar4 = func_0x0c068350(puVar15,uVar13,uVar7,0x2c657c1c);
          if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
          uVar13 = uVar13 - uVar4;
          puVar15 = puVar15 + uVar4;
        }
LAB_0c13f3ec:
        iVar12 = *(int *)(iVar12 + 0xc);
      } while (iVar12 != 0);
      *puVar15 = 0;
    }
    if (*(int *)(unaff_r6 + 0x118) << 0xf < 0) {
      uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657e69,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
      bVar2 = *(byte *)(unaff_r6 + 0x138);
      uVar13 = uVar13 - uVar4;
      uVar7 = 0x2c62996e;
      puVar15 = puVar15 + uVar4;
      if (*(char *)(unaff_r6 + 0x138) < '\0') {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657e81,0x2c62996e);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
      if ((bVar2 & 0x40) != 0) {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657e8e,uVar7);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
      if ((bVar2 & 0x20) != 0) {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657e9b,uVar7);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
      if ((bVar2 & 0x10) != 0) {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657ea3,uVar7);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
      if ((bVar2 & 8) != 0) {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657eb4,uVar7);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
      if ((bVar2 & 4) != 0) {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657ebf,uVar7);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
      if ((bVar2 & 2) != 0) {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657ec8,uVar7);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
      if ((bVar2 & 1) != 0) {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657ed3,uVar7);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
    }
    if (*(int *)(unaff_r6 + 0x118) << 0x1d < 0) {
      uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657ee7,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
      uVar14 = *(uint *)(unaff_r6 + 0x124);
      uVar7 = 0x2c62996e;
      uVar13 = uVar13 - uVar4;
      puVar15 = puVar15 + uVar4;
      if ((uVar14 & 0x80) != 0) {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657eff,0x2c62996e);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
      if ((uVar14 & 0x40) != 0) {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657f13,uVar7);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
      if ((uVar14 & 0x20) != 0) {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657f25,uVar7);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
      if ((uVar14 & 0x10) != 0) {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657f38,uVar7);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
      if ((uVar14 & 8) != 0) {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657f4c,uVar7);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
      if ((uVar14 & 4) != 0) {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657f5c,uVar7);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
      if ((uVar14 & 2) != 0) {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657f6c,uVar7);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
      if ((uVar14 & 1) != 0) {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657f77,uVar7);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar7 = 0x2c63a471;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
      if ((uVar14 & 0x8000) != 0) {
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657f87,uVar7);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      }
    }
    if (*(int *)(unaff_r6 + 0x118) << 0x14 < 0) {
      uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657f97,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
      uVar7 = 0x2c62996e;
      uVar13 = uVar13 - uVar4;
      puVar15 = puVar15 + uVar4;
      iVar12 = unaff_r6 + 0x128;
      do {
        piVar16 = (int *)0x2c658f18;
        while ((*piVar16 != 0 &&
               ((piVar16[1] != *(int *)(iVar12 + 4) ||
                (iVar5 = func_0x0c06674e(*piVar16,*(undefined4 *)(iVar12 + 8)), iVar5 != 0))))) {
          piVar16 = piVar16 + 4;
        }
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c77db45,uVar7);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        iVar12 = *(int *)(iVar12 + 0xc);
        uVar7 = 0x2c63a471;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      } while (iVar12 != 0);
    }
    if (*(int *)(unaff_r6 + 0x118) << 0x1c < 0) {
      uVar4 = func_0x0c068350(puVar15,uVar13,0x2c657faf,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
      uVar7 = 0x2c62996e;
      uVar13 = uVar13 - uVar4;
      puVar15 = puVar15 + uVar4;
      iVar12 = unaff_r6 + 0x108;
      do {
        piVar16 = (int *)0x2c658ef8;
        while ((*piVar16 != 0 &&
               ((piVar16[1] != *(int *)(iVar12 + 4) ||
                (iVar5 = func_0x0c06674e(*piVar16,*(undefined4 *)(iVar12 + 8)), iVar5 != 0))))) {
          piVar16 = piVar16 + 4;
        }
        uVar4 = func_0x0c068350(puVar15,uVar13,0x2c77db45,uVar7);
        if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
        iVar12 = *(int *)(iVar12 + 0xc);
        uVar7 = 0x2c63a471;
        uVar13 = uVar13 - uVar4;
        puVar15 = puVar15 + uVar4;
      } while (iVar12 != 0);
    }
    uVar4 = func_0x0c068350(puVar15,uVar13,0x2c62929c);
    if ((((int)uVar4 < 0) || (uVar13 <= uVar4)) || ((int)((uVar4 - uVar13) + 0x4000) < 1))
    goto LAB_0c13f28e;
    on_create();
  }
  (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0xc));
  if ((int)((ulonglong)unaff_d8 >> 0x20) == 0) goto LAB_0c13ecce;
  if ((*(int *)(unaff_r6 + 0xc) == 0) || (*(int *)(unaff_r6 + 8) == 0)) {
    FUN_0c12f298();
    return 0x5a;
  }
  iVar12 = (*pcRam200a19c8)(1,0x154);
  if (iVar12 == 0) {
    return 0x1b;
  }
  uVar4 = (*pcRam200a19d0)(0x826);
  if (uVar4 == 0) {
LAB_0c13fc88:
    iVar17 = 0x1b;
  }
  else {
    func_0x0c0b4bf8(iVar12);
    iVar5 = func_0x0c0bacf4(iVar12,*(undefined4 *)(unaff_r6 + 0xc),*(undefined4 *)(unaff_r6 + 8));
    if (iVar5 == 0) {
      puVar18 = (undefined4 *)(iVar12 + 0xcc);
      *(uint *)(unaff_r7 + 0x1c) = uVar4 + 0x826;
      iVar5 = func_0x0c0ae710(puVar18);
      if (iVar5 == 1) {
        uVar7 = func_0x0c09edfc(*puVar18,*(undefined4 *)(iVar12 + 0xd0));
        func_0x0c484654(unaff_r7 + 0x30);
        iVar5 = func_0x0c450836(uVar7,0,unaff_r7 + 0x30);
        if ((iVar5 == 0) &&
           (iVar17 = func_0x0c0a7310(unaff_r7 + 0x1c,uVar4,unaff_r7 + 0x30), iVar5 = iVar17,
           -1 < iVar17)) {
          iVar5 = func_0x0c450836(uVar7,unaff_r7 + 0x30,0);
          if ((iVar5 == 0) &&
             (iVar5 = func_0x0c0a7310(unaff_r7 + 0x1c,uVar4,unaff_r7 + 0x30), -1 < iVar5)) {
            iVar17 = iVar17 + iVar5;
          }
        }
        else {
          iVar17 = 0;
        }
        func_0x0c484664(unaff_r7 + 0x30);
        if ((-1 < iVar5) && (iVar5 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,iVar17), -1 < iVar5)) {
          iVar8 = *(int *)(unaff_r7 + 0x1c);
          if (0 < (int)(iVar8 - uVar4)) {
            *(int *)(unaff_r7 + 0x1c) = iVar8 + -1;
            *(undefined1 *)(iVar8 + -1) = 0x30;
            uVar11 = iVar5 + iVar17 + 1;
joined_r0x0c13fcd2:
            uVar13 = uVar11;
            if (-1 < (int)uVar13) goto LAB_0c13fadc;
          }
        }
      }
      else if (iVar5 == 2) {
        iVar5 = func_0x0c09ee1a(*puVar18,*(undefined4 *)(iVar12 + 0xd0));
        uVar14 = func_0x0c4848e6(iVar5 + 4);
        iVar17 = func_0x0c09f9cc(iVar5);
        if (iVar17 == 2) {
          if (0x85 < uVar14) goto LAB_0c13f93c;
          uVar11 = func_0x0c484948(iVar5 + 0x88,unaff_r7 + 0x30,uVar14);
          if (uVar11 != 0) goto joined_r0x0c13fcd2;
          iVar17 = 0;
          uVar13 = uVar14;
        }
        else {
          iVar17 = -0x4e80;
          uVar13 = 0;
        }
        iVar8 = func_0x0c09f9cc(iVar5);
        if (iVar8 == 1) {
          iVar17 = func_0x0c484b22(iVar5 + 0xa0,0);
          if (iVar17 == 0) {
            *(undefined1 *)(unaff_r7 + 0x30) = 0;
            uVar13 = 1;
          }
          else {
            uVar13 = uVar14 * 2 + 1;
            if (0x85 < uVar13) goto LAB_0c13f93c;
            *(undefined1 *)(unaff_r7 + 0x30) = 4;
            uVar11 = func_0x0c48495a(iVar5 + 0x88,unaff_r7 + 0x31,uVar14);
            if ((uVar11 != 0) ||
               (uVar11 = func_0x0c48495a(iVar5 + 0x94,uVar14 + unaff_r7 + 0x31,uVar14), uVar11 != 0)
               ) goto joined_r0x0c13fcd2;
          }
        }
        else if (iVar17 != 0) goto LAB_0c13f93c;
        uVar14 = *(uint *)(unaff_r7 + 0x1c);
        if ((uVar4 <= uVar14) && (uVar13 <= uVar14 - uVar4)) {
          *(uint *)(unaff_r7 + 0x1c) = uVar14 - uVar13;
          func_0x0c4349f0(uVar14 - uVar13,unaff_r7 + 0x30,uVar13);
LAB_0c13fadc:
          iVar5 = *(int *)(unaff_r7 + 0x1c);
          if (0 < (int)(iVar5 - uVar4)) {
            iVar17 = 0;
            *(int *)(unaff_r7 + 0x1c) = iVar5 + -1;
            *(undefined1 *)(iVar5 + -1) = 0;
            iVar5 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,uVar13 + 1);
            if ((-1 < iVar5) && (iVar8 = *(int *)(unaff_r7 + 0x1c), 0 < (int)(iVar8 - uVar4))) {
              *(int *)(unaff_r7 + 0x1c) = iVar8 + -1;
              *(undefined1 *)(iVar8 + -1) = 3;
              uVar14 = func_0x0c0ae710(puVar18);
              if (uVar14 != 2) {
LAB_0c13fb48:
                piVar16 = (int *)0x2c62ac78;
LAB_0c13fb4a:
                iVar8 = *piVar16;
                if (iVar8 != 0) {
                  if (*(byte *)(piVar16 + 4) != uVar14) goto LAB_0c13fce4;
                  iVar9 = piVar16[1];
                  if (iVar17 == 0) {
                    *(int *)(unaff_r7 + 0xc) = iVar9;
                    iVar17 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,0);
                    if ((iVar17 < 0) ||
                       (iVar10 = *(int *)(unaff_r7 + 0x1c), (int)(iVar10 - uVar4) < 1))
                    goto LAB_0c13f93c;
                    *(int *)(unaff_r7 + 0x1c) = iVar10 + -1;
                    iVar17 = iVar17 + 1;
                    iVar9 = *(int *)(unaff_r7 + 0xc);
                    *(undefined1 *)(iVar10 + -1) = 5;
                    if (iVar17 < 0) goto LAB_0c13f93c;
                  }
                  iVar8 = func_0x0c0a7398(unaff_r7 + 0x1c,uVar4,iVar8,iVar9);
                  if (-1 < iVar8) {
                    iVar9 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,iVar17 + iVar8);
                    if (-1 < iVar9) {
                      iVar10 = *(int *)(unaff_r7 + 0x1c);
                      if (0 < (int)(iVar10 - uVar4)) {
                        iVar9 = iVar9 + iVar17 + iVar8 + 1;
                        *(int *)(unaff_r7 + 0x1c) = iVar10 + -1;
                        *(undefined1 *)(iVar10 + -1) = 0x30;
                        if (-1 < iVar9) {
                          iVar9 = uVar13 + 2 + iVar5 + iVar9;
                          iVar5 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,iVar9);
                          if (-1 < iVar5) {
                            if (0 < (int)(*(int *)(unaff_r7 + 0x1c) - uVar4)) {
                              uVar14 = iVar5 + iVar9 + 1;
                              *(undefined1 *)(*(int *)(unaff_r7 + 0x1c) + -1) = 0x30;
                              if (0 < (int)uVar14) {
                                iVar17 = (0x826 - uVar14) + uVar4;
                                *(undefined4 *)(unaff_r7 + 0x18) = 0;
                                iVar5 = func_0x0c066608();
                                if (iVar5 == 0) {
                                  if (*(int *)(iRam200a1a08 + 0x5c) == 0) goto LAB_0c13f944;
                                  iVar5 = (*pcRam200a19d0)(0x20);
                                  if (iVar5 == 0) goto LAB_0c13fc88;
                                  iVar17 = (**(code **)(iRam200a1a08 + 0x5c))
                                                     (iVar17,uVar14,iVar5,0x20);
                                  if (iVar17 != 0) goto LAB_0c13fd9c;
                                  iVar17 = func_0x0c12c690(iVar5,0x20,unaff_r7 + 0x30,
                                                           unaff_r7 + 0x1c);
                                  (*pcRam200a19cc)(iVar5);
                                  if (iVar17 != 0) goto LAB_0c13fd9c;
                                  uVar7 = *(undefined4 *)(unaff_r7 + 0x30);
                                  on_create();
                                  iVar5 = func_0x0c434888();
                                  pcVar3 = pcRam200a19d0;
                                  *(int *)(unaff_r7 + 0xc) = iVar5 + 1;
                                  iVar5 = (*pcVar3)(iVar5 + 1);
                                  if (iVar5 == 0) {
                                    (*pcRam200a19cc)(uVar7);
                                    goto LAB_0c13fc88;
                                  }
                                  func_0x0c4349f0();
                                  iVar8 = iVar5;
                                  goto LAB_0c13fd50;
                                }
                                iVar5 = func_0x0c064ea8();
                                if (iVar5 == 0) goto LAB_0c13f944;
                                iVar8 = func_0x0c06b6bc(iVar5,0,2);
                                if (iVar8 != 0) {
LAB_0c13ff22:
                                  iVar17 = 0x5a;
                                  iVar8 = 0;
                                  goto LAB_0c13fe6a;
                                }
                                uVar13 = func_0x0c06b5f2(iVar5);
                                iVar8 = func_0x0c06b6bc(iVar5,0);
                                if ((((iVar8 != 0) || (0x100000 < uVar13)) || (uVar13 < uVar14)) ||
                                   (iVar8 = (*pcRam200a19d0)(uVar13 + 1), iVar8 == 0))
                                goto LAB_0c13ff22;
                                iVar9 = func_0x0c069f18(iVar8,uVar13,1,iVar5);
                                if (iVar9 != 1) goto LAB_0c13ff2a;
                                if (uVar14 == uVar13) {
                                  iVar17 = func_0x0c06674e(iVar17,iVar8,uVar14);
                                  if (iVar17 == 0) {
                                    iVar17 = 0;
                                  }
                                  else {
                                    iVar17 = 0x5a;
                                  }
                                  goto LAB_0c13fe6a;
                                }
                                *(undefined1 *)(iVar8 + uVar13) = 0;
                                iVar9 = func_0x0c06683a(iVar8,0x2c62a338);
                                if ((iVar9 == 0) ||
                                   ((iVar9 = iVar9 - iVar8, iVar9 != 0 &&
                                    (*(char *)(iVar8 + iVar9 + -1) != '\n')))) goto LAB_0c13ff2a;
                                uVar13 = iVar9 + 0x1a;
                                iVar9 = func_0x0c06683a(iVar8 + uVar13,0x2c6580a5);
                                pcVar3 = pcRam200a19d0;
                                if (iVar9 == 0) goto LAB_0c13ff2a;
                                *(int *)(unaff_r7 + 0xc) = iVar9 - iVar8;
                                iVar9 = (*pcVar3)((1 - uVar13) + (iVar9 - iVar8));
                                if (iVar9 == 0) goto LAB_0c13ff2a;
                                iVar10 = 0;
                                uVar11 = *(uint *)(unaff_r7 + 0xc);
                                for (; pcVar6 = (char *)(iVar9 + iVar10), uVar13 < uVar11;
                                    uVar13 = uVar13 + 1) {
                                  cVar1 = *(char *)(iVar8 + uVar13);
                                  if ((cVar1 != '\n') && (cVar1 != '\r')) {
                                    iVar10 = iVar10 + 1;
                                    *pcVar6 = cVar1;
                                  }
                                }
                                *pcVar6 = '\0';
                                iVar10 = FUN_0c12df80(iVar9,unaff_r7 + 0x18,unaff_r7 + 0x30);
                                (*pcRam200a19cc)(iVar9);
                                if ((iVar10 == 0) && (uVar14 == *(uint *)(unaff_r7 + 0x30))) {
                                  iVar9 = func_0x0c06674e(iVar17,*(undefined4 *)(unaff_r7 + 0x18),
                                                          uVar14);
                                  iVar17 = 0;
                                  if (iVar9 != 0) {
                                    iVar17 = 0x5a;
                                  }
                                }
                                else {
LAB_0c13ff2a:
                                  iVar17 = 0x5a;
                                }
LAB_0c13fe6a:
                                (*pcRam200a19cc)(iVar8);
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
              pcVar6 = (char *)func_0x0c09ee1a(*puVar18,*(undefined4 *)(iVar12 + 0xd0));
              for (piVar16 = (int *)0x2c62aafc; *piVar16 != 0; piVar16 = piVar16 + 5) {
                if ((char)piVar16[4] == *pcVar6) {
                  iVar17 = func_0x0c0a7398(unaff_r7 + 0x1c,uVar4,*piVar16,piVar16[1]);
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
  if (*(uint *)(unaff_r7 + 0x50) <= uVar4) goto LAB_0c13f3ec;
  uVar14 = func_0x0c068350(puVar15,uVar13,0x2c6e736b,
                           *(undefined1 *)(*(int *)(unaff_r7 + 0x54) + uVar4));
  if (((int)uVar14 < 0) || (uVar13 <= uVar14)) goto LAB_0c13f28e;
  uVar13 = uVar13 - uVar14;
  puVar15 = puVar15 + uVar14;
  uVar4 = uVar4 + 1;
  goto LAB_0c13f3e4;
LAB_0c13fce4:
  piVar16 = piVar16 + 5;
  goto LAB_0c13fb4a;
  while( true ) {
    *puVar15 = 0x3b;
    iVar8 = func_0x0c06683a(puVar15,0x2c65809c);
    if (iVar8 == 0) break;
LAB_0c13fd50:
    *(int *)(unaff_r7 + 0xc) = iVar8;
    puVar15 = (undefined1 *)func_0x0c06683a(iVar8,0x2c65809b);
    iVar8 = *(int *)(unaff_r7 + 0xc);
    if (puVar15 != (undefined1 *)0x0) {
      *puVar15 = 0;
    }
    iVar8 = iVar8 + 8;
    *(int *)(unaff_r7 + 0xc) = iVar8;
    iVar8 = func_0x0c434888(iVar8);
    if ((iVar8 == *(int *)(unaff_r7 + 0x1c)) &&
       (iVar8 = func_0x0c06674e(uVar7,*(undefined4 *)(unaff_r7 + 0xc),iVar8), iVar8 == 0))
    goto LAB_0c13fd8e;
    if (puVar15 == (undefined1 *)0x0) break;
  }
  iVar17 = 0x5a;
LAB_0c13fd8e:
  (*pcRam200a19cc)(uVar7);
  (*pcRam200a19cc)(iVar5);
LAB_0c13fd9c:
  func_0x0c0b4c08(iVar12);
  (*pcRam200a19cc)(iVar12);
  (*pcRam200a19cc)(uVar4);
  if (iVar17 != 0) {
    return iVar17;
  }
LAB_0c13ecce:
  *(undefined1 *)(*(int *)(unaff_r7 + 0x10) * 0xc + *(int *)(unaff_r7 + 0x14) + 0x159) = 4;
  on_create();
  return 0;
}


