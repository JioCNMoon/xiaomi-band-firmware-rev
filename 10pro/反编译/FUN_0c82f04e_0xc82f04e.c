// FUN_0c82f04e @ 0xc82f04e  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c82f04e(uint *param_1,uint *param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  int iVar15;
  uint *puVar16;
  uint *unaff_r4;
  uint *puVar18;
  undefined4 *puVar19;
  int *piVar20;
  uint *unaff_r5;
  int iVar21;
  uint *unaff_r6;
  uint *puVar22;
  int unaff_r7;
  uint *unaff_r8;
  undefined1 *puVar23;
  byte *unaff_r9;
  uint *unaff_r10;
  uint *unaff_r11;
  byte *pbVar24;
  uint *puVar25;
  uint uVar26;
  char in_ZR;
  undefined8 uVar27;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  int *piStack_30;
  uint *puStack_2c;
  uint *puStack_24;
  uint *puStack_20;
  uint *puStack_1c;
  uint *puVar17;
  
code_r0x0c82f04e:
  if (in_ZR != '\0') goto LAB_0c82f0e6;
  *(uint **)(unaff_r7 + 4) = param_2;
  puVar4 = (uint *)report_screen_on_count_power_event();
  if (puVar4 == (uint *)0x0) {
    puVar22 = *(uint **)(unaff_r7 + 0x60);
    unaff_r6 = (uint *)0x0;
    goto LAB_0c82efee;
  }
  *puVar4 = *(uint *)(unaff_r7 + 4);
  puVar4[1] = 0;
  puVar4[2] = *unaff_r4;
  *unaff_r4 = (uint)puVar4;
  uVar7 = puVar4[1] + (int)unaff_r6;
  puVar25 = (uint *)(puVar4[1] + 0xc);
LAB_0c82f074:
  iVar15 = *(int *)(unaff_r7 + 8);
  puVar4[1] = uVar7;
  if (iVar15 != 0) {
    func_0x0c4c8db0((uint *)((int)puVar4 + (int)puVar25),*(undefined4 *)(unaff_r7 + 0xc),iVar15);
  }
  puVar22 = *(uint **)(unaff_r7 + 0x60);
  unaff_r6 = (uint *)((int)puVar4 + (int)puVar25);
LAB_0c82efee:
  *(uint **)(unaff_r7 + 0x68) = unaff_r6;
LAB_0c82e9bc:
  *(undefined4 *)(unaff_r7 + 0x80) = 5;
  *(undefined4 *)(unaff_r7 + 0x88) = 0x2cb434f4;
  *(undefined2 *)(unaff_r7 + 0x8e) = 0x405;
  puVar22 = unaff_r6 + (int)puVar22 * 8;
  *(undefined4 *)(unaff_r7 + 0x78) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined2 *)(unaff_r7 + 0x7e) = 0x405;
  uVar7 = *(uint *)(unaff_r7 + 0x84);
  uVar10 = *(uint *)(unaff_r7 + 0x88);
  uVar12 = *(uint *)(unaff_r7 + 0x8c);
  *puVar22 = *(uint *)(unaff_r7 + 0x80);
  puVar22[1] = uVar7;
  puVar22[2] = uVar10;
  puVar22[3] = uVar12;
  iVar15 = *(int *)(unaff_r7 + 0x60);
  *(uint **)(unaff_r7 + 0x70) = unaff_r11;
  unaff_r4 = unaff_r6 + iVar15 * 8 + 4;
  *(int *)(unaff_r7 + 0x60) = iVar15 + 1;
  uVar7 = *(uint *)(unaff_r7 + 0x74);
  uVar10 = *(uint *)(unaff_r7 + 0x78);
  uVar12 = *(uint *)(unaff_r7 + 0x7c);
  *unaff_r4 = *(uint *)(unaff_r7 + 0x70);
  unaff_r6[iVar15 * 8 + 5] = uVar7;
  unaff_r6[iVar15 * 8 + 6] = uVar10;
  unaff_r6[iVar15 * 8 + 7] = uVar12;
  FUN_0c852414(unaff_r7 + 0xb8,unaff_r7 + 0x50,unaff_r7 + 0x60);
  unaff_r8 = unaff_r8 + 0x14;
  iVar15 = *(int *)(unaff_r7 + 0x24) + 1;
  *(int *)(unaff_r7 + 0x24) = iVar15;
  if (iVar15 < *(int *)(unaff_r9 + 0x130)) goto LAB_0c82e8c4;
  unaff_r11 = *(uint **)(unaff_r7 + 0x20);
