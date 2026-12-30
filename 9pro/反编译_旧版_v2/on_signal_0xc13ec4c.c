// on_signal @ 0xc13ec4c  (thumb)

int on_signal(int param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  uint *puVar18;
  int iVar19;
  uint uVar20;
  undefined1 *puVar21;
  uint uVar22;
  uint *puVar23;
  int *piVar24;
  uint uVar25;
  byte *pbVar26;
  undefined1 *puVar27;
  undefined4 *puVar28;
  undefined4 uStack_d8;
  uint auStack_d4 [5];
  undefined4 uStack_c0;
  uint uStack_b8;
  undefined4 uStack_b4;
  uint uStack_ac;
  int iStack_a8;
  uint uStack_a0;
  int iStack_9c;
  
  iVar19 = *(int *)(param_3 * 0xc + param_2 + 0x15c);
  if (*(char *)(param_2 + 0xb0) == '\x02') {
    iVar11 = *(int *)(param_2 + 0x134) + 1;
    if (iVar11 != 0) {
      iVar11 = 1;
    }
    if (*(char *)(iVar11 * 0xc + param_2 + 0x170) == '\x02') goto LAB_0c13ecd4;
    iVar11 = *(int *)(param_1 + 0x540);
  }
  else {
LAB_0c13ecd4:
    iVar11 = *(int *)(param_1 + 0x53c);
  }
  iVar12 = param_2 + param_3 * 4;
  *(undefined **)(iVar12 + 0x148) = &UNK_0c1bb5a1;
  *(undefined **)(iVar12 + 0x150) = &UNK_0c1bb5e1;
  iVar12 = func_0x0c0b253c(iVar19 + 0x3f0);
  if (iVar12 == -0x6900) {
    uVar8 = 2;
LAB_0c13ecca:
    *(undefined1 *)(param_3 * 0xc + param_2 + 0x159) = uVar8;
    return 0;
  }
  if (iVar12 == -0x6880) {
    uVar8 = 3;
    goto LAB_0c13ecca;
  }
  if (iVar12 != 0) {
    func_0x0c44f9ac(iVar12,&uStack_c0);
    FUN_0c12f298(param_1,0x2c657b08,-iVar12,&uStack_c0);
    return 0x23;
  }
  iVar12 = *(int *)(iVar19 + 0x428);
  if (iVar12 != 0) {
    iVar12 = func_0x0c09f07c(*(undefined4 *)(iVar12 + 0x10));
    if (iVar12 == 0) {
      iVar12 = 0x2c77ae9e;
    }
    else {
      iVar12 = *(int *)(iVar12 + 4);
    }
  }
  on_create(param_1,0x2c657b37,iVar12);
  iVar12 = *(int *)(iVar19 + 0x428);
  if (iVar12 == 0) {
    if (*(int *)(iVar19 + 0x42c) == 0) {
      uVar9 = 0xffffffff;
    }
    else {
      uVar9 = *(uint *)(*(int *)(iVar19 + 0x42c) + 0x6c);
    }
  }
  else {
    uVar9 = *(uint *)(iVar12 + 0x6c);
  }
  if (*(char *)(param_2 + 0xb0) == '\x02') {
    iVar19 = *(int *)(param_2 + 0x134) + 1;
    if (iVar19 != 0) {
      iVar19 = 1;
    }
    if (*(char *)(iVar19 * 0xc + param_2 + 0x170) == '\x02') goto LAB_0c13edcc;
    bVar1 = *(byte *)(param_2 + 0x201);
  }
  else {
LAB_0c13edcc:
    bVar1 = *(byte *)(param_2 + 0x1c5);
  }
  if ((int)((bVar1 ^ 2) << 0x1e) < 0) {
    uVar9 = uVar9 & 0xfffffffb;
  }
  if (uVar9 != 0) {
    if (*(char *)(param_2 + 0xb0) == '\x02') {
      iVar19 = *(int *)(param_2 + 0x134) + 1;
      if (iVar19 != 0) {
        iVar19 = 1;
      }
      if (*(char *)(iVar19 * 0xc + param_2 + 0x170) == '\x02') goto LAB_0c13edda;
      bVar1 = *(byte *)(param_2 + 0x201);
    }
    else {
LAB_0c13edda:
      bVar1 = *(byte *)(param_2 + 0x1c5);
    }
    if ((bVar1 & 1) != 0) {
      if ((int)(uVar9 << 0x1f) < 0) {
        uVar7 = 0x2c657b61;
      }
      else if ((int)(uVar9 << 0x1e) < 0) {
        uVar7 = 0x2c657b85;
      }
      else if ((int)(uVar9 << 0x1d) < 0) {
        uVar7 = 0x2c657ba9;
      }
      else if ((int)(uVar9 << 0x1c) < 0) {
        uVar7 = 0x2c657bd1;
      }
      else {
        if (-1 < (int)(uVar9 << 0x16)) {
          return 0x3c;
        }
        uVar7 = 0x2c657bf9;
      }
      FUN_0c12f298(param_1,uVar7);
      return 0x3c;
    }
  }
  if ((iVar12 == 0) || (iVar19 = *(int *)(iVar12 + 0x68), iVar19 == 0)) {
    if (iVar11 != 0) goto LAB_0c13f81a;
    goto LAB_0c13fdbc;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x66c) << 0x1a) < 0) {
    iVar12 = (*pcRam200a19d0)(0x4000);
    if (iVar12 == 0) {
      return 0x1b;
    }
    uVar7 = *(undefined4 *)(iVar19 + 0x1c);
    iVar3 = func_0x0c068350(iVar12,0x4000,0x2c657c1f,0x2c657c1c,uVar7);
    if ((iVar3 < 0) || (0x3fff < iVar3)) {
LAB_0c13f28e:
      on_create(param_1,0x2c657fe0);
    }
    else {
      uVar20 = 0x4000 - iVar3;
      uVar9 = func_0x0c068350(iVar3 + iVar12,uVar20,0x2c657c39,0x2c657c1c,uVar7);
      if (((int)uVar9 < 0) || (uVar20 <= uVar9)) goto LAB_0c13f28e;
      uVar25 = *(uint *)(iVar19 + 0x24);
      uVar20 = uVar20 - uVar9;
      iVar3 = iVar3 + iVar12 + uVar9;
      if (0x20 < uVar25) {
        uVar25 = 0x1c;
      }
      iVar17 = iVar3;
      uVar9 = uVar20;
      for (uVar22 = 0; uVar22 != uVar25; uVar22 = uVar22 + 1) {
        if (((uVar22 != 0) || (uVar25 == 1)) || (**(char **)(iVar19 + 0x28) != '\0')) {
          uVar7 = 0x2c5e8ede;
          if (uVar25 - 1 <= uVar22) {
            uVar7 = 0x2c62996e;
          }
          uVar5 = func_0x0c068350(iVar17,uVar9,0x2c657c50,(*(char **)(iVar19 + 0x28))[uVar22],uVar7)
          ;
          if (((int)uVar5 < 0) || (uVar9 <= uVar5)) goto LAB_0c13f28e;
          uVar9 = uVar9 - uVar5;
          iVar17 = iVar17 + uVar5;
        }
      }
      if (uVar22 != *(uint *)(iVar19 + 0x24)) {
        uVar25 = func_0x0c068350(iVar17,uVar9,0x2c695e2d,*(uint *)(iVar19 + 0x24),uVar7);
        if (((int)uVar25 < 0) || (uVar9 <= uVar25)) goto LAB_0c13f28e;
        uVar9 = uVar9 - uVar25;
      }
      uVar25 = uVar20 - uVar9;
      if (((int)uVar25 < 0) || (uVar20 <= uVar25)) goto LAB_0c13f28e;
      iVar3 = iVar3 + uVar25;
      uVar20 = func_0x0c068350(iVar3,uVar9,0x2c657c57,0x2c657c1c,uVar7);
      if (((int)uVar20 < 0) || (uVar9 <= uVar20)) goto LAB_0c13f28e;
      uVar9 = uVar9 - uVar20;
      iVar3 = iVar3 + uVar20;
      uVar20 = func_0x0c0a7a10(iVar3,uVar9,iVar19 + 0x50);
      if (((int)uVar20 < 0) || (uVar9 <= uVar20)) goto LAB_0c13f28e;
      uVar9 = uVar9 - uVar20;
      iVar3 = iVar3 + uVar20;
      uVar20 = func_0x0c068350(iVar3,uVar9,0x2c657c6f,0x2c657c1c);
      if (((int)uVar20 < 0) || (uVar9 <= uVar20)) goto LAB_0c13f28e;
      uVar9 = uVar9 - uVar20;
      iVar3 = uVar20 + iVar3;
      uVar20 = func_0x0c0a7a10(iVar3,uVar9,iVar19 + 0x70);
      if (((int)uVar20 < 0) || (uVar9 <= uVar20)) goto LAB_0c13f28e;
      uVar9 = uVar9 - uVar20;
      iVar3 = iVar3 + uVar20;
      uVar20 = func_0x0c068350(iVar3,uVar9,0x2c657c87,0x2c657c1c,*(undefined4 *)(iVar19 + 0x90),
                               *(undefined4 *)(iVar19 + 0x94),*(undefined4 *)(iVar19 + 0x98),
                               *(undefined4 *)(iVar19 + 0x9c),*(undefined4 *)(iVar19 + 0xa0),
                               *(undefined4 *)(iVar19 + 0xa4));
      if (((int)uVar20 < 0) || (uVar9 <= uVar20)) goto LAB_0c13f28e;
      uVar13 = *(undefined4 *)(iVar19 + 0xbc);
      uVar9 = uVar9 - uVar20;
      uVar14 = *(undefined4 *)(iVar19 + 0xb8);
      iVar3 = iVar3 + uVar20;
      uVar15 = *(undefined4 *)(iVar19 + 0xb4);
      uVar16 = *(undefined4 *)(iVar19 + 0xb0);
      uVar7 = *(undefined4 *)(iVar19 + 0xac);
      iVar17 = *(int *)(iVar19 + 0xa8);
      uVar20 = func_0x0c068350(iVar3,uVar9,0x2c657cbc,0x2c657c1c,iVar17,uVar7,uVar16,uVar15,uVar14,
                               uVar13);
      if (((int)uVar20 < 0) || (uVar9 <= uVar20)) goto LAB_0c13f28e;
      uVar9 = uVar9 - uVar20;
      iVar3 = iVar3 + uVar20;
      uVar20 = func_0x0c068350(iVar3,uVar9,0x2c657cf1,0x2c657c1c,iVar17,uVar7,uVar16,uVar15,uVar14,
                               uVar13);
      if (((int)uVar20 < 0) || (uVar9 <= uVar20)) goto LAB_0c13f28e;
      uVar9 = uVar9 - uVar20;
      iVar3 = iVar3 + uVar20;
      cVar2 = *(char *)(iVar19 + 0x149);
      pbVar26 = *(byte **)(iVar19 + 0x14c);
      iVar4 = func_0x0c0a3130(iVar19 + 0x2c);
      if (iVar4 == 0) {
        uVar20 = func_0x0c068350(iVar3,uVar9,0x2c657ae6);
      }
      else {
        uVar20 = func_0x0c068350(iVar3,uVar9,0x2c64bb12,*(undefined4 *)(iVar4 + 0xc),iVar17,uVar7,
                                 uVar16,uVar15,uVar14,uVar13);
      }
      if (((int)uVar20 < 0) || (uVar9 <= uVar20)) goto LAB_0c13f28e;
      uVar25 = uVar9 - uVar20;
      if (cVar2 == '\x06') {
        uVar22 = (uint)*pbVar26;
        if ((8 < uVar22) || (iVar17 = *(int *)(uVar22 * 4 + 0x2c658d74), iVar17 == 0)) {
          iVar17 = 0x2c657ae6;
        }
        uVar7 = *(undefined4 *)(pbVar26 + 4);
        uVar20 = func_0x0c068350(uVar20 + iVar3,uVar25,0x2c657d09);
        if (((int)uVar20 < 0) || (uVar25 <= uVar20)) goto LAB_0c13f28e;
        uVar25 = uVar25 - uVar20;
      }
      uVar20 = uVar9 - uVar25;
      if (((int)uVar20 < 0) || (uVar9 <= uVar20)) goto LAB_0c13f28e;
      if (*(int *)(iVar19 + 0xcc) == 0) {
        uVar13 = 0x2c657aea;
      }
      else {
        uVar13 = *(undefined4 *)(*(int *)(iVar19 + 0xcc) + 4);
      }
      puVar18 = auStack_d4;
      uVar9 = func_0x0c068350(puVar18,0x12,0x2c657d20,uVar13,iVar17,uVar7);
      if (0x11 < uVar9) goto LAB_0c13f28e;
      uVar7 = func_0x0c0ae6fc(iVar19 + 0xcc);
      uVar9 = func_0x0c068350(iVar3 + uVar20,uVar25,0x2c657d2c,0x2c657c1c,puVar18,uVar7);
      if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
      uVar25 = uVar25 - uVar9;
      puVar21 = (undefined1 *)(iVar3 + uVar20 + uVar9);
      if (*(int *)(iVar19 + 0x118) << 0x17 < 0) {
        puVar18 = (uint *)0x2c68ec59;
        if (*(int *)(iVar19 + 0x11c) == 0) {
          puVar18 = (uint *)0x2c6af372;
        }
        uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657d3e,0x2c657c1c,puVar18,uVar7);
        if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
        uVar25 = uVar25 - uVar9;
        puVar21 = puVar21 + uVar9;
        if (0 < *(int *)(iVar19 + 0x120)) {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657d5b,*(int *)(iVar19 + 0x120) + -1,puVar18,
                                  uVar7);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
      }
      if (*(int *)(iVar19 + 0x118) << 0x1a < 0) {
        uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657d6c,0x2c657c1c,puVar18,uVar7);
        if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
        uVar25 = uVar25 - uVar9;
        puVar21 = puVar21 + uVar9;
        iVar3 = iVar19 + 0xf8;
        do {
          func_0x0c4349c0(&uStack_c0,0,0x28);
          iVar17 = func_0x0c0a7890(iVar3,&uStack_c0);
          if (iVar17 == 0) {
            if ((int)uStack_c0 < 3) {
              if ((int)uStack_c0 < 1) {
                if (uStack_c0 != 0) goto LAB_0c13f1e4;
                uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657dab,0x2c657c1c);
                if ((-1 < (int)uVar9) && (uVar9 < uVar25)) {
                  uVar25 = uVar25 - uVar9;
                  puVar21 = puVar21 + uVar9;
                  if ((uStack_ac == 8) &&
                     (iVar17 = func_0x0c06674e(0x2c62adfd,iStack_a8), iVar17 == 0))
                  goto LAB_0c13f3ec;
                  uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657dbe,0x2c657c1c);
                  if ((-1 < (int)uVar9) && (uVar9 < uVar25)) {
                    uVar25 = uVar25 - uVar9;
                    puVar21 = puVar21 + uVar9;
                    uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657de0,0x2c657c1c);
                    if ((-1 < (int)uVar9) && (uVar9 < uVar25)) {
                      puVar21 = puVar21 + uVar9;
                      uVar25 = uVar25 - uVar9;
                      if ((-1 < (int)uVar25) && (uStack_ac != 0)) {
                        uVar20 = 0;
                        uVar9 = uVar25;
                        puVar27 = puVar21;
                        while (*(char *)(iStack_a8 + uVar20) != -0x80) {
                          puVar23 = (uint *)0x0;
                          do {
                            puVar23 = (uint *)(*(byte *)(iStack_a8 + uVar20) & 0x7f |
                                              (int)puVar23 << 7);
                            if (-1 < (int)((uint)*(byte *)(iStack_a8 + uVar20) << 0x18)) {
                              if (uVar25 == uVar9) {
                                if (puVar23 < (uint *)0x50) {
                                  if (puVar23 < (uint *)0x28) {
                                    uVar13 = 0x30;
                                  }
                                  else {
                                    uVar13 = 0x31;
                                    puVar23 = puVar23 + -10;
                                  }
                                }
                                else {
                                  uVar13 = 0x32;
                                  puVar23 = puVar23 + -0x14;
                                }
                                uVar22 = func_0x0c068350(puVar27,uVar9,0x2c657e09,uVar13,puVar23);
                                puVar18 = puVar23;
                              }
                              else {
                                uVar22 = func_0x0c068350(puVar27,uVar9,0x2c657e0b,puVar23,puVar18);
                              }
                              if (((int)uVar22 < 2) || (uVar9 <= uVar22)) goto LAB_0c13f28e;
                              puVar23 = (uint *)0x0;
                              uVar9 = uVar9 - uVar22;
                              puVar27 = puVar27 + uVar22;
                            }
                            uVar20 = uVar20 + 1;
                            if (uStack_ac <= uVar20) {
                              if (((puVar23 != (uint *)0x0) ||
                                  (uVar20 = uVar25 - uVar9, (int)uVar20 < 0)) || (uVar25 <= uVar20))
                              goto LAB_0c13f28e;
                              uVar22 = func_0x0c068350(puVar21 + uVar20,uVar9,0x2c657e0f,0x2c657c1c,
                                                       puVar18);
                              if (((int)uVar22 < 0) || (uVar9 <= uVar22)) goto LAB_0c13f28e;
                              uVar25 = uVar9 - uVar22;
                              puVar21 = puVar21 + uVar20 + uVar22;
                              uVar9 = 0;
                              goto LAB_0c13f3e4;
                            }
                            if ((uint *)0x1ffffff < puVar23) goto LAB_0c13f28e;
                          } while (puVar23 != (uint *)0x0);
                        }
                      }
                    }
                  }
                }
                goto LAB_0c13f28e;
              }
              puVar18 = (uint *)0x2c657af5;
              if (uStack_c0 != 2) {
                puVar18 = (uint *)0x2c657afd;
              }
              uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657e5c,0x2c657c1c,puVar18);
              if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
              uVar25 = uVar25 - uVar9;
              puVar21 = puVar21 + uVar9;
              if (uVar25 <= uStack_b8) {
                *puVar21 = 0;
                goto LAB_0c13f28e;
              }
            }
            else {
              if (uStack_c0 != 6) goto LAB_0c13f1e4;
              uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657e38,0x2c657c1c);
              if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
              uVar25 = uVar25 - uVar9;
              puVar21 = puVar21 + uVar9;
              if (uVar25 <= uStack_b8) {
                *puVar21 = 0;
                goto LAB_0c13f28e;
              }
            }
            func_0x0c4349f0(puVar21,uStack_b4);
            puVar21 = puVar21 + uStack_b8;
            uVar25 = uVar25 - uStack_b8;
          }
          else {
            if (iVar17 == -0x2080) {
LAB_0c13f1e4:
              uVar13 = 0x2c657d83;
            }
            else {
              uVar13 = 0x2c657d98;
            }
            uVar9 = func_0x0c068350(puVar21,uVar25,uVar13,0x2c657c1c);
            if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
            uVar25 = uVar25 - uVar9;
            puVar21 = puVar21 + uVar9;
          }
