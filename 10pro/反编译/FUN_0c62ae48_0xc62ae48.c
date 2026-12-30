// FUN_0c62ae48 @ 0xc62ae48  (thumb)

int FUN_0c62ae48(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  uint3 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  int unaff_r5;
  uint unaff_r6;
  byte *pbVar15;
  undefined1 *puVar16;
  int unaff_r7;
  int iVar17;
  byte *unaff_r8;
  byte *pbVar18;
  int unaff_r9;
  int unaff_r11;
  bool bVar19;
  
code_r0x0c62ae48:
  unaff_r6 = (uint)unaff_r8[param_2] | unaff_r6 << 8;
  if (param_4 != 4) {
    unaff_r6 = (uint)unaff_r8[param_4 + -5] | unaff_r6 << 8;
    if (param_4 != 5) {
      unaff_r6 = (uint)unaff_r8[param_4 + -6] | unaff_r6 << 8;
      if ((param_4 != 6) && (unaff_r6 = (uint)unaff_r8[param_4 + -7] | unaff_r6 << 8, unaff_r5 != 7)
         ) {
        unaff_r6 = (uint)*unaff_r8 | unaff_r6 << 8;
      }
    }
  }
LAB_0c62ae8c:
  iVar13 = *(int *)(unaff_r7 + 0x14) + unaff_r6;
  if (8 < unaff_r5) goto LAB_0c62b394;
LAB_0c62ae98:
  iVar6 = unaff_r9;
  if ((uint)((*(int *)(unaff_r7 + 0x1c) - unaff_r5) - *(int *)(unaff_r7 + 0x14)) < unaff_r6) {
    FUN_0c60b8d8();
  }
LAB_0c62aeae:
  FUN_0c609ddc();
  unaff_r9 = unaff_r11 + 2;
  *(int *)(unaff_r7 + 0x14) = iVar13;
  unaff_r11 = iVar6;
code_r0x0c62aec8:
  cVar2 = **(char **)(unaff_r7 + 0x18);
  iVar13 = *(int *)(unaff_r7 + 0x14) + unaff_r5;
  iVar6 = unaff_r9;
joined_r0x0c62aed2:
  if (cVar2 == '\0') {
    FUN_0c609dbc();
    return iVar6;
  }
  iVar6 = FUN_0c62ac84(unaff_r7 + 0x28,iVar13,unaff_r7 + 0x18,unaff_r7 + 0x20);
  unaff_r5 = *(int *)(unaff_r7 + 0x20);
  iVar17 = *(int *)(unaff_r7 + 0x24);
  if ((uint)(*(int *)(unaff_r7 + 0x1c) - iVar13) < (uint)(iVar17 + unaff_r5)) {
    FUN_0c60b8d8();
  }
  *(int *)(unaff_r7 + 0x14) = iVar17 + iVar13;
  unaff_r9 = unaff_r11 + 1;
  FUN_0c60c250();
  switch(iVar6) {
  case 0:
  case 1:
    iVar13 = unaff_r5;
    if (7 < unaff_r5) {
      iVar13 = 8;
    }
    pbVar10 = (byte *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x14));
    *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0x2c);
    if (iVar13 + -1 < 0) {
      uVar9 = 0;
      uVar14 = 0;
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
        *(uint *)(unaff_r7 + 4) = uVar14;
        *(uint *)(unaff_r7 + 8) = uVar9;
        pbVar18 = pbVar10 + 7;
        do {
          if (bVar12 != pbVar18[1]) {
            FUN_0c60b864();
          }
          pbVar15 = pbVar18 + (2 - (int)pbVar10);
          pbVar18 = pbVar18 + 1;
        } while ((int)pbVar15 < unaff_r5);
        unaff_r11 = *(int *)(unaff_r7 + 0xc);
      }
