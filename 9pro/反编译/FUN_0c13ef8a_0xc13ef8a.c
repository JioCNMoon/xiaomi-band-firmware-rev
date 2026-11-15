//  @ 0xc13ef8a  (thumb)

int FUN_0c13ef8a(void)

{
  char cVar1;
  byte bVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint unaff_r5;
  uint uVar13;
  undefined1 *puVar14;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar15;
  int *piVar16;
  int iVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  undefined8 unaff_d8;
  uint uStack00000000;
  
  uStack00000000 = *(uint *)(unaff_r6 + 0x90);
  uVar4 = func_0x0c068350();
  if (((int)uVar4 < 0) || (unaff_r5 <= uVar4)) {
LAB_0c13f28e:
    on_create();
  }
  else {
    uVar13 = unaff_r5 - uVar4;
    uStack00000000 = *(uint *)(unaff_r6 + 0xa8);
    uVar5 = func_0x0c068350(unaff_r8 + uVar4,uVar13,0x2c657cbc,0x2c657c1c);
    if (((int)uVar5 < 0) || (uVar13 <= uVar5)) goto LAB_0c13f28e;
    uVar13 = uVar13 - uVar5;
    iVar15 = unaff_r8 + uVar4 + uVar5;
    uVar4 = func_0x0c068350(iVar15,uVar13,0x2c657cf1);
    if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
    uVar13 = uVar13 - uVar4;
    iVar15 = iVar15 + uVar4;
    cVar1 = *(char *)(unaff_r6 + 0x149);
    pbVar18 = *(byte **)(unaff_r6 + 0x14c);
    iVar6 = func_0x0c0a3130(unaff_r6 + 0x2c);
    if (iVar6 == 0) {
      uVar4 = func_0x0c068350(iVar15,uVar13,0x2c657ae6);
    }
    else {
      uVar4 = func_0x0c068350(iVar15,uVar13,0x2c64bb12);
    }
    if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
    uVar5 = uVar13 - uVar4;
    if (cVar1 == '\x06') {
      if ((8 < *pbVar18) ||
         (uStack00000000 = *(uint *)((uint)*pbVar18 * 4 + 0x2c658d74), uStack00000000 == 0)) {
        uStack00000000 = 0x2c657ae6;
      }
      uVar4 = func_0x0c068350(uVar4 + iVar15,uVar5,0x2c657d09);
      if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
      uVar5 = uVar5 - uVar4;
    }
    uVar4 = uVar13 - uVar5;
    if (((int)uVar4 < 0) || (uVar13 <= uVar4)) goto LAB_0c13f28e;
    if (*(int *)(unaff_r6 + 0xcc) == 0) {
      uVar8 = 0x2c657aea;
    }
    else {
      uVar8 = *(undefined4 *)(*(int *)(unaff_r6 + 0xcc) + 4);
    }
    uVar13 = func_0x0c068350(unaff_r7 + 0x1cU,0x12,0x2c657d20,uVar8);
    if (0x11 < uVar13) goto LAB_0c13f28e;
    func_0x0c0ae6fc(unaff_r6 + 0xcc);
    uStack00000000 = unaff_r7 + 0x1cU;
    uVar13 = func_0x0c068350(iVar15 + uVar4,uVar5,0x2c657d2c,0x2c657c1c);
    if (((int)uVar13 < 0) || (uVar5 <= uVar13)) goto LAB_0c13f28e;
    uVar5 = uVar5 - uVar13;
    puVar14 = (undefined1 *)(iVar15 + uVar4 + uVar13);
    if (*(int *)(unaff_r6 + 0x118) << 0x17 < 0) {
      uStack00000000 = 0x2c68ec59;
      if (*(int *)(unaff_r6 + 0x11c) == 0) {
        uStack00000000 = 0x2c6af372;
      }
      uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657d3e,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
      uVar5 = uVar5 - uVar4;
      puVar14 = puVar14 + uVar4;
      if (0 < *(int *)(unaff_r6 + 0x120)) {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657d5b,*(int *)(unaff_r6 + 0x120) + -1);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
    }
    if (*(int *)(unaff_r6 + 0x118) << 0x1a < 0) {
      uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657d6c,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
      uVar5 = uVar5 - uVar4;
      puVar14 = puVar14 + uVar4;
      iVar15 = unaff_r6 + 0xf8;
      do {
        func_0x0c4349c0(unaff_r7 + 0x30,0,0x28);
        iVar6 = func_0x0c0a7890(iVar15,unaff_r7 + 0x30);
        if (iVar6 == 0) {
          iVar6 = *(int *)(unaff_r7 + 0x30);
          if (iVar6 < 3) {
            if (iVar6 < 1) {
              if (iVar6 != 0) goto LAB_0c13f1e4;
              uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657dab,0x2c657c1c);
              if ((-1 < (int)uVar4) && (uVar4 < uVar5)) {
                uVar5 = uVar5 - uVar4;
                puVar14 = puVar14 + uVar4;
                if ((*(int *)(unaff_r7 + 0x44) == 8) &&
                   (iVar6 = func_0x0c06674e(0x2c62adfd,*(undefined4 *)(unaff_r7 + 0x48)), iVar6 == 0
                   )) goto LAB_0c13f3ec;
                uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657dbe,0x2c657c1c);
                if ((-1 < (int)uVar4) && (uVar4 < uVar5)) {
                  uVar5 = uVar5 - uVar4;
                  uVar13 = func_0x0c068350(puVar14 + uVar4,uVar5,0x2c657de0,0x2c657c1c);
                  if ((-1 < (int)uVar13) && (uVar13 < uVar5)) {
                    *(undefined1 **)(unaff_r7 + 4) = puVar14 + uVar4 + uVar13;
                    *(uint *)(unaff_r7 + 8) = uVar5 - uVar13;
                    if ((-1 < (int)(uVar5 - uVar13)) && (*(int *)(unaff_r7 + 0x44) != 0)) {
                      iVar6 = *(int *)(unaff_r7 + 4);
                      uVar5 = *(uint *)(unaff_r7 + 8);
                      uVar4 = 0;
                      while (*(char *)(*(int *)(unaff_r7 + 0x48) + uVar4) != -0x80) {
                        uVar13 = 0;
                        do {
                          uVar12 = (uint)*(byte *)(*(int *)(unaff_r7 + 0x48) + uVar4);
                          uVar13 = uVar12 & 0x7f | uVar13 << 7;
                          if (-1 < (int)(uVar12 << 0x18)) {
                            if (*(uint *)(unaff_r7 + 8) == uVar5) {
                              if (uVar13 < 0x50) {
                                if (uVar13 < 0x28) {
                                  uVar8 = 0x30;
                                }
                                else {
                                  uVar8 = 0x31;
                                  uVar13 = uVar13 - 0x28;
                                }
                              }
                              else {
                                uVar8 = 0x32;
                                uVar13 = uVar13 - 0x50;
                              }
                              uStack00000000 = uVar13;
                              uVar12 = func_0x0c068350(iVar6,uVar5,0x2c657e09,uVar8);
                            }
                            else {
                              uVar12 = func_0x0c068350(iVar6,uVar5,0x2c657e0b,uVar13);
                            }
                            if (((int)uVar12 < 2) || (uVar5 <= uVar12)) goto LAB_0c13f28e;
                            uVar13 = 0;
                            uVar5 = uVar5 - uVar12;
                            iVar6 = iVar6 + uVar12;
                          }
                          uVar4 = uVar4 + 1;
                          if (*(uint *)(unaff_r7 + 0x44) <= uVar4) {
                            if (uVar13 != 0) goto LAB_0c13f28e;
                            uVar4 = *(uint *)(unaff_r7 + 8) - uVar5;
                            if (((int)uVar4 < 0) || (*(uint *)(unaff_r7 + 8) <= uVar4))
                            goto LAB_0c13f28e;
                            iVar6 = *(int *)(unaff_r7 + 4) + uVar4;
                            uVar4 = func_0x0c068350(iVar6,uVar5,0x2c657e0f,0x2c657c1c);
                            if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
                            uVar5 = uVar5 - uVar4;
                            puVar14 = (undefined1 *)(iVar6 + uVar4);
                            uVar4 = 0;
                            goto LAB_0c13f3e4;
                          }
                          if (0x1ffffff < uVar13) goto LAB_0c13f28e;
                        } while (uVar13 != 0);
                      }
                    }
                  }
                }
              }
              goto LAB_0c13f28e;
            }
            uStack00000000 = 0x2c657af5;
            if (iVar6 != 2) {
              uStack00000000 = 0x2c657afd;
            }
            uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657e5c,0x2c657c1c);
            if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
            uVar5 = uVar5 - uVar4;
            puVar14 = puVar14 + uVar4;
            if (uVar5 <= *(uint *)(unaff_r7 + 0x38)) {
              *puVar14 = 0;
              goto LAB_0c13f28e;
            }
          }
          else {
            if (iVar6 != 6) goto LAB_0c13f1e4;
            uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657e38,0x2c657c1c);
            if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
            uVar5 = uVar5 - uVar4;
            puVar14 = puVar14 + uVar4;
            if (uVar5 <= *(uint *)(unaff_r7 + 0x38)) {
              *puVar14 = 0;
              goto LAB_0c13f28e;
            }
          }
          func_0x0c4349f0(puVar14,*(undefined4 *)(unaff_r7 + 0x3c));
          puVar14 = puVar14 + *(int *)(unaff_r7 + 0x38);
          uVar5 = uVar5 - *(int *)(unaff_r7 + 0x38);
        }
        else {
          if (iVar6 == -0x2080) {
LAB_0c13f1e4:
            uVar8 = 0x2c657d83;
          }
          else {
            uVar8 = 0x2c657d98;
          }
          uVar4 = func_0x0c068350(puVar14,uVar5,uVar8,0x2c657c1c);
          if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
          uVar5 = uVar5 - uVar4;
          puVar14 = puVar14 + uVar4;
        }
