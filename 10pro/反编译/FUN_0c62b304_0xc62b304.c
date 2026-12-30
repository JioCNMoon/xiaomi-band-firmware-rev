// FUN_0c62b304 @ 0xc62b304  (thumb)

int FUN_0c62b304(undefined4 param_1,int param_2,int param_3,undefined1 *param_4)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  ushort uVar4;
  uint3 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  int unaff_r5;
  undefined1 *puVar15;
  int unaff_r7;
  byte *pbVar16;
  byte *pbVar17;
  int unaff_r9;
  int unaff_r11;
  bool bVar18;
  
code_r0x0c62b304:
  do {
    iVar9 = -param_3;
    puVar8 = (undefined1 *)((param_2 + unaff_r5) - param_3);
    bVar18 = param_3 != 0;
    param_3 = param_3 + -1;
    *puVar8 = param_4[iVar9];
  } while (bVar18);
LAB_0c62b0be:
  if (unaff_r5 == 4) {
    uVar7 = FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x38));
    goto LAB_0c62b0c8;
  }
LAB_0c62b0c4:
  uVar7 = (undefined4)*(undefined8 *)(unaff_r7 + 0x38);
LAB_0c62b0c8:
  FUN_0c609da0(uVar7);
  iVar9 = unaff_r11 + 2;
  cVar3 = **(char **)(unaff_r7 + 0x18);
  iVar13 = *(int *)(unaff_r7 + 0x14) + unaff_r5;
  unaff_r11 = unaff_r9;
