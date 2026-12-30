// FUN_0c62adc8 @ 0xc62adc8  (thumb)

int FUN_0c62adc8(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  uint3 uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  uint uVar11;
  byte bVar12;
  int unaff_r4;
  int iVar13;
  byte *pbVar14;
  int unaff_r5;
  undefined1 *puVar15;
  int unaff_r7;
  int unaff_r8;
  byte *pbVar16;
  byte *pbVar17;
  int iVar18;
  int unaff_r11;
  undefined1 in_ZR;
  undefined1 in_CY;
  bool bVar19;
  
  do {
    if ((bool)in_CY && !(bool)in_ZR) {
      FUN_0c60b8d8();
    }
    *(int *)(unaff_r7 + 0x14) = unaff_r8 + unaff_r4;
    iVar18 = unaff_r11 + 1;
    FUN_0c60c250();
    iVar9 = iVar18;
    switch(param_1) {
    case 0:
    case 1:
      iVar9 = unaff_r5;
      if (7 < unaff_r5) {
        iVar9 = 8;
      }
      pbVar16 = (byte *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x14));
      *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x2c);
      if (iVar9 + -1 < 0) {
        uVar11 = 0;
        uVar8 = 0;
code_r0x0c62b104:
        if (unaff_r5 < 8) goto code_r0x0c62b10a;
code_r0x0c62b32a:
        if (unaff_r5 != 8) {
code_r0x0c62afc4:
          bVar12 = 0;
code_r0x0c62afc6:
          if (*(int *)(unaff_r7 + 0xc) == 0) goto code_r0x0c62b346;
code_r0x0c62afce:
          *(int *)(unaff_r7 + 0xc) = unaff_r11;
          *(uint *)(unaff_r7 + 4) = uVar8;
          *(uint *)(unaff_r7 + 8) = uVar11;
          pbVar14 = pbVar16 + 7;
          do {
            if (bVar12 != pbVar14[1]) {
              FUN_0c60b864();
            }
            pbVar17 = pbVar14 + (2 - (int)pbVar16);
            pbVar14 = pbVar14 + 1;
          } while ((int)pbVar17 < unaff_r5);
          unaff_r11 = *(int *)(unaff_r7 + 0xc);
        }
code_r0x0c62b00a:
        FUN_0c609dbc();
      }
      else {
        if (*(int *)(unaff_r7 + 0x2c) == 0) {
          bVar12 = pbVar16[unaff_r5 - iVar9];
          uVar11 = (uint)bVar12;
          iVar13 = unaff_r5 + -1;
          if (iVar9 != 1) {
            uVar11 = (uint)CONCAT11(bVar12,pbVar16[iVar13 - (iVar9 + -2)]);
            if (iVar9 != 2) {
              uVar8 = 0;
              uVar5 = CONCAT21(CONCAT11(bVar12,pbVar16[iVar13 - (iVar9 + -2)]),
                               pbVar16[iVar13 - (iVar9 + -3)]);
              uVar11 = (uint)uVar5;
              if (iVar9 != 3) {
                uVar8 = 0;
                uVar11 = CONCAT31(uVar5,pbVar16[iVar13 - (iVar9 + -4)]);
                if (iVar9 != 4) {
                  uVar8 = (uint)bVar12;
                  uVar1 = uVar11 << 8;
                  uVar11 = pbVar16[iVar13 - (iVar9 + -5)] | uVar1;
                  if (iVar9 != 5) {
                    uVar8 = uVar8 << 8 | uVar1 >> 0x18;
                    uVar1 = uVar11 << 8;
                    uVar11 = pbVar16[iVar13 - (iVar9 + -6)] | uVar1;
                    if (iVar9 != 6) {
                      if (unaff_r5 != 7) {
                        uVar8 = (uVar8 << 8 | uVar1 >> 0x18) << 8 | (uVar11 << 8) >> 0x18;
                        uVar11 = (uint)pbVar16[iVar13] |
                                 ((uint)pbVar16[iVar13 - (iVar9 + -7)] | uVar11 << 8) << 8;
                        goto code_r0x0c62afb4;
                      }
                      goto code_r0x0c62b10a;
                    }
                  }
                }
              }
              goto code_r0x0c62b104;
            }
          }
          uVar8 = 0;
          if (unaff_r5 < 8) goto code_r0x0c62b10a;
          if (unaff_r5 == 8) goto code_r0x0c62b00a;
          bVar12 = 0;
code_r0x0c62b346:
          *(int *)(unaff_r7 + 0xc) = unaff_r11;
          *(uint *)(unaff_r7 + 4) = uVar8;
          *(uint *)(unaff_r7 + 8) = uVar11;
          pbVar14 = pbVar16 + unaff_r5 + -8;
          do {
            if (pbVar14[-1] != bVar12) {
              FUN_0c60b864();
            }
            iVar9 = 1 - (int)pbVar14;
            pbVar14 = pbVar14 + -1;
          } while ((int)(pbVar16 + iVar9 + unaff_r5) < unaff_r5);
          unaff_r11 = *(int *)(unaff_r7 + 0xc);
          goto code_r0x0c62b00a;
        }
        bVar12 = pbVar16[iVar9 + -1];
        uVar11 = (uint)bVar12;
        if (iVar9 == 1) {
          if (unaff_r5 < 8) goto code_r0x0c62b10a;
          if (unaff_r5 == 8) goto code_r0x0c62b00a;
code_r0x0c62b3e8:
          uVar8 = 0;
          bVar12 = 0;
          goto code_r0x0c62afce;
        }
        uVar11 = (uint)CONCAT11(bVar12,pbVar16[iVar9 + -2]);
        if (iVar9 == 2) {
          if (unaff_r5 < 8) goto code_r0x0c62b10a;
          if (unaff_r5 != 8) goto code_r0x0c62b3e8;
          goto code_r0x0c62b00a;
        }
        uVar5 = CONCAT21(CONCAT11(bVar12,pbVar16[iVar9 + -2]),pbVar16[iVar9 + -3]);
        uVar11 = (uint)uVar5;
        uVar8 = 0;
        if (iVar9 != 3) {
          uVar11 = CONCAT31(uVar5,pbVar16[iVar9 + -4]);
          if (iVar9 == 4) goto code_r0x0c62b322;
          uVar8 = (uint)bVar12;
          uVar1 = uVar11 << 8;
          uVar11 = pbVar16[iVar9 + -5] | uVar1;
          if (iVar9 == 5) goto code_r0x0c62b322;
          uVar8 = uVar8 << 8 | uVar1 >> 0x18;
          uVar1 = uVar11 << 8;
          uVar11 = pbVar16[iVar9 + -6] | uVar1;
          if (iVar9 == 6) goto code_r0x0c62b322;
          if (unaff_r5 == 7) goto code_r0x0c62b10a;
          uVar8 = (uVar8 << 8 | uVar1 >> 0x18) << 8 | (uVar11 << 8) >> 0x18;
          uVar11 = (uint)*pbVar16 | ((uint)pbVar16[iVar9 + -7] | uVar11 << 8) << 8;
code_r0x0c62afb4:
          if (unaff_r5 < 8) goto code_r0x0c62b10a;
          if (unaff_r5 == 8) goto code_r0x0c62b00a;
          if ((param_1 == 1) || (-1 < (int)uVar8)) goto code_r0x0c62afc4;
          bVar12 = 0xff;
          goto code_r0x0c62afc6;
        }
code_r0x0c62b322:
        if (7 < unaff_r5) goto code_r0x0c62b32a;
code_r0x0c62b10a:
        if (param_1 == 1) goto code_r0x0c62b00a;
        FUN_0c609dbc();
      }
      iVar13 = *(int *)(unaff_r7 + 0x14);
      cVar2 = **(char **)(unaff_r7 + 0x18);
      break;
    case 2:
      puVar10 = (undefined1 *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x14));
      if (*(int *)(unaff_r7 + 0x2c) == 1) {
        if (unaff_r5 != 0) {
          iVar9 = unaff_r5 + -1;
          do {
            iVar13 = (unaff_r5 + -1) - iVar9;
            puVar6 = (undefined1 *)((unaff_r7 + 0x37 + unaff_r5) - iVar9);
            bVar19 = iVar9 != 0;
            iVar9 = iVar9 + -1;
            *puVar6 = puVar10[iVar13];
          } while (bVar19);
          goto code_r0x0c62b0be;
        }
code_r0x0c62b0c4:
        uVar7 = (undefined4)*(undefined8 *)(unaff_r7 + 0x38);
      }
      else {
        puVar6 = (undefined1 *)(unaff_r5 + unaff_r7 + 0x37);
        if (unaff_r5 == 0) goto code_r0x0c62b0c4;
        puVar15 = puVar10 + unaff_r5;
        do {
          uVar3 = *puVar10;
          puVar10 = puVar10 + 1;
          *puVar6 = uVar3;
          puVar6 = puVar6 + -1;
        } while (puVar10 != puVar15);
code_r0x0c62b0be:
        if (unaff_r5 != 4) goto code_r0x0c62b0c4;
        uVar7 = FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x38));
      }
      FUN_0c609da0(uVar7);
      iVar13 = *(int *)(unaff_r7 + 0x14);
      cVar2 = **(char **)(unaff_r7 + 0x18);
      break;
    case 3:
      FUN_0c609ddc();
    default:
      iVar9 = unaff_r11 + 2;
      iVar13 = *(int *)(unaff_r7 + 0x14);
      cVar2 = **(char **)(unaff_r7 + 0x18);