LAB_0c13f3ec:
          iVar3 = *(int *)(iVar3 + 0xc);
        } while (iVar3 != 0);
        *puVar21 = 0;
      }
      if (*(int *)(iVar19 + 0x118) << 0xf < 0) {
        uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657e69,0x2c657c1c,puVar18,uVar7);
        if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
        bVar1 = *(byte *)(iVar19 + 0x138);
        uVar25 = uVar25 - uVar9;
        uVar13 = 0x2c62996e;
        puVar21 = puVar21 + uVar9;
        if (*(char *)(iVar19 + 0x138) < '\0') {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657e81,0x2c62996e,puVar18,uVar7);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar13 = 0x2c63a471;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
        if ((bVar1 & 0x40) != 0) {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657e8e,uVar13);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar13 = 0x2c63a471;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
        if ((bVar1 & 0x20) != 0) {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657e9b,uVar13);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar13 = 0x2c63a471;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
        if ((bVar1 & 0x10) != 0) {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657ea3,uVar13);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar13 = 0x2c63a471;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
        if ((bVar1 & 8) != 0) {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657eb4,uVar13);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar13 = 0x2c63a471;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
        if ((bVar1 & 4) != 0) {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657ebf,uVar13);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar13 = 0x2c63a471;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
        if ((bVar1 & 2) != 0) {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657ec8,uVar13);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar13 = 0x2c63a471;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
        if ((bVar1 & 1) != 0) {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657ed3,uVar13);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
      }
      if (*(int *)(iVar19 + 0x118) << 0x1d < 0) {
        uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657ee7,0x2c657c1c,puVar18,uVar7);
        if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
        uVar20 = *(uint *)(iVar19 + 0x124);
        uVar7 = 0x2c62996e;
        uVar25 = uVar25 - uVar9;
        puVar21 = puVar21 + uVar9;
        if ((uVar20 & 0x80) != 0) {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657eff,0x2c62996e);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar7 = 0x2c63a471;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
        if ((uVar20 & 0x40) != 0) {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657f13,uVar7);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar7 = 0x2c63a471;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
        if ((uVar20 & 0x20) != 0) {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657f25,uVar7);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar7 = 0x2c63a471;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
        if ((uVar20 & 0x10) != 0) {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657f38,uVar7);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar7 = 0x2c63a471;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
        if ((uVar20 & 8) != 0) {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657f4c,uVar7);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar7 = 0x2c63a471;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
        if ((uVar20 & 4) != 0) {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657f5c,uVar7);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar7 = 0x2c63a471;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
        if ((uVar20 & 2) != 0) {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657f6c,uVar7);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar7 = 0x2c63a471;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
        if ((uVar20 & 1) != 0) {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657f77,uVar7);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar7 = 0x2c63a471;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
        if ((uVar20 & 0x8000) != 0) {
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657f87,uVar7);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        }
      }
      if (*(int *)(iVar19 + 0x118) << 0x14 < 0) {
        uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657f97,0x2c657c1c);
        if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
        uVar7 = 0x2c62996e;
        uVar25 = uVar25 - uVar9;
        puVar21 = puVar21 + uVar9;
        iVar3 = iVar19 + 0x128;
        do {
          for (piVar24 = (int *)0x2c658f18; *piVar24 != 0; piVar24 = piVar24 + 4) {
            if ((piVar24[1] == *(int *)(iVar3 + 4)) &&
               (iVar17 = func_0x0c06674e(*piVar24,*(undefined4 *)(iVar3 + 8)), iVar17 == 0)) {
              puVar18 = (uint *)piVar24[3];
              goto LAB_0c13f73c;
            }
          }
          puVar18 = (uint *)0x2c657ae6;
LAB_0c13f73c:
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c77db45,uVar7,puVar18);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          iVar3 = *(int *)(iVar3 + 0xc);
          uVar7 = 0x2c63a471;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        } while (iVar3 != 0);
      }
      if (*(int *)(iVar19 + 0x118) << 0x1c < 0) {
        uVar9 = func_0x0c068350(puVar21,uVar25,0x2c657faf,0x2c657c1c,puVar18);
        if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
        uVar7 = 0x2c62996e;
        uVar25 = uVar25 - uVar9;
        puVar21 = puVar21 + uVar9;
        iVar3 = iVar19 + 0x108;
        do {
          for (piVar24 = (int *)0x2c658ef8; *piVar24 != 0; piVar24 = piVar24 + 4) {
            if ((piVar24[1] == *(int *)(iVar3 + 4)) &&
               (iVar17 = func_0x0c06674e(*piVar24,*(undefined4 *)(iVar3 + 8)), iVar17 == 0)) {
              iVar17 = piVar24[3];
              goto LAB_0c13f7a8;
            }
          }
          iVar17 = 0x2c657ae6;
LAB_0c13f7a8:
          uVar9 = func_0x0c068350(puVar21,uVar25,0x2c77db45,uVar7,iVar17);
          if (((int)uVar9 < 0) || (uVar25 <= uVar9)) goto LAB_0c13f28e;
          iVar3 = *(int *)(iVar3 + 0xc);
          uVar7 = 0x2c63a471;
          uVar25 = uVar25 - uVar9;
          puVar21 = puVar21 + uVar9;
        } while (iVar3 != 0);
      }
      uVar9 = func_0x0c068350(puVar21,uVar25,0x2c62929c);
      if ((((int)uVar9 < 0) || (uVar25 <= uVar9)) || ((int)((uVar9 - uVar25) + 0x4000) < 1))
      goto LAB_0c13f28e;
      on_create(param_1,0x2c657fca,iVar12);
    }
    (*pcRam200a19cc)(iVar12);
  }
  if (iVar11 == 0) goto LAB_0c13fdbc;
  if ((*(int *)(iVar19 + 0xc) == 0) || (*(int *)(iVar19 + 8) == 0)) {
LAB_0c13f81a:
    FUN_0c12f298(param_1,0x2c658007);
    return 0x5a;
  }
  iVar12 = (*pcRam200a19c8)(1,0x154);
  if (iVar12 == 0) {
    return 0x1b;
  }
  uVar9 = (*pcRam200a19d0)(0x826);
  if (uVar9 == 0) {
LAB_0c13fc88:
    iVar3 = 0x1b;
    goto LAB_0c13fd9c;
  }
  func_0x0c0b4bf8(iVar12);
  iVar19 = func_0x0c0bacf4(iVar12,*(undefined4 *)(iVar19 + 0xc),*(undefined4 *)(iVar19 + 8));
  if (iVar19 == 0) {
    puVar28 = (undefined4 *)(iVar12 + 0xcc);
    auStack_d4[0] = uVar9 + 0x826;
    iVar19 = func_0x0c0ae710(puVar28);
    if (iVar19 == 1) {
      uVar7 = func_0x0c09edfc(*puVar28,*(undefined4 *)(iVar12 + 0xd0));
      func_0x0c484654(&uStack_c0);
      iVar19 = func_0x0c450836(uVar7,0,&uStack_c0);
      if ((iVar19 == 0) &&
         (iVar3 = func_0x0c0a7310(auStack_d4,uVar9,&uStack_c0), iVar19 = iVar3, -1 < iVar3)) {
        iVar19 = func_0x0c450836(uVar7,&uStack_c0,0);
        if ((iVar19 == 0) && (iVar19 = func_0x0c0a7310(auStack_d4,uVar9,&uStack_c0), -1 < iVar19)) {
          iVar3 = iVar3 + iVar19;
        }
      }
      else {
        iVar3 = 0;
      }
      func_0x0c484664(&uStack_c0);
      if (((-1 < iVar19) && (iVar19 = func_0x0c0a7224(auStack_d4,uVar9,iVar3), -1 < iVar19)) &&
         (0 < (int)(auStack_d4[0] - uVar9))) {
        *(undefined1 *)(auStack_d4[0] - 1) = 0x30;
        uVar22 = iVar19 + iVar3 + 1;
        auStack_d4[0] = auStack_d4[0] - 1;
joined_r0x0c13fcd2:
        uVar25 = uVar22;
        if (-1 < (int)uVar25) {
LAB_0c13fadc:
          if (0 < (int)(auStack_d4[0] - uVar9)) {
            iVar3 = 0;
            *(undefined1 *)(auStack_d4[0] - 1) = 0;
            auStack_d4[0] = auStack_d4[0] - 1;
            iVar19 = func_0x0c0a7224(auStack_d4,uVar9,uVar25 + 1);
            if ((-1 < iVar19) && (0 < (int)(auStack_d4[0] - uVar9))) {
              *(undefined1 *)(auStack_d4[0] - 1) = 3;
              auStack_d4[0] = auStack_d4[0] - 1;
              uVar20 = func_0x0c0ae710(puVar28);
              if (uVar20 != 2) {
LAB_0c13fb48:
                piVar24 = (int *)0x2c62ac78;
LAB_0c13fb4a:
                iVar17 = *piVar24;
                if (iVar17 != 0) {
                  if (*(byte *)(piVar24 + 4) != uVar20) goto LAB_0c13fce4;
                  iVar4 = piVar24[1];
                  if (iVar3 == 0) {
                    iVar3 = func_0x0c0a7224(auStack_d4,uVar9,0);
                    if ((iVar3 < 0) || ((int)(auStack_d4[0] - uVar9) < 1)) goto LAB_0c13fa50;
                    uVar20 = auStack_d4[0] - 1;
                    iVar3 = iVar3 + 1;
                    *(undefined1 *)(auStack_d4[0] - 1) = 5;
                    auStack_d4[0] = uVar20;
                    if (iVar3 < 0) goto LAB_0c13fa50;
                  }
                  iVar17 = func_0x0c0a7398(auStack_d4,uVar9,iVar17,iVar4);
                  if (-1 < iVar17) {
                    iVar4 = func_0x0c0a7224(auStack_d4,uVar9,iVar3 + iVar17);
                    if ((-1 < iVar4) && (0 < (int)(auStack_d4[0] - uVar9))) {
                      uVar20 = auStack_d4[0] - 1;
                      iVar4 = iVar4 + iVar3 + iVar17 + 1;
                      *(undefined1 *)(auStack_d4[0] - 1) = 0x30;
                      auStack_d4[0] = uVar20;
                      if (-1 < iVar4) {
                        iVar4 = uVar25 + 2 + iVar19 + iVar4;
                        iVar19 = func_0x0c0a7224(auStack_d4,uVar9,iVar4);
                        if ((-1 < iVar19) && (0 < (int)(auStack_d4[0] - uVar9))) {
                          uVar20 = iVar19 + iVar4 + 1;
                          *(undefined1 *)(auStack_d4[0] - 1) = 0x30;
                          if (0 < (int)uVar20) {
                            iVar3 = (0x826 - uVar20) + uVar9;
                            uStack_d8 = 0;
                            iVar19 = func_0x0c066608(iVar11,0x2c65809c,8);
                            if (iVar19 == 0) {
                              if (*(int *)(iRam200a1a08 + 0x5c) == 0) goto LAB_0c13f944;
                              iVar19 = (*pcRam200a19d0)(0x20);
                              if (iVar19 == 0) goto LAB_0c13fc88;
                              iVar3 = (**(code **)(iRam200a1a08 + 0x5c))(iVar3,uVar20,iVar19,0x20);
                              if (iVar3 != 0) goto LAB_0c13fd9c;
                              iVar3 = func_0x0c12c690(iVar19,0x20,&uStack_c0,auStack_d4);
                              (*pcRam200a19cc)(iVar19);
                              uVar20 = uStack_c0;
                              if (iVar3 != 0) goto LAB_0c13fd9c;
                              on_create(param_1,0x2c65807e,uStack_c0);
                              iVar19 = func_0x0c434888(iVar11);
                              iVar17 = (*pcRam200a19d0)(iVar19 + 1);
                              if (iVar17 != 0) {
                                func_0x0c4349f0(iVar17,iVar11,iVar19 + 1);
                                iVar19 = iVar17;
                                goto LAB_0c13fd50;
                              }
                              (*pcRam200a19cc)(uVar20);
                              goto LAB_0c13fc88;
                            }
                            iVar19 = func_0x0c064ea8(iVar11,0x2c65c1cc);
                            if (iVar19 == 0) goto LAB_0c13f944;
                            iVar11 = func_0x0c06b6bc(iVar19,0,2);
                            if (iVar11 != 0) {
LAB_0c13ff22:
                              iVar3 = 0x5a;
                              iVar11 = 0;
                              goto LAB_0c13fe6a;
                            }
                            uVar25 = func_0x0c06b5f2(iVar19);
                            iVar11 = func_0x0c06b6bc(iVar19,0);
                            if ((((iVar11 != 0) || (0x100000 < uVar25)) || (uVar25 < uVar20)) ||
                               (iVar11 = (*pcRam200a19d0)(uVar25 + 1), iVar11 == 0))
                            goto LAB_0c13ff22;
                            iVar17 = func_0x0c069f18(iVar11,uVar25,1,iVar19);
                            if (iVar17 != 1) goto LAB_0c13ff2a;
                            if (uVar20 == uVar25) {
                              iVar3 = func_0x0c06674e(iVar3,iVar11,uVar20);
                              if (iVar3 == 0) {
                                iVar3 = 0;
                              }
                              else {
                                iVar3 = 0x5a;
                              }
                              goto LAB_0c13fe6a;
                            }
                            *(undefined1 *)(iVar11 + uVar25) = 0;
                            iVar17 = func_0x0c06683a(iVar11,0x2c62a338);
                            if ((iVar17 == 0) ||
                               ((iVar17 = iVar17 - iVar11, iVar17 != 0 &&
                                (*(char *)(iVar11 + iVar17 + -1) != '\n')))) goto LAB_0c13ff2a;
                            uVar25 = iVar17 + 0x1a;
                            iVar17 = func_0x0c06683a(iVar11 + uVar25,0x2c6580a5);
                            if (iVar17 == 0) goto LAB_0c13ff2a;
                            iVar4 = (*pcRam200a19d0)((1 - uVar25) + (iVar17 - iVar11));
                            if (iVar4 == 0) goto LAB_0c13ff2a;
                            iVar10 = 0;
                            for (; pcVar6 = (char *)(iVar4 + iVar10),
                                uVar25 < (uint)(iVar17 - iVar11); uVar25 = uVar25 + 1) {
                              cVar2 = *(char *)(iVar11 + uVar25);
                              if ((cVar2 != '\n') && (cVar2 != '\r')) {
                                iVar10 = iVar10 + 1;
                                *pcVar6 = cVar2;
                              }
                            }
                            *pcVar6 = '\0';
                            iVar17 = FUN_0c12df80(iVar4,&uStack_d8,&uStack_c0);
                            (*pcRam200a19cc)(iVar4);
                            if ((iVar17 == 0) && (uVar20 == uStack_c0)) {
                              iVar17 = func_0x0c06674e(iVar3,uStack_d8,uVar20);
                              iVar3 = 0;
                              if (iVar17 != 0) {
                                iVar3 = 0x5a;
                              }
                            }
                            else {
LAB_0c13ff2a:
                              iVar3 = 0x5a;
                            }
LAB_0c13fe6a:
                            (*pcRam200a19cc)(iVar11);
                            (*pcRam200a19cc)(uStack_d8);
                            func_0x0c06a1e0(iVar19);
                            goto LAB_0c13fd9c;
                          }
                        }
                      }
                    }
                  }
                }
                goto LAB_0c13fa50;
              }
              pcVar6 = (char *)func_0x0c09ee1a(*puVar28,*(undefined4 *)(iVar12 + 0xd0));
              for (piVar24 = (int *)0x2c62aafc; *piVar24 != 0; piVar24 = piVar24 + 5) {
                if ((char)piVar24[4] == *pcVar6) {
                  iVar3 = func_0x0c0a7398(auStack_d4,uVar9,*piVar24,piVar24[1]);
                  if (-1 < iVar3) goto LAB_0c13fb48;
                  break;
                }
              }
            }
          }
        }
      }
    }
    else if (iVar19 == 2) {
      iVar19 = func_0x0c09ee1a(*puVar28,*(undefined4 *)(iVar12 + 0xd0));
      uVar20 = func_0x0c4848e6(iVar19 + 4);
      iVar3 = func_0x0c09f9cc(iVar19);
      if (iVar3 == 2) {
        if (0x85 < uVar20) goto LAB_0c13fa50;
        uVar22 = func_0x0c484948(iVar19 + 0x88,&uStack_c0,uVar20);
        if (uVar22 != 0) goto joined_r0x0c13fcd2;
        iVar3 = 0;
        uVar25 = uVar20;
      }
      else {
        iVar3 = -0x4e80;
        uVar25 = 0;
      }
      iVar17 = func_0x0c09f9cc(iVar19);
      if (iVar17 == 1) {
        iVar3 = func_0x0c484b22(iVar19 + 0xa0,0);
        if (iVar3 == 0) {
          uStack_c0 = (uint)uStack_c0._1_3_ << 8;
          uVar25 = 1;
        }
        else {
          uVar25 = uVar20 * 2 + 1;
          if (0x85 < uVar25) goto LAB_0c13fa50;
          uStack_c0 = CONCAT31(uStack_c0._1_3_,4);
          uVar22 = func_0x0c48495a(iVar19 + 0x88,(int)&uStack_c0 + 1,uVar20);
          if ((uVar22 != 0) ||
             (uVar22 = func_0x0c48495a(iVar19 + 0x94,(int)&uStack_c0 + uVar20 + 1,uVar20),
             uVar22 != 0)) goto joined_r0x0c13fcd2;
        }
      }
      else if (iVar3 != 0) goto LAB_0c13fa50;
      if ((uVar9 <= auStack_d4[0]) && (uVar25 <= auStack_d4[0] - uVar9)) {
        auStack_d4[0] = auStack_d4[0] - uVar25;
        func_0x0c4349f0(auStack_d4[0],&uStack_c0,uVar25);
        goto LAB_0c13fadc;
      }
    }
LAB_0c13fa50:
    uVar7 = 0x2c65804e;
  }
  else {
    uVar7 = 0x2c65802e;
  }
  FUN_0c12f298(param_1,uVar7);