LAB_0c13f3ec:
        iVar15 = *(int *)(iVar15 + 0xc);
      } while (iVar15 != 0);
      *puVar14 = 0;
    }
    if (*(int *)(unaff_r6 + 0x118) << 0xf < 0) {
      uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657e69,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
      bVar2 = *(byte *)(unaff_r6 + 0x138);
      uVar5 = uVar5 - uVar4;
      uVar8 = 0x2c62996e;
      puVar14 = puVar14 + uVar4;
      if (*(char *)(unaff_r6 + 0x138) < '\0') {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657e81,0x2c62996e);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
      if ((bVar2 & 0x40) != 0) {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657e8e,uVar8);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
      if ((bVar2 & 0x20) != 0) {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657e9b,uVar8);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
      if ((bVar2 & 0x10) != 0) {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657ea3,uVar8);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
      if ((bVar2 & 8) != 0) {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657eb4,uVar8);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
      if ((bVar2 & 4) != 0) {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657ebf,uVar8);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
      if ((bVar2 & 2) != 0) {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657ec8,uVar8);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
      if ((bVar2 & 1) != 0) {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657ed3,uVar8);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
    }
    if (*(int *)(unaff_r6 + 0x118) << 0x1d < 0) {
      uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657ee7,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
      uVar13 = *(uint *)(unaff_r6 + 0x124);
      uVar8 = 0x2c62996e;
      uVar5 = uVar5 - uVar4;
      puVar14 = puVar14 + uVar4;
      if ((uVar13 & 0x80) != 0) {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657eff,0x2c62996e);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
      if ((uVar13 & 0x40) != 0) {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657f13,uVar8);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
      if ((uVar13 & 0x20) != 0) {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657f25,uVar8);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
      if ((uVar13 & 0x10) != 0) {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657f38,uVar8);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
      if ((uVar13 & 8) != 0) {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657f4c,uVar8);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
      if ((uVar13 & 4) != 0) {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657f5c,uVar8);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
      if ((uVar13 & 2) != 0) {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657f6c,uVar8);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
      if ((uVar13 & 1) != 0) {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657f77,uVar8);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar8 = 0x2c63a471;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
      if ((uVar13 & 0x8000) != 0) {
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657f87,uVar8);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      }
    }
    if (*(int *)(unaff_r6 + 0x118) << 0x14 < 0) {
      uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657f97,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
      uVar8 = 0x2c62996e;
      uVar5 = uVar5 - uVar4;
      puVar14 = puVar14 + uVar4;
      iVar15 = unaff_r6 + 0x128;
      do {
        for (piVar16 = (int *)0x2c658f18; *piVar16 != 0; piVar16 = piVar16 + 4) {
          if ((piVar16[1] == *(int *)(iVar15 + 4)) &&
             (iVar6 = func_0x0c06674e(*piVar16,*(undefined4 *)(iVar15 + 8)), iVar6 == 0)) {
            uStack00000000 = piVar16[3];
            goto LAB_0c13f73c;
          }
        }
        uStack00000000 = 0x2c657ae6;
LAB_0c13f73c:
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c77db45,uVar8);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        iVar15 = *(int *)(iVar15 + 0xc);
        uVar8 = 0x2c63a471;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      } while (iVar15 != 0);
    }
    if (*(int *)(unaff_r6 + 0x118) << 0x1c < 0) {
      uVar4 = func_0x0c068350(puVar14,uVar5,0x2c657faf,0x2c657c1c);
      if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
      uVar8 = 0x2c62996e;
      uVar5 = uVar5 - uVar4;
      puVar14 = puVar14 + uVar4;
      iVar15 = unaff_r6 + 0x108;
      do {
        for (piVar16 = (int *)0x2c658ef8; *piVar16 != 0; piVar16 = piVar16 + 4) {
          if ((piVar16[1] == *(int *)(iVar15 + 4)) &&
             (iVar6 = func_0x0c06674e(*piVar16,*(undefined4 *)(iVar15 + 8)), iVar6 == 0)) {
            uStack00000000 = piVar16[3];
            goto LAB_0c13f7a8;
          }
        }
        uStack00000000 = 0x2c657ae6;
LAB_0c13f7a8:
        uVar4 = func_0x0c068350(puVar14,uVar5,0x2c77db45,uVar8);
        if (((int)uVar4 < 0) || (uVar5 <= uVar4)) goto LAB_0c13f28e;
        iVar15 = *(int *)(iVar15 + 0xc);
        uVar8 = 0x2c63a471;
        uVar5 = uVar5 - uVar4;
        puVar14 = puVar14 + uVar4;
      } while (iVar15 != 0);
    }
    uVar4 = func_0x0c068350(puVar14,uVar5,0x2c62929c);
    if ((((int)uVar4 < 0) || (uVar5 <= uVar4)) || ((int)((uVar4 - uVar5) + 0x4000) < 1))
    goto LAB_0c13f28e;
    on_create();
  }
  (*pcRam200a19cc)(*(undefined4 *)(unaff_r7 + 0xc));
  if ((int)((ulonglong)unaff_d8 >> 0x20) == 0) goto LAB_0c13ecce;
  if ((*(int *)(unaff_r6 + 0xc) == 0) || (*(int *)(unaff_r6 + 8) == 0)) {
    FUN_0c12f298();
    return 0x5a;
  }
  iVar15 = (*pcRam200a19c8)(1,0x154);
  if (iVar15 == 0) {
    return 0x1b;
  }
  uVar4 = (*pcRam200a19d0)(0x826);
  if (uVar4 == 0) {
LAB_0c13fc88:
    iVar17 = 0x1b;
  }
  else {
    func_0x0c0b4bf8(iVar15);
    iVar6 = func_0x0c0bacf4(iVar15,*(undefined4 *)(unaff_r6 + 0xc),*(undefined4 *)(unaff_r6 + 8));
    if (iVar6 == 0) {
      puVar19 = (undefined4 *)(iVar15 + 0xcc);
      *(uint *)(unaff_r7 + 0x1c) = uVar4 + 0x826;
      iVar6 = func_0x0c0ae710(puVar19);
      if (iVar6 == 1) {
        uVar8 = func_0x0c09edfc(*puVar19,*(undefined4 *)(iVar15 + 0xd0));
        func_0x0c484654(unaff_r7 + 0x30);
        iVar6 = func_0x0c450836(uVar8,0,unaff_r7 + 0x30);
        if ((iVar6 == 0) &&
           (iVar17 = func_0x0c0a7310(unaff_r7 + 0x1c,uVar4,unaff_r7 + 0x30), iVar6 = iVar17,
           -1 < iVar17)) {
          iVar6 = func_0x0c450836(uVar8,unaff_r7 + 0x30,0);
          if ((iVar6 == 0) &&
             (iVar6 = func_0x0c0a7310(unaff_r7 + 0x1c,uVar4,unaff_r7 + 0x30), -1 < iVar6)) {
            iVar17 = iVar17 + iVar6;
          }
        }
        else {
          iVar17 = 0;
        }
        func_0x0c484664(unaff_r7 + 0x30);
        if ((-1 < iVar6) && (iVar6 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,iVar17), -1 < iVar6)) {
          iVar9 = *(int *)(unaff_r7 + 0x1c);
          if (0 < (int)(iVar9 - uVar4)) {
            *(int *)(unaff_r7 + 0x1c) = iVar9 + -1;
            *(undefined1 *)(iVar9 + -1) = 0x30;
            uVar12 = iVar6 + iVar17 + 1;
joined_r0x0c13fcd2:
            uVar13 = uVar12;
            if (-1 < (int)uVar13) goto LAB_0c13fadc;
          }
        }
      }
      else if (iVar6 == 2) {
        iVar6 = func_0x0c09ee1a(*puVar19,*(undefined4 *)(iVar15 + 0xd0));
        uVar5 = func_0x0c4848e6(iVar6 + 4);
        iVar17 = func_0x0c09f9cc(iVar6);
        if (iVar17 == 2) {
          if (0x85 < uVar5) goto LAB_0c13f93c;
          uVar12 = func_0x0c484948(iVar6 + 0x88,unaff_r7 + 0x30,uVar5);
          if (uVar12 != 0) goto joined_r0x0c13fcd2;
          iVar17 = 0;
          uVar13 = uVar5;
        }
        else {
          iVar17 = -0x4e80;
          uVar13 = 0;
        }
        iVar9 = func_0x0c09f9cc(iVar6);
        if (iVar9 == 1) {
          iVar17 = func_0x0c484b22(iVar6 + 0xa0,0);
          if (iVar17 == 0) {
            *(undefined1 *)(unaff_r7 + 0x30) = 0;
            uVar13 = 1;
          }
          else {
            uVar13 = uVar5 * 2 + 1;
            if (0x85 < uVar13) goto LAB_0c13f93c;
            *(undefined1 *)(unaff_r7 + 0x30) = 4;
            uVar12 = func_0x0c48495a(iVar6 + 0x88,unaff_r7 + 0x31,uVar5);
            if ((uVar12 != 0) ||
               (uVar12 = func_0x0c48495a(iVar6 + 0x94,uVar5 + unaff_r7 + 0x31,uVar5), uVar12 != 0))
            goto joined_r0x0c13fcd2;
          }
        }
        else if (iVar17 != 0) goto LAB_0c13f93c;
        uVar5 = *(uint *)(unaff_r7 + 0x1c);
        if ((uVar4 <= uVar5) && (uVar13 <= uVar5 - uVar4)) {
          *(uint *)(unaff_r7 + 0x1c) = uVar5 - uVar13;
          func_0x0c4349f0(uVar5 - uVar13,unaff_r7 + 0x30,uVar13);
LAB_0c13fadc:
          iVar6 = *(int *)(unaff_r7 + 0x1c);
          if (0 < (int)(iVar6 - uVar4)) {
            iVar17 = 0;
            *(int *)(unaff_r7 + 0x1c) = iVar6 + -1;
            *(undefined1 *)(iVar6 + -1) = 0;
            iVar6 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,uVar13 + 1);
            if ((-1 < iVar6) && (iVar9 = *(int *)(unaff_r7 + 0x1c), 0 < (int)(iVar9 - uVar4))) {
              *(int *)(unaff_r7 + 0x1c) = iVar9 + -1;
              *(undefined1 *)(iVar9 + -1) = 3;
              uVar5 = func_0x0c0ae710(puVar19);
              if (uVar5 != 2) {
LAB_0c13fb48:
                piVar16 = (int *)0x2c62ac78;
LAB_0c13fb4a:
                iVar9 = *piVar16;
                if (iVar9 != 0) {
                  if (*(byte *)(piVar16 + 4) != uVar5) goto LAB_0c13fce4;
                  iVar10 = piVar16[1];
                  if (iVar17 == 0) {
                    *(int *)(unaff_r7 + 0xc) = iVar10;
                    iVar17 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,0);
                    if ((iVar17 < 0) ||
                       (iVar11 = *(int *)(unaff_r7 + 0x1c), (int)(iVar11 - uVar4) < 1))
                    goto LAB_0c13f93c;
                    *(int *)(unaff_r7 + 0x1c) = iVar11 + -1;
                    iVar17 = iVar17 + 1;
                    iVar10 = *(int *)(unaff_r7 + 0xc);
                    *(undefined1 *)(iVar11 + -1) = 5;
                    if (iVar17 < 0) goto LAB_0c13f93c;
                  }
                  iVar9 = func_0x0c0a7398(unaff_r7 + 0x1c,uVar4,iVar9,iVar10);
                  if (-1 < iVar9) {
                    iVar10 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,iVar17 + iVar9);
                    if (-1 < iVar10) {
                      iVar11 = *(int *)(unaff_r7 + 0x1c);
                      if (0 < (int)(iVar11 - uVar4)) {
                        iVar10 = iVar10 + iVar17 + iVar9 + 1;
                        *(int *)(unaff_r7 + 0x1c) = iVar11 + -1;
                        *(undefined1 *)(iVar11 + -1) = 0x30;
                        if (-1 < iVar10) {
                          iVar10 = uVar13 + 2 + iVar6 + iVar10;
                          iVar6 = func_0x0c0a7224(unaff_r7 + 0x1c,uVar4,iVar10);
                          if (-1 < iVar6) {
                            if (0 < (int)(*(int *)(unaff_r7 + 0x1c) - uVar4)) {
                              uVar5 = iVar6 + iVar10 + 1;
                              *(undefined1 *)(*(int *)(unaff_r7 + 0x1c) + -1) = 0x30;
                              if (0 < (int)uVar5) {
                                iVar17 = (0x826 - uVar5) + uVar4;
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
                                  uVar8 = *(undefined4 *)(unaff_r7 + 0x30);
                                  on_create();
                                  iVar6 = func_0x0c434888();
                                  pcVar3 = pcRam200a19d0;
                                  *(int *)(unaff_r7 + 0xc) = iVar6 + 1;
                                  iVar6 = (*pcVar3)(iVar6 + 1);
                                  if (iVar6 == 0) {
                                    (*pcRam200a19cc)(uVar8);
                                    goto LAB_0c13fc88;
                                  }
                                  func_0x0c4349f0();
                                  iVar9 = iVar6;
                                  goto LAB_0c13fd50;
                                }
                                iVar6 = func_0x0c064ea8();
                                if (iVar6 == 0) goto LAB_0c13f944;
                                iVar9 = func_0x0c06b6bc(iVar6,0,2);
                                if (iVar9 != 0) {
LAB_0c13ff22:
                                  iVar17 = 0x5a;
                                  iVar9 = 0;
                                  goto LAB_0c13fe6a;
                                }
                                uVar13 = func_0x0c06b5f2(iVar6);
                                iVar9 = func_0x0c06b6bc(iVar6,0);
                                if ((((iVar9 != 0) || (0x100000 < uVar13)) || (uVar13 < uVar5)) ||
                                   (iVar9 = (*pcRam200a19d0)(uVar13 + 1), iVar9 == 0))
                                goto LAB_0c13ff22;
                                iVar10 = func_0x0c069f18(iVar9,uVar13,1,iVar6);
                                if (iVar10 != 1) goto LAB_0c13ff2a;
                                if (uVar5 == uVar13) {
                                  iVar17 = func_0x0c06674e(iVar17,iVar9,uVar5);
                                  if (iVar17 == 0) {
                                    iVar17 = 0;
                                  }
                                  else {
                                    iVar17 = 0x5a;
                                  }
                                  goto LAB_0c13fe6a;
                                }
                                *(undefined1 *)(iVar9 + uVar13) = 0;
                                iVar10 = func_0x0c06683a(iVar9,0x2c62a338);
                                if ((iVar10 == 0) ||
                                   ((iVar10 = iVar10 - iVar9, iVar10 != 0 &&
                                    (*(char *)(iVar9 + iVar10 + -1) != '\n')))) goto LAB_0c13ff2a;
                                uVar13 = iVar10 + 0x1a;
                                iVar10 = func_0x0c06683a(iVar9 + uVar13,0x2c6580a5);
                                pcVar3 = pcRam200a19d0;
                                if (iVar10 == 0) goto LAB_0c13ff2a;
                                *(int *)(unaff_r7 + 0xc) = iVar10 - iVar9;
                                iVar10 = (*pcVar3)((1 - uVar13) + (iVar10 - iVar9));
                                if (iVar10 == 0) goto LAB_0c13ff2a;
                                iVar11 = 0;
                                uVar12 = *(uint *)(unaff_r7 + 0xc);
                                for (; pcVar7 = (char *)(iVar10 + iVar11), uVar13 < uVar12;
                                    uVar13 = uVar13 + 1) {
                                  cVar1 = *(char *)(iVar9 + uVar13);
                                  if ((cVar1 != '\n') && (cVar1 != '\r')) {
                                    iVar11 = iVar11 + 1;
                                    *pcVar7 = cVar1;
                                  }
                                }
                                *pcVar7 = '\0';
                                iVar11 = FUN_0c12df80(iVar10,unaff_r7 + 0x18,unaff_r7 + 0x30);
                                (*pcRam200a19cc)(iVar10);
                                if ((iVar11 == 0) && (uVar5 == *(uint *)(unaff_r7 + 0x30))) {
                                  iVar10 = func_0x0c06674e(iVar17,*(undefined4 *)(unaff_r7 + 0x18),
                                                           uVar5);
                                  iVar17 = 0;
                                  if (iVar10 != 0) {
                                    iVar17 = 0x5a;
                                  }
                                }
                                else {
LAB_0c13ff2a:
                                  iVar17 = 0x5a;
                                }
LAB_0c13fe6a:
                                (*pcRam200a19cc)(iVar9);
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
              pcVar7 = (char *)func_0x0c09ee1a(*puVar19,*(undefined4 *)(iVar15 + 0xd0));
              for (piVar16 = (int *)0x2c62aafc; *piVar16 != 0; piVar16 = piVar16 + 5) {
                if ((char)piVar16[4] == *pcVar7) {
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
  uVar13 = func_0x0c068350(puVar14,uVar5,0x2c6e736b,
                           *(undefined1 *)(*(int *)(unaff_r7 + 0x54) + uVar4));
  if (((int)uVar13 < 0) || (uVar5 <= uVar13)) goto LAB_0c13f28e;
  uVar5 = uVar5 - uVar13;
  puVar14 = puVar14 + uVar13;
  uVar4 = uVar4 + 1;
  goto LAB_0c13f3e4;
LAB_0c13fce4:
  piVar16 = piVar16 + 5;
  goto LAB_0c13fb4a;
  while( true ) {
    *puVar14 = 0x3b;
    iVar9 = func_0x0c06683a(puVar14,0x2c65809c);
    if (iVar9 == 0) break;
LAB_0c13fd50:
    *(int *)(unaff_r7 + 0xc) = iVar9;
    puVar14 = (undefined1 *)func_0x0c06683a(iVar9,0x2c65809b);
    iVar9 = *(int *)(unaff_r7 + 0xc);
    if (puVar14 != (undefined1 *)0x0) {
      *puVar14 = 0;
    }
    iVar9 = iVar9 + 8;
    *(int *)(unaff_r7 + 0xc) = iVar9;
    iVar9 = func_0x0c434888(iVar9);
    if ((iVar9 == *(int *)(unaff_r7 + 0x1c)) &&
       (iVar9 = func_0x0c06674e(uVar8,*(undefined4 *)(unaff_r7 + 0xc),iVar9), iVar9 == 0))
    goto LAB_0c13fd8e;
    if (puVar14 == (undefined1 *)0x0) break;
  }
  iVar17 = 0x5a;
LAB_0c13fd8e:
  (*pcRam200a19cc)(uVar8);
  (*pcRam200a19cc)(iVar6);
LAB_0c13fd9c:
  func_0x0c0b4c08(iVar15);
  (*pcRam200a19cc)(iVar15);
  (*pcRam200a19cc)(uVar4);
  if (iVar17 != 0) {
    return iVar17;
  }
LAB_0c13ecce:
  *(undefined1 *)(*(int *)(unaff_r7 + 0x10) * 0xc + *(int *)(unaff_r7 + 0x14) + 0x159) = 4;
  on_create();
  return 0;
}