code_r0x0c62b00a:
      FUN_0c609dbc();
    }
    else {
      if (*(int *)(unaff_r7 + 0x2c) == 0) {
        bVar12 = pbVar10[unaff_r5 - iVar13];
        uVar9 = (uint)bVar12;
        iVar17 = unaff_r5 + -1;
        if (iVar13 != 1) {
          uVar9 = (uint)CONCAT11(bVar12,pbVar10[iVar17 - (iVar13 + -2)]);
          if (iVar13 != 2) {
            uVar14 = 0;
            uVar5 = CONCAT21(CONCAT11(bVar12,pbVar10[iVar17 - (iVar13 + -2)]),
                             pbVar10[iVar17 - (iVar13 + -3)]);
            uVar9 = (uint)uVar5;
            if (iVar13 != 3) {
              uVar14 = 0;
              uVar9 = CONCAT31(uVar5,pbVar10[iVar17 - (iVar13 + -4)]);
              if (iVar13 != 4) {
                uVar14 = (uint)bVar12;
                uVar1 = uVar9 << 8;
                uVar9 = pbVar10[iVar17 - (iVar13 + -5)] | uVar1;
                if (iVar13 != 5) {
                  uVar14 = uVar14 << 8 | uVar1 >> 0x18;
                  uVar1 = uVar9 << 8;
                  uVar9 = pbVar10[iVar17 - (iVar13 + -6)] | uVar1;
                  if (iVar13 != 6) {
                    if (unaff_r5 != 7) {
                      uVar14 = (uVar14 << 8 | uVar1 >> 0x18) << 8 | (uVar9 << 8) >> 0x18;
                      uVar9 = (uint)pbVar10[iVar17] |
                              ((uint)pbVar10[iVar17 - (iVar13 + -7)] | uVar9 << 8) << 8;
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
        uVar14 = 0;
        if (unaff_r5 < 8) goto code_r0x0c62b10a;
        if (unaff_r5 == 8) goto code_r0x0c62b00a;
        bVar12 = 0;
code_r0x0c62b346:
        *(int *)(unaff_r7 + 0xc) = unaff_r11;
        *(uint *)(unaff_r7 + 4) = uVar14;
        *(uint *)(unaff_r7 + 8) = uVar9;
        pbVar18 = pbVar10 + unaff_r5 + -8;
        do {
          if (pbVar18[-1] != bVar12) {
            FUN_0c60b864();
          }
          iVar13 = 1 - (int)pbVar18;
          pbVar18 = pbVar18 + -1;
        } while ((int)(pbVar10 + iVar13 + unaff_r5) < unaff_r5);
        unaff_r11 = *(int *)(unaff_r7 + 0xc);
        goto code_r0x0c62b00a;
      }
      bVar12 = pbVar10[iVar13 + -1];
      uVar9 = (uint)bVar12;
      if (iVar13 == 1) {
        if (unaff_r5 < 8) goto code_r0x0c62b10a;
        if (unaff_r5 == 8) goto code_r0x0c62b00a;
code_r0x0c62b3e8:
        uVar14 = 0;
        bVar12 = 0;
        goto code_r0x0c62afce;
      }
      uVar9 = (uint)CONCAT11(bVar12,pbVar10[iVar13 + -2]);
      if (iVar13 == 2) {
        if (unaff_r5 < 8) goto code_r0x0c62b10a;
        if (unaff_r5 != 8) goto code_r0x0c62b3e8;
        goto code_r0x0c62b00a;
      }
      uVar5 = CONCAT21(CONCAT11(bVar12,pbVar10[iVar13 + -2]),pbVar10[iVar13 + -3]);
      uVar9 = (uint)uVar5;
      uVar14 = 0;
      if (iVar13 != 3) {
        uVar9 = CONCAT31(uVar5,pbVar10[iVar13 + -4]);
        if (iVar13 == 4) goto code_r0x0c62b322;
        uVar14 = (uint)bVar12;
        uVar1 = uVar9 << 8;
        uVar9 = pbVar10[iVar13 + -5] | uVar1;
        if (iVar13 == 5) goto code_r0x0c62b322;
        uVar14 = uVar14 << 8 | uVar1 >> 0x18;
        uVar1 = uVar9 << 8;
        uVar9 = pbVar10[iVar13 + -6] | uVar1;
        if (iVar13 == 6) goto code_r0x0c62b322;
        if (unaff_r5 == 7) goto code_r0x0c62b10a;
        uVar14 = (uVar14 << 8 | uVar1 >> 0x18) << 8 | (uVar9 << 8) >> 0x18;
        uVar9 = (uint)*pbVar10 | ((uint)pbVar10[iVar13 + -7] | uVar9 << 8) << 8;
code_r0x0c62afb4:
        if (unaff_r5 < 8) goto code_r0x0c62b10a;
        if (unaff_r5 == 8) goto code_r0x0c62b00a;
        if ((iVar6 == 1) || (-1 < (int)uVar14)) goto code_r0x0c62afc4;
        bVar12 = 0xff;
        goto code_r0x0c62afc6;
      }
code_r0x0c62b322:
      if (7 < unaff_r5) goto code_r0x0c62b32a;
code_r0x0c62b10a:
      if (iVar6 == 1) goto code_r0x0c62b00a;
      FUN_0c609dbc();
    }
    cVar2 = **(char **)(unaff_r7 + 0x18);
    iVar13 = *(int *)(unaff_r7 + 0x14) + unaff_r5;
    iVar6 = unaff_r11 + 2;
    unaff_r11 = unaff_r9;
    goto joined_r0x0c62aed2;
  case 2:
    puVar11 = (undefined1 *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x14));
    if (*(int *)(unaff_r7 + 0x2c) == 1) {
      if (unaff_r5 != 0) {
        iVar13 = unaff_r5 + -1;
        do {
          iVar6 = (unaff_r5 + -1) - iVar13;
          puVar7 = (undefined1 *)((unaff_r7 + 0x37 + unaff_r5) - iVar13);
          bVar19 = iVar13 != 0;
          iVar13 = iVar13 + -1;
          *puVar7 = puVar11[iVar6];
        } while (bVar19);
        goto code_r0x0c62b0be;
      }
code_r0x0c62b0c4:
      uVar8 = (undefined4)*(undefined8 *)(unaff_r7 + 0x38);
    }
    else {
      puVar7 = (undefined1 *)(unaff_r5 + unaff_r7 + 0x37);
      if (unaff_r5 == 0) goto code_r0x0c62b0c4;
      puVar16 = puVar11 + unaff_r5;
      do {
        uVar3 = *puVar11;
        puVar11 = puVar11 + 1;
        *puVar7 = uVar3;
        puVar7 = puVar7 + -1;
      } while (puVar11 != puVar16);
code_r0x0c62b0be:
      if (unaff_r5 != 4) goto code_r0x0c62b0c4;
      uVar8 = FUN_0c67ddfc(*(undefined4 *)(unaff_r7 + 0x38));
    }
    FUN_0c609da0(uVar8);
    iVar13 = *(int *)(unaff_r7 + 0x14);
    cVar2 = **(char **)(unaff_r7 + 0x18);
    goto joined_r0x0c62b088;
  case 3:
    FUN_0c609ddc();
  default:
    iVar13 = *(int *)(unaff_r7 + 0x14);
    cVar2 = **(char **)(unaff_r7 + 0x18);
joined_r0x0c62b088:
    iVar13 = iVar13 + unaff_r5;
    iVar6 = unaff_r11 + 2;
    unaff_r11 = unaff_r9;
    goto joined_r0x0c62aed2;
  case 4:
    goto code_r0x0c62adfe;
  case 5:
    break;
  case 6:
  case 7:
  case 8:
    goto code_r0x0c62aec8;
  }
  iVar6 = *(int *)(unaff_r7 + 0x14);
  iVar13 = func_0x0c4c85b0(*(int *)(unaff_r7 + 0x10) + iVar6);
  uVar14 = iVar6 + iVar13;
  if (*(uint *)(unaff_r7 + 0x1c) <= uVar14) {
    FUN_0c60b8d8();
  }
  FUN_0c609ddc();
  iVar6 = unaff_r11 + 2;
  *(uint *)(unaff_r7 + 0x14) = uVar14 + 1;
  cVar2 = **(char **)(unaff_r7 + 0x18);
  iVar13 = *(int *)(unaff_r7 + 0x14) + unaff_r5;
  unaff_r11 = unaff_r9;
  goto joined_r0x0c62aed2;
code_r0x0c62adfe:
  param_4 = unaff_r5;
  if (7 < unaff_r5) {
    param_4 = 8;
  }
  unaff_r8 = (byte *)(*(int *)(unaff_r7 + 0x10) + *(int *)(unaff_r7 + 0x14));
  unaff_r6 = *(uint *)(unaff_r7 + 0x2c);
  if (-1 < param_4 + -1) {
    if (unaff_r6 != 0) {
      unaff_r6 = (uint)unaff_r8[param_4 + -1];
      if (param_4 == 1) goto LAB_0c62ae8c;
      uVar4 = CONCAT11(unaff_r8[param_4 + -1],unaff_r8[param_4 + -2]);
      unaff_r6 = (uint)uVar4;
      if (param_4 == 2) goto LAB_0c62ae8c;
      unaff_r6 = (uint)CONCAT21(uVar4,unaff_r8[param_4 + -3]);
      param_2 = param_4 + -4;
      if (param_4 != 3) goto code_r0x0c62ae48;
      goto LAB_0c62ae8c;
    }
    unaff_r6 = (uint)unaff_r8[unaff_r5 - param_4];
    iVar13 = unaff_r5 + -1;
    if (param_4 != 1) {
      uVar4 = CONCAT11(unaff_r8[unaff_r5 - param_4],unaff_r8[iVar13 - (param_4 + -2)]);
      unaff_r6 = (uint)uVar4;
      if (param_4 != 2) {
        uVar5 = CONCAT21(uVar4,unaff_r8[iVar13 - (param_4 + -3)]);
        unaff_r6 = (uint)uVar5;
        if (param_4 != 3) {
          unaff_r6 = CONCAT31(uVar5,unaff_r8[iVar13 - (param_4 + -4)]);
          if (param_4 != 4) {
            unaff_r6 = (uint)unaff_r8[iVar13 - (param_4 + -5)] | unaff_r6 << 8;
            if (param_4 != 5) {
              unaff_r6 = (uint)unaff_r8[iVar13 - (param_4 + -6)] | unaff_r6 << 8;
              if (param_4 != 6) {
                uVar14 = (uint)unaff_r8[iVar13 - (param_4 + -7)];
                unaff_r6 = uVar14 | unaff_r6 << 8;
                if (unaff_r5 != 7) {
                  uVar14 = (uint)unaff_r8[iVar13];
                }
                if (unaff_r5 != 7) {
                  unaff_r6 = uVar14 | unaff_r6 << 8;
                }
              }
            }
          }
        }
      }
    }
    iVar13 = *(int *)(unaff_r7 + 0x14) + unaff_r6;
    if (unaff_r5 < 9) goto LAB_0c62ae98;
    goto LAB_0c62b2a2;
  }
  if (unaff_r5 < 9) {
    iVar13 = *(int *)(unaff_r7 + 0x14);
    iVar6 = unaff_r9;
    goto LAB_0c62aeae;
  }
  iVar13 = *(int *)(unaff_r7 + 0x14);
  if (unaff_r6 == 0) {
LAB_0c62b2a2:
    *(uint *)(unaff_r7 + 0xc) = unaff_r6;
    *(int *)(unaff_r7 + 8) = iVar13;
    pbVar10 = unaff_r8 + unaff_r5 + -8;
    do {
      if (pbVar10[-1] != 0) {
        FUN_0c60b864();
      }
      iVar13 = 1 - (int)pbVar10;
      pbVar10 = pbVar10 + -1;
    } while ((int)(unaff_r8 + iVar13 + unaff_r5) < unaff_r5);
    iVar13 = *(int *)(unaff_r7 + 8);
    unaff_r6 = *(uint *)(unaff_r7 + 0xc);
  }
  else {
    unaff_r6 = 0;
LAB_0c62b394:
    *(uint *)(unaff_r7 + 0xc) = unaff_r6;
    *(int *)(unaff_r7 + 8) = iVar13;
    pbVar10 = unaff_r8 + 7;
    do {
      if (pbVar10[1] != 0) {
        FUN_0c60b864();
      }
      pbVar18 = pbVar10 + (2 - (int)unaff_r8);
      pbVar10 = pbVar10 + 1;
    } while ((int)pbVar18 < unaff_r5);
    iVar13 = *(int *)(unaff_r7 + 8);
    unaff_r6 = *(uint *)(unaff_r7 + 0xc);
  }
  goto LAB_0c62ae98;
}