LAB_0c13f944:
  iVar3 = 0x5a;
  goto LAB_0c13fd9c;
LAB_0c13f3e4:
  if (uStack_a0 <= uVar9) goto LAB_0c13f3ec;
  uVar20 = func_0x0c068350(puVar21,uVar25,0x2c6e736b,*(undefined1 *)(iStack_9c + uVar9));
  if (((int)uVar20 < 0) || (uVar25 <= uVar20)) goto LAB_0c13f28e;
  uVar25 = uVar25 - uVar20;
  puVar21 = puVar21 + uVar20;
  uVar9 = uVar9 + 1;
  goto LAB_0c13f3e4;
LAB_0c13fce4:
  piVar24 = piVar24 + 5;
  goto LAB_0c13fb4a;
  while( true ) {
    *puVar21 = 0x3b;
    iVar19 = func_0x0c06683a(puVar21,0x2c65809c);
    if (iVar19 == 0) break;
LAB_0c13fd50:
    puVar21 = (undefined1 *)func_0x0c06683a(iVar19,0x2c65809b);
    if (puVar21 != (undefined1 *)0x0) {
      *puVar21 = 0;
    }
    uVar25 = func_0x0c434888(iVar19 + 8);
    if ((uVar25 == auStack_d4[0]) &&
       (iVar19 = func_0x0c06674e(uVar20,iVar19 + 8,uVar25), iVar19 == 0)) goto LAB_0c13fd8e;
    if (puVar21 == (undefined1 *)0x0) break;
  }
  iVar3 = 0x5a;
LAB_0c13fd8e:
  (*pcRam200a19cc)(uVar20);
  (*pcRam200a19cc)(iVar17);
LAB_0c13fd9c:
  func_0x0c0b4c08(iVar12);
  (*pcRam200a19cc)(iVar12);
  (*pcRam200a19cc)(uVar9);
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_0c13fdbc:
  *(undefined1 *)(param_3 * 0xc + param_2 + 0x159) = 4;
  on_create(param_1,0x2c6580bf);
  return 0;
}