joined_r0x0c62b062:
      if (cVar2 != '\0') goto LAB_0c62ada2;
      goto LAB_0c62aed6;
    case 4:
      iVar9 = unaff_r5;
      if (7 < unaff_r5) {
        iVar9 = 8;
      }
      pbVar16 = (byte *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x14));
      uVar8 = *(uint *)(unaff_r7 + 0x2c);
      if (iVar9 + -1 < 0) {
        if (8 < unaff_r5) {
          iVar13 = *(int *)(unaff_r7 + 0x14);
          if (uVar8 == 0) goto LAB_0c62b2a2;
          uVar8 = 0;
LAB_0c62b394:
          *(uint *)(unaff_r7 + 0xc) = uVar8;
          *(int *)(unaff_r7 + 8) = iVar13;
          pbVar14 = pbVar16 + 7;
          do {
            if (pbVar14[1] != 0) {
              FUN_0c60b864();
            }
            pbVar17 = pbVar14 + (2 - (int)pbVar16);
            pbVar14 = pbVar14 + 1;
          } while ((int)pbVar17 < unaff_r5);
          iVar13 = *(int *)(unaff_r7 + 8);
          uVar8 = *(uint *)(unaff_r7 + 0xc);
          goto LAB_0c62ae98;
        }
        iVar13 = *(int *)(unaff_r7 + 0x14);
      }
      else {
        if (uVar8 == 0) {
          uVar8 = (uint)pbVar16[unaff_r5 - iVar9];
          iVar13 = unaff_r5 + -1;
          if (iVar9 != 1) {
            uVar4 = CONCAT11(pbVar16[unaff_r5 - iVar9],pbVar16[iVar13 - (iVar9 + -2)]);
            uVar8 = (uint)uVar4;
            if (iVar9 != 2) {
              uVar5 = CONCAT21(uVar4,pbVar16[iVar13 - (iVar9 + -3)]);
              uVar8 = (uint)uVar5;
              if (iVar9 != 3) {
                uVar8 = CONCAT31(uVar5,pbVar16[iVar13 - (iVar9 + -4)]);
                if (iVar9 != 4) {
                  uVar8 = (uint)pbVar16[iVar13 - (iVar9 + -5)] | uVar8 << 8;
                  if (iVar9 != 5) {
                    uVar8 = (uint)pbVar16[iVar13 - (iVar9 + -6)] | uVar8 << 8;
                    if (iVar9 != 6) {
                      uVar11 = (uint)pbVar16[iVar13 - (iVar9 + -7)];
                      uVar8 = uVar11 | uVar8 << 8;
                      if (unaff_r5 != 7) {
                        uVar11 = (uint)pbVar16[iVar13];
                      }
                      if (unaff_r5 != 7) {
                        uVar8 = uVar11 | uVar8 << 8;
                      }
                    }
                  }
                }
              }
            }
          }
          iVar13 = *(int *)(unaff_r7 + 0x14) + uVar8;
          if (8 < unaff_r5) {
LAB_0c62b2a2:
            *(uint *)(unaff_r7 + 0xc) = uVar8;
            *(int *)(unaff_r7 + 8) = iVar13;
            pbVar14 = pbVar16 + unaff_r5 + -8;
            do {
              if (pbVar14[-1] != 0) {
                FUN_0c60b864();
              }
              iVar9 = 1 - (int)pbVar14;
              pbVar14 = pbVar14 + -1;
            } while ((int)(pbVar16 + iVar9 + unaff_r5) < unaff_r5);
            iVar13 = *(int *)(unaff_r7 + 8);
            uVar8 = *(uint *)(unaff_r7 + 0xc);
          }
        }
        else {
          uVar8 = (uint)pbVar16[iVar9 + -1];
          if (iVar9 != 1) {
            uVar4 = CONCAT11(pbVar16[iVar9 + -1],pbVar16[iVar9 + -2]);
            uVar8 = (uint)uVar4;
            if (iVar9 != 2) {
              uVar5 = CONCAT21(uVar4,pbVar16[iVar9 + -3]);
              uVar8 = (uint)uVar5;
              if (iVar9 != 3) {
                uVar8 = CONCAT31(uVar5,pbVar16[iVar9 + -4]);
                if (iVar9 != 4) {
                  uVar8 = (uint)pbVar16[iVar9 + -5] | uVar8 << 8;
                  if (iVar9 != 5) {
                    uVar8 = (uint)pbVar16[iVar9 + -6] | uVar8 << 8;
                    if ((iVar9 != 6) &&
                       (uVar8 = (uint)pbVar16[iVar9 + -7] | uVar8 << 8, unaff_r5 != 7)) {
                      uVar8 = (uint)*pbVar16 | uVar8 << 8;
                    }
                  }
                }
              }
            }
          }
          iVar13 = *(int *)(unaff_r7 + 0x14) + uVar8;
          if (8 < unaff_r5) goto LAB_0c62b394;
        }
LAB_0c62ae98:
        if ((uint)((*(int *)(unaff_r7 + 0x1c) - unaff_r5) - *(int *)(unaff_r7 + 0x14)) < uVar8) {
          FUN_0c60b8d8();
        }
      }
      FUN_0c609ddc();
      iVar9 = unaff_r11 + 2;
      *(int *)(unaff_r7 + 0x14) = iVar13;
      unaff_r11 = iVar18;
    case 6:
    case 7:
    case 8:
      iVar13 = *(int *)(unaff_r7 + 0x14);
      cVar2 = **(char **)(unaff_r7 + 0x18);
      iVar18 = unaff_r11;
      goto joined_r0x0c62b062;
    case 5:
      iVar13 = *(int *)(unaff_r7 + 0x14);
      iVar9 = func_0x0c4c85b0(*(int *)(unaff_r7 + 0x10) + iVar13);
      uVar8 = iVar13 + iVar9;
      if (*(uint *)(unaff_r7 + 0x1c) <= uVar8) {
        FUN_0c60b8d8();
      }
      FUN_0c609ddc();
      iVar9 = unaff_r11 + 2;
      *(uint *)(unaff_r7 + 0x14) = uVar8 + 1;
      iVar13 = *(int *)(unaff_r7 + 0x14);
      cVar2 = **(char **)(unaff_r7 + 0x18);
      goto joined_r0x0c62b062;
    }
    iVar9 = unaff_r11 + 2;
    if (cVar2 == '\0') {
LAB_0c62aed6:
      FUN_0c609dbc();
      return iVar9;
    }
LAB_0c62ada2:
    unaff_r4 = iVar13 + unaff_r5;
    param_1 = FUN_0c62ac84(unaff_r7 + 0x28,unaff_r4,unaff_r7 + 0x18,unaff_r7 + 0x20);
    unaff_r5 = *(int *)(unaff_r7 + 0x20);
    unaff_r8 = *(int *)(unaff_r7 + 0x24);
    uVar8 = *(int *)(unaff_r7 + 0x1c) - unaff_r4;
    in_CY = uVar8 <= (uint)(unaff_r8 + unaff_r5);
    in_ZR = unaff_r8 + unaff_r5 == uVar8;
    unaff_r11 = iVar18;
  } while( true );
}