joined_r0x0c62b0e0:
  if (cVar3 == '\0') {
    FUN_0c609dbc();
    return iVar9;
  }
  iVar6 = FUN_0c62ac84(unaff_r7 + 0x28,iVar13,unaff_r7 + 0x18,unaff_r7 + 0x20);
  unaff_r5 = *(int *)(unaff_r7 + 0x20);
  iVar9 = *(int *)(unaff_r7 + 0x24);
  if ((uint)(*(int *)(unaff_r7 + 0x1c) - iVar13) < (uint)(iVar9 + unaff_r5)) {
    FUN_0c60b8d8();
  }
  *(int *)(unaff_r7 + 0x14) = iVar9 + iVar13;
  unaff_r9 = unaff_r11 + 1;
  FUN_0c60c250();
  iVar9 = unaff_r9;
  switch(iVar6) {
  case 0:
  case 1:
    iVar9 = unaff_r5;
    if (7 < unaff_r5) {
      iVar9 = 8;
    }
    pbVar16 = (byte *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x14));
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x2c);
    if (iVar9 + -1 < 0) {
      uVar10 = 0;
      uVar12 = 0;
LAB_0c62b104:
      if (unaff_r5 < 8) goto LAB_0c62b10a;
LAB_0c62b32a:
      if (unaff_r5 != 8) {
LAB_0c62afc4:
        bVar11 = 0;
LAB_0c62afc6:
        if (*(int *)(unaff_r7 + 0xc) == 0) goto LAB_0c62b346;
LAB_0c62afce:
        *(int *)(unaff_r7 + 0xc) = unaff_r11;
        *(uint *)(unaff_r7 + 4) = uVar12;
        *(uint *)(unaff_r7 + 8) = uVar10;
        pbVar14 = pbVar16 + 7;
        do {
          if (bVar11 != pbVar14[1]) {
            FUN_0c60b864();
          }
          pbVar17 = pbVar14 + (2 - (int)pbVar16);
          pbVar14 = pbVar14 + 1;
        } while ((int)pbVar17 < unaff_r5);
        unaff_r11 = *(int *)(unaff_r7 + 0xc);
      }
LAB_0c62b00a:
      FUN_0c609dbc();
    }
    else {
      if (*(int *)(unaff_r7 + 0x2c) == 0) {
        bVar11 = pbVar16[unaff_r5 - iVar9];
        uVar10 = (uint)bVar11;
        iVar13 = unaff_r5 + -1;
        if (iVar9 != 1) {
          uVar10 = (uint)CONCAT11(bVar11,pbVar16[iVar13 - (iVar9 + -2)]);
          if (iVar9 != 2) {
            uVar12 = 0;
            uVar5 = CONCAT21(CONCAT11(bVar11,pbVar16[iVar13 - (iVar9 + -2)]),
                             pbVar16[iVar13 - (iVar9 + -3)]);
            uVar10 = (uint)uVar5;
            if (iVar9 != 3) {
              uVar12 = 0;
              uVar10 = CONCAT31(uVar5,pbVar16[iVar13 - (iVar9 + -4)]);
              if (iVar9 != 4) {
                uVar12 = (uint)bVar11;
                uVar1 = uVar10 << 8;
                uVar10 = pbVar16[iVar13 - (iVar9 + -5)] | uVar1;
                if (iVar9 != 5) {
                  uVar12 = uVar12 << 8 | uVar1 >> 0x18;
                  uVar1 = uVar10 << 8;
                  uVar10 = pbVar16[iVar13 - (iVar9 + -6)] | uVar1;
                  if (iVar9 != 6) {
                    if (unaff_r5 != 7) {
                      uVar12 = (uVar12 << 8 | uVar1 >> 0x18) << 8 | (uVar10 << 8) >> 0x18;
                      uVar10 = (uint)pbVar16[iVar13] |
                               ((uint)pbVar16[iVar13 - (iVar9 + -7)] | uVar10 << 8) << 8;
                      goto LAB_0c62afb4;
                    }
                    goto LAB_0c62b10a;
                  }
                }
              }
            }
            goto LAB_0c62b104;
          }
        }
        uVar12 = 0;
        if (unaff_r5 < 8) goto LAB_0c62b10a;
        if (unaff_r5 == 8) goto LAB_0c62b00a;
        bVar11 = 0;
LAB_0c62b346:
        *(int *)(unaff_r7 + 0xc) = unaff_r11;
        *(uint *)(unaff_r7 + 4) = uVar12;
        *(uint *)(unaff_r7 + 8) = uVar10;
        pbVar14 = pbVar16 + unaff_r5 + -8;
        do {
          if (pbVar14[-1] != bVar11) {
            FUN_0c60b864();
          }
          iVar9 = 1 - (int)pbVar14;
          pbVar14 = pbVar14 + -1;
        } while ((int)(pbVar16 + iVar9 + unaff_r5) < unaff_r5);
        unaff_r11 = *(int *)(unaff_r7 + 0xc);
        goto LAB_0c62b00a;
      }
      bVar11 = pbVar16[iVar9 + -1];
      uVar10 = (uint)bVar11;
      if (iVar9 == 1) {
        if (unaff_r5 < 8) goto LAB_0c62b10a;
        if (unaff_r5 == 8) goto LAB_0c62b00a;
LAB_0c62b3e8:
        uVar12 = 0;
        bVar11 = 0;
        goto LAB_0c62afce;
      }
      uVar10 = (uint)CONCAT11(bVar11,pbVar16[iVar9 + -2]);
      if (iVar9 == 2) {
        if (unaff_r5 < 8) goto LAB_0c62b10a;
        if (unaff_r5 != 8) goto LAB_0c62b3e8;
        goto LAB_0c62b00a;
      }
      uVar5 = CONCAT21(CONCAT11(bVar11,pbVar16[iVar9 + -2]),pbVar16[iVar9 + -3]);
      uVar10 = (uint)uVar5;
      uVar12 = 0;
      if (iVar9 != 3) {
        uVar10 = CONCAT31(uVar5,pbVar16[iVar9 + -4]);
        if (iVar9 == 4) goto LAB_0c62b322;
        uVar12 = (uint)bVar11;
        uVar1 = uVar10 << 8;
        uVar10 = pbVar16[iVar9 + -5] | uVar1;
        if (iVar9 == 5) goto LAB_0c62b322;
        uVar12 = uVar12 << 8 | uVar1 >> 0x18;
        uVar1 = uVar10 << 8;
        uVar10 = pbVar16[iVar9 + -6] | uVar1;
        if (iVar9 == 6) goto LAB_0c62b322;
        if (unaff_r5 == 7) goto LAB_0c62b10a;
        uVar12 = (uVar12 << 8 | uVar1 >> 0x18) << 8 | (uVar10 << 8) >> 0x18;
        uVar10 = (uint)*pbVar16 | ((uint)pbVar16[iVar9 + -7] | uVar10 << 8) << 8;
LAB_0c62afb4:
        if (unaff_r5 < 8) goto LAB_0c62b10a;
        if (unaff_r5 == 8) goto LAB_0c62b00a;
        if ((iVar6 == 1) || (-1 < (int)uVar12)) goto LAB_0c62afc4;
        bVar11 = 0xff;
        goto LAB_0c62afc6;
      }
LAB_0c62b322:
      if (7 < unaff_r5) goto LAB_0c62b32a;
LAB_0c62b10a:
      if (iVar6 == 1) goto LAB_0c62b00a;
      FUN_0c609dbc();
    }
    iVar13 = *(int *)(unaff_r7 + 0x14);
    cVar3 = **(char **)(unaff_r7 + 0x18);
    break;
  case 2:
    goto code_r0x0c62b08e;
  case 3:
    FUN_0c609ddc();
  default:
    iVar9 = unaff_r11 + 2;
    cVar3 = **(char **)(unaff_r7 + 0x18);
    iVar13 = *(int *)(unaff_r7 + 0x14) + unaff_r5;
    unaff_r11 = unaff_r9;
    goto joined_r0x0c62b0e0;
  case 4:
    iVar9 = unaff_r5;
    if (7 < unaff_r5) {
      iVar9 = 8;
    }
    pbVar16 = (byte *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x14));
    uVar12 = *(uint *)(unaff_r7 + 0x2c);
    if (iVar9 + -1 < 0) {
      if (8 < unaff_r5) {
        iVar13 = *(int *)(unaff_r7 + 0x14);
        if (uVar12 == 0) goto LAB_0c62b2a2;
        uVar12 = 0;
LAB_0c62b394:
        *(uint *)(unaff_r7 + 0xc) = uVar12;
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
        uVar12 = *(uint *)(unaff_r7 + 0xc);
        goto LAB_0c62ae98;
      }
      iVar13 = *(int *)(unaff_r7 + 0x14);
    }
    else {
      if (uVar12 == 0) {
        uVar12 = (uint)pbVar16[unaff_r5 - iVar9];
        iVar13 = unaff_r5 + -1;
        if (iVar9 != 1) {
          uVar4 = CONCAT11(pbVar16[unaff_r5 - iVar9],pbVar16[iVar13 - (iVar9 + -2)]);
          uVar12 = (uint)uVar4;
          if (iVar9 != 2) {
            uVar5 = CONCAT21(uVar4,pbVar16[iVar13 - (iVar9 + -3)]);
            uVar12 = (uint)uVar5;
            if (iVar9 != 3) {
              uVar12 = CONCAT31(uVar5,pbVar16[iVar13 - (iVar9 + -4)]);
              if (iVar9 != 4) {
                uVar12 = (uint)pbVar16[iVar13 - (iVar9 + -5)] | uVar12 << 8;
                if (iVar9 != 5) {
                  uVar12 = (uint)pbVar16[iVar13 - (iVar9 + -6)] | uVar12 << 8;
                  if (iVar9 != 6) {
                    uVar10 = (uint)pbVar16[iVar13 - (iVar9 + -7)];
                    uVar12 = uVar10 | uVar12 << 8;
                    if (unaff_r5 != 7) {
                      uVar10 = (uint)pbVar16[iVar13];
                    }
                    if (unaff_r5 != 7) {
                      uVar12 = uVar10 | uVar12 << 8;
                    }
                  }
                }
              }
            }
          }
        }
        iVar13 = *(int *)(unaff_r7 + 0x14) + uVar12;
        if (8 < unaff_r5) {
LAB_0c62b2a2:
          *(uint *)(unaff_r7 + 0xc) = uVar12;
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
          uVar12 = *(uint *)(unaff_r7 + 0xc);
        }
      }
      else {
        uVar12 = (uint)pbVar16[iVar9 + -1];
        if (iVar9 != 1) {
          uVar4 = CONCAT11(pbVar16[iVar9 + -1],pbVar16[iVar9 + -2]);
          uVar12 = (uint)uVar4;
          if (iVar9 != 2) {
            uVar5 = CONCAT21(uVar4,pbVar16[iVar9 + -3]);
            uVar12 = (uint)uVar5;
            if (iVar9 != 3) {
              uVar12 = CONCAT31(uVar5,pbVar16[iVar9 + -4]);
              if (iVar9 != 4) {
                uVar12 = (uint)pbVar16[iVar9 + -5] | uVar12 << 8;
                if (iVar9 != 5) {
                  uVar12 = (uint)pbVar16[iVar9 + -6] | uVar12 << 8;
                  if ((iVar9 != 6) &&
                     (uVar12 = (uint)pbVar16[iVar9 + -7] | uVar12 << 8, unaff_r5 != 7)) {
                    uVar12 = (uint)*pbVar16 | uVar12 << 8;
                  }
                }
              }
            }
          }
        }
        iVar13 = *(int *)(unaff_r7 + 0x14) + uVar12;
        if (8 < unaff_r5) goto LAB_0c62b394;
      }
LAB_0c62ae98:
      if ((uint)((*(int *)(unaff_r7 + 0x1c) - unaff_r5) - *(int *)(unaff_r7 + 0x14)) < uVar12) {
        FUN_0c60b8d8();
      }
    }
    FUN_0c609ddc();
    iVar9 = unaff_r11 + 2;
    *(int *)(unaff_r7 + 0x14) = iVar13;
    unaff_r11 = unaff_r9;
    goto code_r0x0c62aec8;
  case 5:
    iVar13 = *(int *)(unaff_r7 + 0x14);
    iVar9 = func_0x0c4c85b0(*(int *)(unaff_r7 + 0x10) + iVar13);
    uVar12 = iVar13 + iVar9;
    if (*(uint *)(unaff_r7 + 0x1c) <= uVar12) {
      FUN_0c60b8d8();
    }
    FUN_0c609ddc();
    *(uint *)(unaff_r7 + 0x14) = uVar12 + 1;
    iVar13 = *(int *)(unaff_r7 + 0x14);
    cVar3 = **(char **)(unaff_r7 + 0x18);
    break;
  case 6:
  case 7:
  case 8:
    goto code_r0x0c62aec8;
  }
  iVar13 = iVar13 + unaff_r5;
  iVar9 = unaff_r11 + 2;
  unaff_r11 = unaff_r9;
  goto joined_r0x0c62b0e0;
code_r0x0c62aec8:
  cVar3 = **(char **)(unaff_r7 + 0x18);
  iVar13 = *(int *)(unaff_r7 + 0x14) + unaff_r5;
  goto joined_r0x0c62b0e0;
code_r0x0c62b08e:
  param_4 = (undefined1 *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x14));
  if (*(int *)(unaff_r7 + 0x2c) == 1) {
    if (unaff_r5 != 0) {
      param_3 = unaff_r5 + -1;
      param_2 = unaff_r7 + 0x37;
      param_4 = param_4 + param_3;
      goto code_r0x0c62b304;
    }
    goto LAB_0c62b0c4;
  }
  puVar8 = (undefined1 *)(unaff_r5 + unaff_r7 + 0x37);
  if (unaff_r5 != 0) goto code_r0x0c62b0aa;
  goto LAB_0c62b0c4;
code_r0x0c62b0aa:
  puVar15 = param_4 + unaff_r5;
  do {
    uVar2 = *param_4;
    param_4 = param_4 + 1;
    *puVar8 = uVar2;
    puVar8 = puVar8 + -1;
  } while (param_4 != puVar15);
  goto LAB_0c62b0be;
}