LAB_0c82ea2c:
  if (*(int *)(unaff_r7 + 200) != 0) {
    puVar22 = (uint *)0x2cca0854;
    *(undefined4 *)(unaff_r7 + 0xf4) = 0;
    *(undefined4 *)(unaff_r7 + 0xf8) = 0;
    *(undefined2 *)(unaff_r7 + 0xfc) = 0;
    *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
    unaff_r10[2] = 0x2cca0854;
    *unaff_r10 = 5;
    FUN_0c82defc(unaff_r7 + 0x40,unaff_r10,unaff_r7 + 0x50);
    unaff_r4 = (uint *)(uint)unaff_r9[0xc0];
    pbVar24 = unaff_r9 + 0xc0;
    pbVar14 = pbVar24;
    if (unaff_r4 != (uint *)0x0) {
      do {
        pbVar14 = pbVar14 + 1;
      } while (*pbVar14 != 0);
      unaff_r4 = (uint *)(pbVar14 + -(int)pbVar24);
    }
    if (*(int *)(unaff_r7 + 200) != 0) {
      puVar22 = (uint *)0x405;
      *(undefined4 *)(unaff_r7 + 0x94) = 0;
      *(undefined4 *)(unaff_r7 + 0x98) = 0;
      *(undefined4 *)(unaff_r7 + 0xf4) = 0;
      *(undefined4 *)(unaff_r7 + 0xf8) = 0;
      *(undefined2 *)(unaff_r7 + 0x9c) = 0;
      *(undefined2 *)(unaff_r7 + 0xfc) = 0;
      unaff_r11[2] = (uint)pbVar24;
      *unaff_r11 = (uint)unaff_r4;
      unaff_r10[2] = 0x2cba779c;
      ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
      ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
      *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
      *unaff_r10 = 0xb;
      FUN_0c82defc(unaff_r7 + 0x40,unaff_r10,unaff_r11);
      uVar7 = *(uint *)(unaff_r9 + 0x104);
      if (*(int *)(unaff_r7 + 200) != 0) {
        if ((int)uVar7 < 0) {
          uVar6 = 0x1d6;
        }
        else {
          uVar6 = 0x1f6;
        }
        *(undefined4 *)(unaff_r7 + 0x94) = 0;
        *(undefined4 *)(unaff_r7 + 0x98) = 0;
        *(undefined2 *)(unaff_r7 + 0x9c) = 0;
        *(undefined4 *)(unaff_r7 + 0xf8) = 0;
        *(undefined2 *)(unaff_r7 + 0xfc) = 0;
        unaff_r11[2] = 0x2cca085c;
        *unaff_r10 = uVar7;
        unaff_r10[1] = 0;
        *(undefined2 *)((int)unaff_r10 + 0xe) = uVar6;
        ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
        ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
        *unaff_r11 = 0xb;
        FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
        uVar7 = *(uint *)(unaff_r9 + 0x100);
        if (*(int *)(unaff_r7 + 200) != 0) {
          *(undefined4 *)(unaff_r7 + 0xf8) = 0;
          *(undefined2 *)(unaff_r7 + 0xfc) = 0;
          *unaff_r10 = uVar7;
          uVar10 = (int)uVar7 >> 0x1f;
          unaff_r10[1] = uVar10;
          if ((int)uVar7 < 0) {
            uVar10 = 0xb6;
          }
          uVar6 = (undefined2)uVar10;
          if ((int)uVar7 >= 0) {
            uVar6 = 0x1f6;
          }
          *(undefined2 *)((int)unaff_r10 + 0xe) = uVar6;
          *(undefined4 *)(unaff_r7 + 0x94) = 0;
          *(undefined4 *)(unaff_r7 + 0x98) = 0;
          *(undefined2 *)(unaff_r7 + 0x9c) = 0;
          unaff_r11[2] = 0x2cba77a8;
          *unaff_r11 = 0xb;
          ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
          ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
          FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
          uVar7 = *(uint *)(unaff_r9 + 0x108);
          if (*(int *)(unaff_r7 + 200) != 0) {
            *(undefined4 *)(unaff_r7 + 0xf8) = 0;
            *(undefined2 *)(unaff_r7 + 0xfc) = 0;
            *unaff_r10 = uVar7;
            unaff_r10[1] = (int)uVar7 >> 0x1f;
            *(undefined4 *)(unaff_r7 + 0x94) = 0;
            *(undefined4 *)(unaff_r7 + 0x98) = 0;
            *(undefined2 *)(unaff_r7 + 0x9c) = 0;
            *unaff_r11 = 0x12;
            if ((int)uVar7 < 0) {
              uVar6 = 0xb6;
            }
            else {
              uVar6 = 0x1f6;
            }
            *(undefined2 *)((int)unaff_r10 + 0xe) = uVar6;
            ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
            ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
            unaff_r11[2] = 0x2cca0868;
            FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
            unaff_r4 = (uint *)(uint)unaff_r9[0x80];
            puVar22 = (uint *)(unaff_r9 + 0x80);
            puVar4 = puVar22;
            if (unaff_r4 != (uint *)0x0) {
              do {
                puVar4 = (uint *)((int)puVar4 + 1);
              } while (*(byte *)puVar4 != 0);
              unaff_r4 = (uint *)((int)puVar4 - (int)puVar22);
            }
            if (*(int *)(unaff_r7 + 200) != 0) {
              puVar25 = (uint *)0x405;
              *(undefined4 *)(unaff_r7 + 0x94) = 0;
              *(undefined4 *)(unaff_r7 + 0x98) = 0;
              *(undefined4 *)(unaff_r7 + 0xf4) = 0;
              *(undefined4 *)(unaff_r7 + 0xf8) = 0;
              *(undefined2 *)(unaff_r7 + 0x9c) = 0;
              *(undefined2 *)(unaff_r7 + 0xfc) = 0;
              unaff_r11[2] = (uint)puVar22;
              *unaff_r11 = (uint)unaff_r4;
              unaff_r10[2] = 0x2cb9dcd8;
              *unaff_r10 = 4;
              ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
              ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
              *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
              FUN_0c82defc(unaff_r7 + 0x40,unaff_r10,unaff_r11);
              if (*(int *)(unaff_r9 + 0x120) == 0x14) {
                unaff_r5 = (uint *)report_screen_on_count_power_event(0x29);
                unaff_r8 = (uint *)(unaff_r9 + 0x10b);
                puVar22 = (uint *)(unaff_r9 + 0x11f);
                puVar4 = unaff_r5;
                do {
                  unaff_r8 = (uint *)((int)unaff_r8 + 1);
                  FUN_0c12a83c(puVar4,_FUN_0c82f428,*(byte *)unaff_r8);
                  puVar4 = (uint *)((int)puVar4 + 2);
                } while (unaff_r8 != puVar22);
                *(byte *)(unaff_r5 + 10) = 0;
                puVar13 = *(undefined4 **)(unaff_r7 + 0x18);
                if (puVar13 == *(undefined4 **)(unaff_r7 + 0x14)) {
                  puVar22 = *(uint **)(unaff_r7 + 0x1c);
                  uVar7 = *(int *)(unaff_r7 + 0x18) - (int)puVar22;
                  puVar9 = (uint *)((int)uVar7 >> 2);
                  unaff_r8 = (uint *)((int)puVar9 + 1);
                  if ((uint *)0x3fffffff < unaff_r8) goto LAB_0c82f564;
                  if (uVar7 < 0x7ffffff9) {
                    puVar4 = (uint *)((int)puVar9 * 2);
                    if (((uint *)((int)puVar9 * 2) < unaff_r8) ||
                       (unaff_r8 = puVar4, puVar4 != (uint *)0x0)) goto LAB_0c82f40a;
                    iVar15 = 0;
                  }
                  else {
                    unaff_r8 = (uint *)0x3fffffff;
LAB_0c82f40a:
                    *(uint *)(unaff_r7 + 0x2c) = uVar7;
                    iVar15 = FUN_0c689664((int)unaff_r8 << 2);
                    uVar7 = *(uint *)(unaff_r7 + 0x2c);
                  }
                  *(uint *)(unaff_r7 + 0x2c) = iVar15 + uVar7;
                  if (iVar15 + uVar7 != 0) {
                    *(uint **)(iVar15 + uVar7) = unaff_r5;
                  }
                  puVar13 = *(undefined4 **)(unaff_r7 + 0x18);
                  if (puVar13 == *(undefined4 **)(unaff_r7 + 0x1c)) {
                    puVar22 = *(uint **)(unaff_r7 + 0x2c);
                  }
                  else {
                    puVar19 = *(undefined4 **)(unaff_r7 + 0x2c);
                    do {
                      puVar13 = puVar13 + -1;
                      puVar19 = puVar19 + -1;
                      *puVar19 = *puVar13;
                    } while (puVar13 != *(undefined4 **)(unaff_r7 + 0x1c));
                    puVar22 = (uint *)(((uint)((*(int *)(unaff_r7 + 0x18) + -4) -
                                              (int)*(undefined4 **)(unaff_r7 + 0x1c)) >> 2) * -4 +
                                       -4 + *(int *)(unaff_r7 + 0x2c));
                  }
                  if (*(int *)(unaff_r7 + 0x1c) != 0) {
                    FUN_0c688864(*(int *)(unaff_r7 + 0x1c));
                  }
                  *(int *)(unaff_r7 + 0x14) = iVar15 + (int)unaff_r8 * 4;
                  *(uint **)(unaff_r7 + 0x1c) = puVar22;
                  *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x2c) + 4;
                }
                else if (puVar13 == (undefined4 *)0x0) {
                  *(undefined4 *)(unaff_r7 + 0x18) = 4;
                }
                else {
                  *puVar13 = unaff_r5;
                  *(undefined4 **)(unaff_r7 + 0x18) = puVar13 + 1;
                }
                puVar4 = unaff_r5;
                if ((byte)*unaff_r5 == 0) {
                  *(uint **)(unaff_r7 + 0x2c) = unaff_r5;
                }
                else {
                  do {
                    puVar22 = (uint *)((int)puVar4 + 1);
                    puVar4 = puVar22;
                  } while (*(byte *)puVar22 != 0);
                  *(uint **)(unaff_r7 + 0x2c) = puVar22;
                }
                unaff_r4 = *(uint **)(unaff_r7 + 200);
                if (unaff_r4 == (uint *)0x0) goto LAB_0c82ef4e;
                *(undefined4 *)(unaff_r7 + 0x94) = 0;
                *(undefined4 *)(unaff_r7 + 0x98) = 0;
                *(undefined4 *)(unaff_r7 + 0xf4) = 0;
                *(undefined4 *)(unaff_r7 + 0xf8) = 0;
                *(undefined2 *)(unaff_r7 + 0x9c) = 0;
                *(undefined2 *)(unaff_r7 + 0xfc) = 0;
                if (*(short *)(unaff_r7 + 0x4e) != 3) goto LAB_0c82f0c8;
                uVar10 = *(uint *)(unaff_r7 + 0x40);
                uVar7 = *(uint *)(unaff_r7 + 0x44);
                if (uVar7 <= uVar10) {
                  if (uVar7 == 0) {
                    *(undefined4 *)(unaff_r7 + 0x44) = 0x10;
                    puVar4 = (uint *)*unaff_r4;
                    if ((puVar4 == (uint *)0x0) || (*puVar4 < puVar4[1] + 0x200)) {
                      uVar7 = unaff_r4[1];
                      if (uVar7 < 0x200) {
                        uVar7 = 0x200;
                      }
                      if (unaff_r4[3] == 0) {
                        uVar10 = FUN_0c689664(1);
                        unaff_r4[3] = uVar10;
                        unaff_r4[4] = uVar10;
                      }
                      if ((uVar7 == 0xfffffff4) ||
                         (puVar4 = (uint *)report_screen_on_count_power_event(),
                         puVar4 == (uint *)0x0)) goto LAB_0c82f530;
                      puVar4[1] = 0;
                      *puVar4 = uVar7;
                      puVar4[2] = *unaff_r4;
                      *unaff_r4 = (uint)puVar4;
                    }
                    uVar7 = puVar4[1];
                    puVar4[1] = uVar7 + 0x200;
                    iVar3 = uVar7 + 0xc + (int)puVar4;
                  }
                  else {
                    iVar15 = *(int *)(unaff_r7 + 0x48);
                    iVar3 = uVar7 + (uVar7 + 1 >> 1);
                    *(int *)(unaff_r7 + 0x44) = iVar3;
                    uVar10 = iVar3 * 0x20;
                    if (iVar15 == 0) {
                      if (uVar10 == 0) goto LAB_0c82f530;
                      puVar4 = (uint *)*unaff_r4;
                      if ((puVar4 == (uint *)0x0) || (*puVar4 < puVar4[1] + uVar10)) {
                        uVar7 = unaff_r4[1];
                        if (unaff_r4[1] < uVar10) {
                          uVar7 = uVar10;
                        }
                        if (unaff_r4[3] == 0) {
                          uVar12 = FUN_0c689664(1);
                          unaff_r4[3] = uVar12;
                          unaff_r4[4] = uVar12;
                        }
                        if ((uVar7 == 0xfffffff4) ||
                           (puVar4 = (uint *)report_screen_on_count_power_event(),
                           puVar4 == (uint *)0x0)) goto LAB_0c82f530;
                        *puVar4 = uVar7;
                        puVar4[1] = 0;
                        puVar4[2] = *unaff_r4;
                        *unaff_r4 = (uint)puVar4;
                      }
                      uVar7 = puVar4[1];
                      puVar4[1] = uVar10 + uVar7;
                      iVar3 = uVar7 + 0xc + (int)puVar4;
                    }
                    else if (uVar10 == 0) {
LAB_0c82f530:
                      iVar3 = 0;
                    }
                    else {
                      iVar3 = iVar15;
                      if (uVar7 * 0x20 <= uVar10 && uVar10 + uVar7 * -0x20 != 0) {
                        puVar4 = (uint *)*unaff_r4;
                        uVar12 = *puVar4;
                        uVar8 = puVar4[1];
                        if ((iVar15 == uVar8 + 0xc + uVar7 * -0x20 + (int)puVar4) &&
                           (uVar26 = uVar8 + uVar7 * -0x20 + uVar10, uVar26 <= uVar12)) {
                          puVar4[1] = uVar26;
                        }
                        else {
                          *(uint *)(unaff_r7 + 0x20) = uVar10;
                          if (uVar12 < uVar8 + uVar10) {
                            uVar12 = unaff_r4[1];
                            if (unaff_r4[1] < uVar10) {
                              uVar12 = uVar10;
                            }
                            uVar10 = unaff_r4[3];
                            *(uint *)(unaff_r7 + 0x24) = uVar12;
                            if (uVar10 == 0) {
                              uVar10 = FUN_0c689664(1);
                              unaff_r4[3] = uVar10;
                              unaff_r4[4] = uVar10;
                            }
                            if ((*(int *)(unaff_r7 + 0x24) == -0xc) ||
                               (puVar4 = (uint *)report_screen_on_count_power_event(),
                               puVar4 == (uint *)0x0)) goto LAB_0c82f530;
                            *puVar4 = *(uint *)(unaff_r7 + 0x24);
                            puVar4[1] = 0;
                            puVar4[2] = *unaff_r4;
                            *unaff_r4 = (uint)puVar4;
                          }
                          uVar10 = puVar4[1];
                          puVar4[1] = *(int *)(unaff_r7 + 0x20) + uVar10;
                          iVar3 = uVar10 + 0xc + (int)puVar4;
                          if (uVar7 * 0x20 != 0) {
                            iVar3 = func_0x0c4c8db0(iVar3,iVar15,uVar7 * 0x20);
                          }
                        }
                      }
                    }
                  }
                  *(int *)(unaff_r7 + 0x48) = iVar3;
                  uVar10 = *(uint *)(unaff_r7 + 0x40);
                }
                puVar22 = (uint *)(*(int *)(unaff_r7 + 0x2c) - (int)unaff_r5);
                iVar3 = *(int *)(unaff_r7 + 0x48);
                *unaff_r10 = 0xb;
                puVar4 = (uint *)(iVar3 + uVar10 * 0x20);
                *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
                unaff_r10[2] = 0x2cc94fac;
                uVar7 = unaff_r10[1];
                uVar10 = unaff_r10[2];
                uVar12 = unaff_r10[3];
                *puVar4 = *unaff_r10;
                puVar4[1] = uVar7;
                puVar4[2] = uVar10;
                puVar4[3] = uVar12;
                iVar15 = *(int *)(unaff_r7 + 0x40);
                *unaff_r11 = (uint)puVar22;
                iVar3 = iVar3 + iVar15 * 0x20;
                unaff_r11[2] = (uint)unaff_r5;
                ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
                ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
                unaff_r4 = (uint *)(iVar3 + 0x10);
                *(int *)(unaff_r7 + 0x40) = iVar15 + 1;
                uVar7 = unaff_r11[1];
                uVar10 = unaff_r11[2];
                uVar12 = unaff_r11[3];
                *unaff_r4 = *unaff_r11;
                *(uint *)(iVar3 + 0x14) = uVar7;
                *(uint *)(iVar3 + 0x18) = uVar10;
                *(uint *)(iVar3 + 0x1c) = uVar12;
              }
              bVar1 = unaff_r9[0x124];
              if (*(int *)(unaff_r7 + 200) != 0) {
                unaff_r4 = (uint *)0x0;
                puVar22 = (uint *)0xa;
                *(undefined4 *)(unaff_r7 + 0x94) = 0;
                *(undefined4 *)(unaff_r7 + 0x98) = 0;
                *(undefined2 *)(unaff_r7 + 0x9c) = 0;
                unaff_r10[3] = 0;
                *unaff_r10 = 0;
                unaff_r10[1] = 0;
                unaff_r11[2] = 0x2cca087c;
                *(ushort *)((int)unaff_r10 + 0xe) = bVar1 + 9;
                ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
                ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
                *unaff_r11 = 10;
                unaff_r10[2] = 0;
                FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
                bVar1 = unaff_r9[0x125];
                if (*(int *)(unaff_r7 + 200) != 0) {
                  unaff_r10[3] = 0;
                  *(ushort *)((int)unaff_r10 + 0xe) = bVar1 + 9;
                  *(undefined4 *)(unaff_r7 + 0x94) = 0;
                  *(undefined4 *)(unaff_r7 + 0x98) = 0;
                  *(undefined2 *)(unaff_r7 + 0x9c) = 0;
                  *unaff_r11 = 0xb;
                  unaff_r11[2] = 0x2cca0888;
                  *unaff_r10 = 0;
                  unaff_r10[1] = 0;
                  ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
                  ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
                  unaff_r10[2] = 0;
                  FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
                  bVar1 = unaff_r9[0x126];
                  if (*(int *)(unaff_r7 + 200) != 0) {
                    unaff_r10[3] = 0;
                    *(ushort *)((int)unaff_r10 + 0xe) = bVar1 + 9;
                    *(undefined4 *)(unaff_r7 + 0x94) = 0;
                    *(undefined4 *)(unaff_r7 + 0x98) = 0;
                    *(undefined2 *)(unaff_r7 + 0x9c) = 0;
                    unaff_r11[2] = 0x2cb4fa9c;
                    *unaff_r10 = 0;
                    unaff_r10[1] = 0;
                    *unaff_r11 = 10;
                    ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
                    ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
                    unaff_r10[2] = 0;
                    FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
                    uVar7 = *(uint *)(unaff_r9 + 0x128);
                    uVar10 = *(uint *)(unaff_r9 + 300);
                    if (*(int *)(unaff_r7 + 200) != 0) {
                      *(undefined4 *)(unaff_r7 + 0x94) = 0;
                      *(undefined4 *)(unaff_r7 + 0x98) = 0;
                      *(undefined2 *)(unaff_r7 + 0x9c) = 0;
                      *unaff_r11 = 0x12;
                      *(undefined4 *)(unaff_r7 + 0xf8) = 0;
                      *(undefined2 *)(unaff_r7 + 0xfc) = 0;
                      ((byte *)((int)unaff_r11 + 0xe))[0] = 5;
                      ((byte *)((int)unaff_r11 + 0xe))[1] = 4;
                      *unaff_r10 = uVar7;
                      unaff_r10[1] = uVar10;
                      unaff_r11[2] = 0x2cca0894;
                      if ((int)uVar10 < 0) {
                        uVar6 = 0x116;
                      }
                      else if (uVar10 == 0) {
                        if (uVar7 < 0x80000000) {
                          uVar6 = 0x1f6;
                        }
                        else {
                          uVar6 = 0x1d6;
                        }
                      }
                      else {
                        uVar6 = 0x196;
                      }
                      iVar15 = *(int *)(unaff_r7 + 0x28);
                      *(undefined2 *)((int)unaff_r10 + 0xe) = uVar6;
                      unaff_r4 = (uint *)(iVar15 + 4);
                      *(uint **)(unaff_r7 + 0x28) = unaff_r4;
                      FUN_0c82defc(unaff_r7 + 0x40,unaff_r11,unaff_r10);
                      FUN_0c852414(unaff_r7 + 0xb8,unaff_r7 + 0x30,unaff_r7 + 0x40);
                      if (*(uint **)(unaff_r7 + 0x10) == unaff_r4) {
                        if (*(int *)(unaff_r7 + 200) != 0) {
                          *(undefined4 *)(unaff_r7 + 0xf4) = 0;
                          *(undefined4 *)(unaff_r7 + 0xf8) = 0;
                          *(undefined2 *)(unaff_r7 + 0xfc) = 0;
                          *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
                          *unaff_r10 = 0xd;
                          unaff_r10[2] = 0x2cca08a8;
                          FUN_0c82defc(unaff_r7 + 0xb8,unaff_r10,unaff_r7 + 0x30);
                          FUN_0c854620(unaff_r11,unaff_r7 + 0xb8);
                          puVar19 = *(undefined4 **)(unaff_r7 + 0x18);
                          for (puVar13 = *(undefined4 **)(unaff_r7 + 0x1c); puVar19 != puVar13;
                              puVar13 = puVar13 + 1) {
                            aod_alarm_cb(*puVar13);
                          }
                          iVar15 = FUN_0c222e48(0,unaff_r10,*(undefined4 *)(unaff_r7 + 0xa0),0x26);
                          FUN_0c221d24(unaff_r10);
                          if (iVar15 < 0) {
LAB_0c82f20a:
                            FUN_0c85475c(3,0x2cca08b8,0x2cca0808,0x160);
                          }
                          else {
                            uVar7 = 0;
                            if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                              uVar12 = unaff_r11[1];
                              uVar10 = unaff_r11[2];
                            }
                            else {
                              uVar12 = (uint)(byte)((byte)*unaff_r11 >> 1);
                              uVar10 = unaff_r7 + 0x91;
                            }
                            FUN_0c21e1a4(unaff_r7 + 0x80,uVar10,uVar12);
                            do {
                              while( true ) {
                                iVar3 = FUN_0c22360c(0,unaff_r10,iVar15,unaff_r7 + 0x80);
                                FUN_0c221d24(unaff_r10);
                                if (iVar3 < 1) {
                                  FUN_0c222ba8(0,unaff_r10,iVar15);
                                  FUN_0c221d24(unaff_r10);
                                  if (iVar3 != 0) goto LAB_0c82f20a;
                                  goto LAB_0c82eeb2;
                                }
                                uVar7 = uVar7 + iVar3;
                                if (-1 < (int)((uint)(byte)*unaff_r11 << 0x1f)) break;
                                if (unaff_r11[1] <= uVar7) goto LAB_0c82eea0;
                              }
                            } while (uVar7 < (byte)((byte)*unaff_r11 >> 1));
LAB_0c82eea0:
                            FUN_0c222ba8(0,unaff_r10,iVar15);
                            FUN_0c221d24(unaff_r10);
                          }
LAB_0c82eeb2:
                          FUN_0c85475c(1,0x2cca08e8,0x2cca0808,0x162);
                          if ((int)((uint)(byte)*unaff_r11 << 0x1f) < 0) {
                            FUN_0c82d974(unaff_r11);
                          }
                          iVar15 = *(int *)(unaff_r7 + 0x1c);
                          if (iVar15 != 0) {
                            FUN_0c688864(iVar15,*(int *)(unaff_r7 + 0x14) - iVar15);
                          }
                          piVar20 = *(int **)(unaff_r7 + 0xcc);
                          if (piVar20 != (int *)0x0) {
                            iVar15 = *piVar20;
                            while (iVar15 != 0) {
                              if (piVar20[2] == iVar15) {
                                *(undefined4 *)(iVar15 + 4) = 0;
                                break;
                              }
                              iVar15 = *(int *)(iVar15 + 8);
                              aod_alarm_cb();
                              *piVar20 = iVar15;
                            }
                            if (piVar20[4] != 0) {
                              FUN_0c688864(piVar20[4],1);
                            }
                            FUN_0c688864(piVar20,0x14);
                          }
                          aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0xd8));
                          if (*(int *)(unaff_r7 + 0xd4) != 0) {
                            FUN_0c688864(*(int *)(unaff_r7 + 0xd4),1);
                          }
                          FUN_0c852078(unaff_r7 + 0xa0);
                          return;
                        }
                      }
                      else {
                        unaff_r9 = (byte *)**(undefined4 **)(unaff_r7 + 0x28);
                        *(undefined4 *)(unaff_r7 + 0x4c) = 0;
                        *(undefined4 *)(unaff_r7 + 0x40) = 0;
                        *(undefined4 *)(unaff_r7 + 0x44) = 0;
                        *(undefined4 *)(unaff_r7 + 0x48) = 0;
                        *(undefined2 *)(unaff_r7 + 0x4e) = 3;
                        unaff_r4 = (uint *)(uint)*unaff_r9;
                        pbVar14 = unaff_r9;
                        if (unaff_r4 != (uint *)0x0) {
                          do {
                            pbVar14 = pbVar14 + 1;
                          } while (*pbVar14 != 0);
                          unaff_r4 = (uint *)(pbVar14 + -(int)unaff_r9);
                        }
                        puVar22 = *(uint **)(unaff_r7 + 200);
                        if (puVar22 != (uint *)0x0) {
                          iVar15 = 0;
                          *(undefined4 *)(unaff_r7 + 0x94) = 0;
                          *(undefined4 *)(unaff_r7 + 0x98) = 0;
                          *(undefined4 *)(unaff_r7 + 0xf4) = 0;
                          *(undefined4 *)(unaff_r7 + 0xf8) = 0;
                          *(undefined4 *)(unaff_r7 + 0x44) = 0x10;
                          *(undefined2 *)(unaff_r7 + 0x9c) = 0;
                          *(undefined2 *)(unaff_r7 + 0xfc) = 0;
                          puVar4 = (uint *)*puVar22;
                          if (puVar4 == (uint *)0x0) goto LAB_0c82ef5a;
                          uVar10 = puVar4[1];
                          uVar7 = uVar10 + 0x200;
                          if (*puVar4 < uVar7) goto LAB_0c82ef5a;
                          goto LAB_0c82e848;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0c82ef4e:
  while( true ) {
    FUN_0c124180(0x2cc8eadc,0x906,0);
LAB_0c82ef5a:
    uVar7 = puVar22[1];
    if (uVar7 < 0x200) {
      uVar7 = 0x200;
    }
    if (puVar22[3] == 0) {
      uVar10 = FUN_0c689664(1);
      puVar22[3] = uVar10;
      puVar22[4] = uVar10;
    }
    puVar4 = (uint *)(uVar7 + 0xc);
    if ((puVar4 == (uint *)0x0) ||
       (puVar4 = (uint *)report_screen_on_count_power_event(), puVar4 == (uint *)0x0)) {
      iVar15 = *(int *)(unaff_r7 + 0x40) << 5;
    }
    else {
      *puVar4 = uVar7;
      puVar4[1] = 0;
      puVar4[2] = *puVar22;
      *puVar22 = (uint)puVar4;
      uVar10 = puVar4[1];
      uVar7 = uVar10 + 0x200;
      iVar15 = *(int *)(unaff_r7 + 0x40) << 5;
LAB_0c82e848:
      puVar4[1] = uVar7;
      puVar4 = (uint *)((int)puVar4 + uVar10 + 0xc);
    }
    unaff_r10 = (uint *)(unaff_r7 + 0xf0);
    *(undefined4 *)(unaff_r7 + 0xf8) = 0x2cb61ac8;
    *unaff_r10 = 7;
    *(undefined2 *)(unaff_r7 + 0xfe) = 0x405;
    puVar22 = (uint *)(iVar15 + (int)puVar4);
    uVar7 = *(uint *)(unaff_r7 + 0xf4);
    uVar10 = *(uint *)(unaff_r7 + 0xf8);
    uVar12 = *(uint *)(unaff_r7 + 0xfc);
    *(uint **)(unaff_r7 + 0x48) = puVar4;
    *puVar22 = *unaff_r10;
    puVar22[1] = uVar7;
    puVar22[2] = uVar10;
    puVar22[3] = uVar12;
    iVar15 = *(int *)(unaff_r7 + 0x40);
    unaff_r11 = (uint *)(unaff_r7 + 0x90);
    *unaff_r11 = (uint)unaff_r4;
    *(undefined2 *)(unaff_r7 + 0x9e) = 0x405;
    *(byte **)(unaff_r7 + 0x98) = unaff_r9;
    puVar22 = puVar4 + iVar15 * 8 + 4;
    *(int *)(unaff_r7 + 0x40) = iVar15 + 1;
    uVar7 = *(uint *)(unaff_r7 + 0x94);
    uVar10 = *(uint *)(unaff_r7 + 0x98);
    uVar12 = *(uint *)(unaff_r7 + 0x9c);
    *puVar22 = *unaff_r11;
    puVar4[iVar15 * 8 + 5] = uVar7;
    puVar4[iVar15 * 8 + 6] = uVar10;
    puVar4[iVar15 * 8 + 7] = uVar12;
    iVar15 = *(int *)(unaff_r9 + 0x130);
    *(undefined4 *)(unaff_r7 + 0x5c) = 0;
    *(undefined4 *)(unaff_r7 + 0x54) = 0;
    *(undefined4 *)(unaff_r7 + 0x58) = 0;
    *(undefined4 *)(unaff_r7 + 0x50) = 0;
    *(undefined2 *)(unaff_r7 + 0x5e) = 4;
    if (iVar15 < 1) break;
    unaff_r8 = (uint *)0x0;
    unaff_r5 = (uint *)0x0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(uint **)(unaff_r7 + 0x20) = unaff_r11;
LAB_0c82e8c4:
    *(uint **)(unaff_r7 + 0x60) = unaff_r5;
    *(uint **)(unaff_r7 + 100) = unaff_r5;
    *(uint **)(unaff_r7 + 0x6c) = unaff_r5;
    *(undefined2 *)(unaff_r7 + 0x6e) = 3;
    iVar15 = *(int *)(unaff_r9 + 0x134);
    *(uint **)(unaff_r7 + 0x68) = unaff_r5;
    unaff_r4 = (uint *)(uint)*(byte *)(iVar15 + (int)unaff_r8);
    pbVar24 = (byte *)(iVar15 + (int)unaff_r8);
    pbVar14 = pbVar24;
    if (unaff_r4 != (uint *)0x0) {
      do {
        pbVar14 = pbVar14 + 1;
      } while (*pbVar14 != 0);
      unaff_r4 = (uint *)(pbVar14 + -(int)pbVar24);
    }
    puVar22 = *(uint **)(unaff_r7 + 200);
    if (puVar22 != (uint *)0x0) {
      *(uint **)(unaff_r7 + 0x94) = unaff_r5;
      *(uint **)(unaff_r7 + 0x98) = unaff_r5;
      *(uint **)(unaff_r7 + 0xf4) = unaff_r5;
      *(uint **)(unaff_r7 + 0xf8) = unaff_r5;
      *(short *)(unaff_r7 + 0x9c) = (short)unaff_r5;
      *(short *)(unaff_r7 + 0xfc) = (short)unaff_r5;
      *(undefined4 *)(unaff_r7 + 100) = 0x10;
      puVar4 = (uint *)*puVar22;
      if (puVar4 == (uint *)0x0) {
LAB_0c82f086:
        uVar7 = puVar22[1];
        if (uVar7 < 0x200) {
          uVar7 = 0x200;
        }
        if (puVar22[3] == 0) {
          *(uint *)(unaff_r7 + 0x2c) = uVar7;
          uVar10 = FUN_0c689664(1);
          uVar7 = *(uint *)(unaff_r7 + 0x2c);
          puVar22[3] = uVar10;
          puVar22[4] = uVar10;
        }
        puVar4 = (uint *)(uVar7 + 0xc);
        if (puVar4 != (uint *)0x0) {
          *(uint *)(unaff_r7 + 0x2c) = uVar7;
          puVar4 = (uint *)report_screen_on_count_power_event();
          if (puVar4 != (uint *)0x0) {
            *puVar4 = *(uint *)(unaff_r7 + 0x2c);
            puVar4[1] = 0;
            puVar4[2] = *puVar22;
            *puVar22 = (uint)puVar4;
            uVar10 = puVar4[1];
            uVar7 = uVar10 + 0x200;
            iVar15 = *(int *)(unaff_r7 + 0x60) << 5;
            goto LAB_0c82e928;
          }
        }
        iVar15 = *(int *)(unaff_r7 + 0x60) << 5;
      }
      else {
        uVar10 = puVar4[1];
        uVar7 = uVar10 + 0x200;
        if (*puVar4 < uVar7) goto LAB_0c82f086;
        iVar15 = 0;
LAB_0c82e928:
        puVar4[1] = uVar7;
        puVar4 = (uint *)((int)puVar4 + uVar10 + 0xc);
      }
      unaff_r10[2] = 0x2cba0f9c;
      *(undefined2 *)((int)unaff_r10 + 0xe) = 0x405;
      *unaff_r10 = 4;
      puVar25 = (uint *)(iVar15 + (int)puVar4);
      *(uint **)(unaff_r7 + 0x68) = puVar4;
      *(byte **)(unaff_r7 + 0x2c) = pbVar24 + 0x10;
      uVar7 = unaff_r10[1];
      uVar10 = unaff_r10[2];
      uVar12 = unaff_r10[3];
      *puVar25 = *unaff_r10;
      puVar25[1] = uVar7;
      puVar25[2] = uVar10;
      puVar25[3] = uVar12;
      puVar9 = *(uint **)(unaff_r7 + 0x20);
      iVar15 = *(int *)(unaff_r7 + 0x60);
      *puVar9 = (uint)unaff_r4;
      *(undefined2 *)((int)puVar9 + 0xe) = 0x405;
      puVar9[2] = (uint)pbVar24;
      puVar22 = (uint *)(iVar15 + 1);
      uVar7 = puVar9[1];
      uVar10 = puVar9[2];
      uVar12 = puVar9[3];
      puVar4[iVar15 * 8 + 4] = *puVar9;
      puVar4[iVar15 * 8 + 5] = uVar7;
      puVar4[iVar15 * 8 + 6] = uVar10;
      puVar4[iVar15 * 8 + 7] = uVar12;
      bVar1 = pbVar24[0x10];
      *(uint **)(unaff_r7 + 0x60) = puVar22;
      if (bVar1 == 0) {
        unaff_r11 = (uint *)0x0;
      }
      else {
        pcVar11 = *(char **)(unaff_r7 + 0x2c);
        do {
          pcVar11 = pcVar11 + 1;
        } while (*pcVar11 != '\0');
        unaff_r11 = (uint *)(pcVar11 + -*(int *)(unaff_r7 + 0x2c));
      }
      unaff_r4 = *(uint **)(unaff_r7 + 200);
      if (unaff_r4 != (uint *)0x0) {
        *(undefined4 *)(unaff_r7 + 0x74) = 0;
        *(undefined4 *)(unaff_r7 + 0x78) = 0;
        *(undefined4 *)(unaff_r7 + 0x84) = 0;
        *(undefined4 *)(unaff_r7 + 0x88) = 0;
        *(undefined2 *)(unaff_r7 + 0x7c) = 0;
        *(undefined2 *)(unaff_r7 + 0x8c) = 0;
        if (*(short *)(unaff_r7 + 0x6e) != 3) goto LAB_0c82f0c8;
        puVar9 = *(uint **)(unaff_r7 + 100);
        if (puVar22 < puVar9) {
          unaff_r6 = *(uint **)(unaff_r7 + 0x68);
          goto LAB_0c82e9bc;
        }
        if (puVar9 == (uint *)0x0) {
          *(undefined4 *)(unaff_r7 + 100) = 0x10;
          param_1 = (uint *)*unaff_r4;
          if (param_1 == (uint *)0x0) {
LAB_0c82efae:
            uVar7 = unaff_r4[1];
            if (uVar7 < 0x200) {
              uVar7 = 0x200;
            }
            if (unaff_r4[3] == 0) {
              uVar10 = FUN_0c689664(1);
              unaff_r4[3] = uVar10;
              unaff_r4[4] = uVar10;
            }
            param_1 = (uint *)(uVar7 + 0xc);
            if ((param_1 == (uint *)0x0) ||
               (param_1 = (uint *)report_screen_on_count_power_event(), param_1 == (uint *)0x0))
            goto LAB_0c82f0e6;
            *param_1 = uVar7;
            param_1[1] = 0;
            param_1[2] = *unaff_r4;
            *unaff_r4 = (uint)param_1;
            uVar10 = param_1[1];
            puVar22 = *(uint **)(unaff_r7 + 0x60);
            uVar7 = uVar10 + 0x200;
          }
          else {
            uVar10 = param_1[1];
            uVar7 = uVar10 + 0x200;
            if (*param_1 < uVar7) goto LAB_0c82efae;
          }
          param_1[1] = uVar7;
          unaff_r6 = (uint *)((int)param_1 + uVar10 + 0xc);
          goto LAB_0c82efee;
        }
        pbVar14 = (byte *)((int)puVar9 + ((uint)((int)puVar9 + 1) >> 1));
        *(byte **)(unaff_r7 + 100) = pbVar14;
        *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x68);
        unaff_r6 = (uint *)((int)pbVar14 * 0x20);
        if (*(int *)(unaff_r7 + 0x68) != 0) {
          if (unaff_r6 == (uint *)0x0) goto LAB_0c82efee;
          if (unaff_r6 < (uint *)((int)puVar9 * 0x20) || unaff_r6 + (int)puVar9 * -8 == (uint *)0x0)
          goto LAB_0c82f0e2;
          puVar4 = (uint *)*unaff_r4;
          *(int *)(unaff_r7 + 8) = (int)puVar9 * 0x20;
          uVar10 = *puVar4;
          puVar25 = (uint *)(puVar4[1] + 0xc);
          *(uint *)(unaff_r7 + 4) = puVar4[1];
          if (*(int *)(unaff_r7 + 0xc) != (int)(puVar25 + (int)puVar9 * -8) + (int)puVar4)
          goto LAB_0c82f02e;
          goto LAB_0c82f0d4;
        }
        if (unaff_r6 == (uint *)0x0) goto LAB_0c82efee;
        *(uint **)(unaff_r7 + 0xc) = unaff_r6;
        puVar4 = (uint *)*unaff_r4;
        if (puVar4 == (uint *)0x0) {
LAB_0c82f124:
          uVar7 = *(uint *)(unaff_r7 + 0xc);
          if (*(uint *)(unaff_r7 + 0xc) < unaff_r4[1]) {
            uVar7 = unaff_r4[1];
          }
          if (unaff_r4[3] == 0) {
            uVar10 = FUN_0c689664(1);
            unaff_r4[3] = uVar10;
            unaff_r4[4] = uVar10;
          }
          param_1 = (uint *)(uVar7 + 0xc);
          if (param_1 == (uint *)0x0) goto LAB_0c82f0e6;
          puVar4 = (uint *)report_screen_on_count_power_event();
          if (puVar4 == (uint *)0x0) {
            puVar22 = *(uint **)(unaff_r7 + 0x60);
            unaff_r6 = (uint *)0x0;
            goto LAB_0c82efee;
          }
          *puVar4 = uVar7;
          puVar4[1] = 0;
          puVar4[2] = *unaff_r4;
          *unaff_r4 = (uint)puVar4;
          uVar10 = puVar4[1];
          puVar22 = *(uint **)(unaff_r7 + 0x60);
          uVar7 = *(int *)(unaff_r7 + 0xc) + uVar10;
        }
        else {
          uVar10 = puVar4[1];
          uVar7 = (int)unaff_r6 + uVar10;
          if (*puVar4 < uVar7) goto LAB_0c82f124;
        }
        puVar4[1] = uVar7;
        unaff_r6 = (uint *)((int)puVar4 + uVar10 + 0xc);
        goto LAB_0c82efee;
      }
    }
  }
  goto LAB_0c82ea2c;
LAB_0c82f564:
  uVar27 = heapcheck();
  puVar25 = (uint *)((ulonglong)uVar27 >> 0x20);
  iVar15 = (int)uVar27;
  puStack_24 = puVar4;
  puStack_20 = unaff_r5;
  puStack_1c = unaff_r8;
  if (*(int *)(iVar15 + 0x68) == 0) {
    FUN_0c85475c(3,0x2cca0930,0x2cca091c,0x3e5);
    return;
  }
  uVar7 = *puVar22;
  if (uVar7 == 0) {
    puVar23 = (undefined1 *)((int)&uStack_40 + 1);
    uStack_40 = 0;
  }
  else {
    uVar10 = func_0x0c4c85b0(uVar7);
    if (uVar10 < 0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar10 << 1));
      puVar23 = (undefined1 *)((int)&uStack_40 + uVar10 + 1);
      if (uVar10 == 0) goto LAB_0c82f5d0;
      uVar12 = (int)&uStack_40 + 1;
    }
    else {
      uVar8 = uVar10 + 0x10 & 0xfffffff0;
      uVar12 = FUN_0c689664(uVar8);
      uStack_40 = uVar8 | 1;
      puVar23 = (undefined1 *)(uVar12 + uVar10);
      uStack_3c = uVar10;
      uStack_38 = uVar12;
    }
    func_0x0c4c7d80(uVar12,uVar7,uVar10);
  }
LAB_0c82f5d0:
  *puVar23 = 0;
  FUN_0c85a7d4(0,puVar25,&uStack_40,puVar9);
  if ((int)(uStack_40 << 0x1f) < 0) {
    FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
  }
  fusion_center_page_control_next(iVar15 + 0xf4);
  if ((int)((uint)(byte)*puVar25 << 0x1f) < 0) {
    uVar7 = puVar25[1];
    uVar10 = puVar25[2];
    if (uVar7 < 0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)(uVar7 << 1));
      uVar12 = (int)&uStack_40 + 1;
    }
    else {
      if (0xffffffef < uVar7) goto LAB_0c82f8d6;
      uVar8 = uVar7 + 0x10 & 0xfffffff0;
      uVar12 = FUN_0c689664(uVar8);
      uStack_40 = uVar8 | 1;
      uStack_3c = uVar7;
      uStack_38 = uVar12;
    }
    func_0x0c4c7d80(uVar12,uVar10,uVar7 + 1);
  }
  else {
    uStack_40 = *puVar25;
    uStack_3c = puVar25[1];
    uStack_38 = puVar25[2];
  }
  uStack_34 = *puVar22;
  piStack_30 = (int *)puVar22[1];
  if (piStack_30 != (int *)0x0) {
    piVar20 = piStack_30 + 1;
    do {
      ExclusiveAccess(piVar20);
      bVar2 = (bool)hasExclusiveAccess(piVar20);
    } while (!bVar2);
    *piVar20 = *piVar20 + 1;
  }
  puVar25 = *(uint **)(iVar15 + 0xec);
  puStack_2c = puVar9;
  if (puVar25 < *(uint **)(iVar15 + 0xf0)) {
    if (puVar25 != (uint *)0x0) {
      *puVar25 = uStack_40;
      puVar25[1] = uStack_3c;
      puVar25[2] = uStack_38;
      uStack_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      puVar25[3] = uStack_34;
      puVar25[4] = (uint)piStack_30;
      puVar25[5] = (uint)puVar9;
      *(uint **)(iVar15 + 0xec) = puVar25 + 6;
      goto joined_r0x0c82f65e;
    }
    *(undefined4 *)(iVar15 + 0xec) = 0x18;
    goto LAB_0c82f79c;
  }
  puVar22 = *(uint **)(iVar15 + 0xe8);
  iVar3 = (int)puVar25 - (int)puVar22;
  uVar7 = (iVar3 >> 3) * -0x55555555 + 1;
  if (0xaaaaaaa < uVar7) {
LAB_0c82f8d6:
    heapcheck();
    *(uint *)(((uint)puVar25 >> 5) + 0xc) = (uint)puVar25 >> 7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar10 = (int)*(uint **)(iVar15 + 0xf0) - (int)puVar22;
  iVar21 = (int)uVar10 >> 3;
  if (uVar10 < 0x7fffffe1) {
    if ((uint)(iVar21 * 0x55555556) < uVar7) {
      iVar21 = iVar3 + 0x18;
      goto LAB_0c82f83a;
    }
    if (iVar21 * 0x55555556 != 0) {
      iVar21 = iVar21 << 4;
      goto LAB_0c82f83a;
    }
    iVar5 = 0;
    uVar7 = 0;
  }
  else {
    iVar21 = -0x10;
LAB_0c82f83a:
    iVar5 = FUN_0c689664(iVar21);
    puVar22 = *(uint **)(iVar15 + 0xe8);
    puVar25 = *(uint **)(iVar15 + 0xec);
    uVar7 = iVar21 + iVar5;
  }
  uVar10 = uStack_34;
  puVar4 = (uint *)(iVar5 + iVar3);
  if (puVar4 != (uint *)0x0) {
    puVar4[4] = (uint)piStack_30;
    uStack_34 = 0;
    piStack_30 = (int *)0x0;
    puVar4[3] = uVar10;
    puVar4[5] = (uint)puStack_2c;
    *puVar4 = uStack_40;
    puVar4[1] = uStack_3c;
    puVar4[2] = uStack_38;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
  }
  puVar9 = puVar4 + 6;
  puVar16 = puVar25;
  puVar18 = puVar4;
  if (puVar25 == puVar22) goto LAB_0c82f8b6;
  do {
    puVar17 = puVar16 + -6;
    uVar10 = puVar16[-5];
    uVar12 = puVar16[-4];
    puVar18[-6] = *puVar17;
    puVar18[-5] = uVar10;
    puVar18[-4] = uVar12;
    *puVar17 = 0;
    puVar16[-5] = 0;
    uVar10 = puVar16[-2];
    puVar16[-4] = 0;
    puVar18[-3] = puVar16[-3];
    puVar18[-2] = uVar10;
    puVar16[-3] = 0;
    puVar16[-2] = 0;
    puVar18[-1] = puVar16[-1];
    puVar16 = puVar17;
    puVar18 = puVar18 + -6;
  } while (puVar17 != puVar22);
  iVar3 = -0x18 - (int)puVar22;
  puVar22 = *(uint **)(iVar15 + 0xe8);
  puVar18 = *(uint **)(iVar15 + 0xec);
  iVar21 = *(int *)(iVar15 + 0xf0);
  *(uint **)(iVar15 + 0xe8) =
       puVar4 + ((((uint)((int)puVar25 + iVar3) >> 3) * 0xaaaaaab & 0x1fffffff) + 1) * -6;
  *(uint *)(iVar15 + 0xf0) = uVar7;
  *(uint **)(iVar15 + 0xec) = puVar9;
  if (puVar22 == puVar18) goto LAB_0c82f8c2;
  do {
    while( true ) {
      piVar20 = (int *)puVar18[-2];
      puVar4 = puVar18 + -6;
      if ((piVar20 != (int *)0x0) && (iVar3 = piVar20[1], piVar20[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piVar20 + 8))();
        FUN_0c15ca60(piVar20);
      }
      if ((int)((uint)(byte)*puVar4 << 0x1f) < 0) break;
      puVar18 = puVar4;
      if (puVar4 == puVar22) goto LAB_0c82f790;
    }
    FUN_0c688864(puVar18[-4],*puVar4 & 0xfffffffe);
    puVar18 = puVar4;
  } while (puVar4 != puVar22);
LAB_0c82f790:
  do {
    FUN_0c688864(puVar22,iVar21 - (int)puVar22);
LAB_0c82f79c:
    do {
      piVar20 = piStack_30;
      if ((piStack_30 != (int *)0x0) &&
         (iVar3 = piStack_30[1], piStack_30[1] = iVar3 + -1, iVar3 == 0)) {
        (**(code **)(*piStack_30 + 8))(piStack_30);
        FUN_0c15ca60(piVar20);
      }
joined_r0x0c82f65e:
      if ((int)(uStack_40 << 0x1f) < 0) {
        FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
      }
      FUN_0c21cdc4(iVar15 + 0xf4);
      iVar3 = FUN_0c2215a4(iVar15 + 0x78);
      if (iVar3 == 0) {
        return;
      }
      FUN_0c85475c(3,0x2cc960e0,0x2cca091c,0x3ef,0x2cca09e8,0x2cca096c,0x2cb343d8,0x2cca0960);
      puVar4 = (uint *)0xc82f8b7;
      FUN_0c124180(0x2cca0438,0x3ef,0);
LAB_0c82f8b6:
      iVar21 = *(int *)(iVar15 + 0xf0);
      *(uint **)(iVar15 + 0xec) = puVar9;
      *(uint *)(iVar15 + 0xf0) = uVar7;
      *(uint **)(iVar15 + 0xe8) = puVar4;
LAB_0c82f8c2:
    } while (puVar22 == (uint *)0x0);
  } while( true );
LAB_0c82f0c8:
  unaff_r6 = (uint *)0x0;
  puVar4 = (uint *)0x0;
  uVar10 = 0xc82f0d5;
  FUN_0c124180(0x2cc8eadc,0x4a4);
LAB_0c82f0d4:
  uVar7 = (*(int *)(unaff_r7 + 4) - *(int *)(unaff_r7 + 8)) + (int)unaff_r6;
  if (uVar10 < uVar7) goto LAB_0c82f02e;
  puVar4[1] = uVar7;
LAB_0c82f0e2:
  unaff_r6 = *(uint **)(unaff_r7 + 0xc);
  goto LAB_0c82efee;
LAB_0c82f02e:
  uVar7 = *(int *)(unaff_r7 + 4) + (int)unaff_r6;
  if (uVar10 < uVar7) goto code_r0x0c82f038;
  goto LAB_0c82f074;
code_r0x0c82f038:
  param_2 = (uint *)unaff_r4[1];
  if ((uint *)unaff_r4[1] < unaff_r6) {
    param_2 = unaff_r6;
  }
  if (unaff_r4[3] == 0) {
    *(uint **)(unaff_r7 + 4) = param_2;
    uVar7 = FUN_0c689664(1);
    param_2 = *(uint **)(unaff_r7 + 4);
    unaff_r4[3] = uVar7;
    unaff_r4[4] = uVar7;
  }
  param_1 = param_2 + 3;
  in_ZR = param_1 == (uint *)0x0;
  goto code_r0x0c82f04e;
LAB_0c82f0e6:
  puVar22 = *(uint **)(unaff_r7 + 0x60);
  unaff_r6 = param_1;
  goto LAB_0c82efee;
}


