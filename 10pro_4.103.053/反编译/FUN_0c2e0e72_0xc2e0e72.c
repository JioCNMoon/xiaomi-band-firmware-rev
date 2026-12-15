// FUN_0c2e0e72 @ 0xc2e0e72  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c2e0e72(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 uVar11;
  int iVar12;
  undefined1 *puVar13;
  code *pcVar14;
  uint uVar15;
  undefined4 uVar16;
  int *piVar17;
  uint uVar18;
  uint unaff_r4;
  uint uVar19;
  int iVar20;
  int unaff_r5;
  undefined4 *puVar21;
  byte *unaff_r6;
  undefined4 uVar22;
  int unaff_r7;
  uint uVar23;
  byte *pbVar24;
  uint unaff_r8;
  undefined1 *unaff_r9;
  undefined1 *puVar25;
  int *piVar26;
  uint uVar27;
  undefined1 *unaff_r11;
  uint uVar28;
  char cVar29;
  uint *puVar30;
  undefined1 *puVar31;
  bool bVar32;
  
code_r0x0c2e0e72:
  uVar28 = *(uint *)(unaff_r9 + 8);
  if (unaff_r4 < uVar28) {
    pbVar24 = unaff_r6;
    if (unaff_r5 == 0) goto LAB_0c2e1792;
    while( true ) {
      unaff_r6 = pbVar24 + 1;
      unaff_r5 = unaff_r5 + -1;
      uVar15 = unaff_r4 & 0xff;
      unaff_r4 = unaff_r4 + 8;
      unaff_r8 = unaff_r8 | (uint)*pbVar24 << uVar15;
      if (uVar28 <= unaff_r4) break;
      param_3 = unaff_r5;
      pbVar24 = unaff_r6;
      if (unaff_r5 == 0) goto LAB_0c2e11f2;
    }
    param_3 = 0;
  }
  *unaff_r9 = 5;
  unaff_r4 = unaff_r4 - uVar28;
  uVar15 = unaff_r8 & *(uint *)(uVar28 * 4 + 0x2cd99840);
  unaff_r8 = unaff_r8 >> (uVar28 & 0xff);
  iVar8 = *(int *)(unaff_r9 + 0xc) + uVar15;
  *(int *)(unaff_r9 + 0xc) = iVar8;
  puVar13 = param_1;
LAB_0c2e0d70:
  puVar31 = *(undefined1 **)(unaff_r11 + 0x28);
  puVar25 = puVar13 + -iVar8;
  if (puVar25 < puVar31) {
    do {
      puVar25 = puVar25 + (*(int *)(unaff_r11 + 0x2c) - (int)puVar31);
    } while (puVar25 < puVar31);
  }
  if (*(int *)(unaff_r9 + 4) == 0) goto FUN_0c2e0cf2;
  do {
    param_1 = puVar13;
    if (param_2 == (undefined1 *)0x0) {
      if (*(undefined1 **)(unaff_r11 + 0x2c) == puVar13) {
        param_2 = *(undefined1 **)(unaff_r11 + 0x30);
        param_1 = *(undefined1 **)(unaff_r11 + 0x28);
        if (param_2 != param_1) {
          if (param_1 < param_2) {
            param_2 = param_2 + (-1 - (int)param_1);
          }
          else {
            param_2 = puVar13 + -(int)param_1;
          }
          puVar13 = param_1;
          if (param_2 != (undefined1 *)0x0) goto LAB_0c2e0dce;
        }
      }
      *(undefined1 **)(unaff_r11 + 0x34) = puVar13;
      uVar5 = FUN_0c2dfdc8(unaff_r11,*(undefined4 *)(unaff_r7 + 0x58),param_3);
      puVar13 = *(undefined1 **)(unaff_r11 + 0x30);
      param_1 = *(undefined1 **)(unaff_r11 + 0x34);
      if (param_1 < puVar13) {
        puVar31 = *(undefined1 **)(unaff_r11 + 0x2c);
        param_2 = puVar13 + (-1 - (int)param_1);
      }
      else {
        puVar31 = *(undefined1 **)(unaff_r11 + 0x2c);
        param_2 = puVar31 + -(int)param_1;
      }
      if ((param_1 == puVar31) &&
         (puVar3 = *(undefined1 **)(unaff_r11 + 0x28), param_1 = puVar31, puVar13 != puVar3)) {
        param_1 = puVar3;
        if (puVar3 < puVar13) {
          param_2 = puVar13 + (-1 - (int)puVar3);
        }
        else {
          param_2 = puVar31 + -(int)puVar3;
        }
      }
      if (param_2 == (undefined1 *)0x0) {
        *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
        *(uint *)(unaff_r11 + 0x20) = unaff_r8;
        piVar26 = *(int **)(unaff_r7 + 0x58);
        iVar8 = *piVar26;
        piVar26[1] = unaff_r5;
        *piVar26 = (int)unaff_r6;
        piVar26[2] = (int)(unaff_r6 + (piVar26[2] - iVar8));
        goto LAB_0c2e086a;
      }
    }
LAB_0c2e0dce:
    param_2 = param_2 + -1;
    puVar13 = param_1 + 1;
    *param_1 = *puVar25;
    iVar8 = *(int *)(unaff_r9 + 4) + -1;
    if (puVar25 + 1 == *(undefined1 **)(unaff_r11 + 0x2c)) {
      puVar25 = *(undefined1 **)(unaff_r11 + 0x28);
      *(int *)(unaff_r9 + 4) = iVar8;
    }
    else {
      *(int *)(unaff_r9 + 4) = iVar8;
      puVar25 = puVar25 + 1;
    }
    if (iVar8 == 0) {
      do {
        param_3 = 0;
FUN_0c2e0cf2:
        uVar28 = (uint)(byte)unaff_r9[0x10];
        *unaff_r9 = 1;
        *(uint *)(unaff_r9 + 0xc) = uVar28;
        *(undefined4 *)(unaff_r9 + 8) = *(undefined4 *)(unaff_r9 + 0x14);
        param_1 = puVar13;
code_r0x0c2e0d08:
        if (unaff_r4 < uVar28) {
          pbVar24 = unaff_r6;
          if (unaff_r5 == 0) goto LAB_0c2e1792;
          while( true ) {
            unaff_r6 = pbVar24 + 1;
            unaff_r5 = unaff_r5 + -1;
            uVar15 = unaff_r4 & 0xff;
            unaff_r4 = unaff_r4 + 8;
            unaff_r8 = unaff_r8 | (uint)*pbVar24 << uVar15;
            if (uVar28 <= unaff_r4) break;
            param_3 = unaff_r5;
            pbVar24 = unaff_r6;
            if (unaff_r5 == 0) goto LAB_0c2e11f2;
          }
          param_3 = 0;
        }
        uVar28 = unaff_r8 & *(uint *)(uVar28 * 4 + 0x2cd99840);
        iVar8 = *(int *)(unaff_r9 + 8) + uVar28 * 8;
        bVar1 = *(byte *)(*(int *)(unaff_r9 + 8) + uVar28 * 8);
        uVar28 = (uint)bVar1;
        unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar8 + 1);
        unaff_r4 = unaff_r4 - *(byte *)(iVar8 + 1);
        if (uVar28 != 0) {
          if ((bVar1 & 0x10) != 0) {
            *(uint *)(unaff_r9 + 8) = uVar28 & 0xf;
            *(undefined4 *)(unaff_r9 + 4) = *(undefined4 *)(iVar8 + 4);
            *unaff_r9 = 2;
            goto FUN_0c2e0f20;
          }
          if ((bVar1 & 0x40) == 0) goto LAB_0c2e1716;
          piVar26 = *(int **)(unaff_r7 + 0x58);
          *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
          *(int *)(unaff_r7 + 100) = param_3;
          if ((int)(uVar28 << 0x1a) < 0) {
            *unaff_r9 = 7;
            goto LAB_0c2e0ecc;
          }
          *unaff_r9 = 9;
          piVar26[6] = 0x2cbe77f4;
          *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
          *(uint *)(unaff_r11 + 0x20) = unaff_r8;
          iVar8 = *piVar26;
          piVar26[1] = unaff_r5;
          param_3 = -3;
          *piVar26 = (int)unaff_r6;
          piVar26[2] = (int)(unaff_r6 + (piVar26[2] - iVar8));
          goto LAB_0c2e0d50;
        }
        *(undefined4 *)(unaff_r9 + 8) = *(undefined4 *)(iVar8 + 4);
        *unaff_r9 = 6;
FUN_0c2e0cae:
        if (param_2 == (undefined1 *)0x0) {
          puVar25 = *(undefined1 **)(unaff_r11 + 0x2c);
          puVar13 = param_1;
          if (param_1 == puVar25) {
            param_2 = *(undefined1 **)(unaff_r11 + 0x30);
            param_1 = *(undefined1 **)(unaff_r11 + 0x28);
            puVar13 = puVar25;
            if (param_2 != param_1) {
              if (param_1 < param_2) {
                param_2 = param_2 + (-1 - (int)param_1);
              }
              else {
                param_2 = puVar25 + -(int)param_1;
              }
              puVar13 = param_1;
              if (param_2 != (undefined1 *)0x0) goto LAB_0c2e0ce6;
            }
          }
          *(undefined1 **)(unaff_r11 + 0x34) = puVar13;
          uVar5 = FUN_0c2dfdc8(unaff_r11,*(undefined4 *)(unaff_r7 + 0x58));
          puVar13 = *(undefined1 **)(unaff_r11 + 0x30);
          param_1 = *(undefined1 **)(unaff_r11 + 0x34);
          if (param_1 < puVar13) {
            puVar25 = *(undefined1 **)(unaff_r11 + 0x2c);
            param_2 = puVar13 + (-1 - (int)param_1);
          }
          else {
            puVar25 = *(undefined1 **)(unaff_r11 + 0x2c);
            param_2 = puVar25 + -(int)param_1;
          }
          if ((param_1 == puVar25) &&
             (puVar25 = *(undefined1 **)(unaff_r11 + 0x28), puVar13 != puVar25)) {
            if (puVar25 < puVar13) {
              param_2 = puVar13 + (-1 - (int)puVar25);
              param_1 = puVar25;
            }
            else {
              param_2 = param_1 + -(int)puVar25;
              param_1 = puVar25;
            }
          }
          if (param_2 == (undefined1 *)0x0) {
            *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
            *(uint *)(unaff_r11 + 0x20) = unaff_r8;
            piVar26 = *(int **)(unaff_r7 + 0x58);
            iVar8 = *piVar26;
            piVar26[1] = unaff_r5;
            *piVar26 = (int)unaff_r6;
            piVar26[2] = (int)(unaff_r6 + (piVar26[2] - iVar8));
            *(undefined1 **)(unaff_r11 + 0x34) = param_1;
            iVar8 = FUN_0c2dfdc8(unaff_r11,piVar26,uVar5);
LAB_0c2e0876:
            do {
              if (iVar8 != 1) {
                iVar8 = FUN_0c2dfdc8(unaff_r11,piVar26,iVar8);
                *(int *)(unaff_r7 + 100) = iVar8;
                goto LAB_0c2e026c;
              }
              (*(code *)piVar26[9])(piVar26[10],*(undefined4 *)(unaff_r11 + 4));
              pbVar24 = (byte *)*piVar26;
              *(int *)(unaff_r7 + 0x54) = piVar26[1];
              uVar28 = *(uint *)(unaff_r11 + 0x34);
              *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r11 + 0x20);
              uVar15 = *(uint *)(unaff_r11 + 0x30);
              uVar5 = *(undefined4 *)(unaff_r11 + 0x1c);
              *(uint *)(unaff_r7 + 0x4c) = uVar28;
              *(undefined4 *)(unaff_r7 + 0x50) = uVar5;
              if (uVar28 < uVar15) {
                uVar28 = (uVar15 - uVar28) - 1;
              }
              else {
                uVar28 = *(int *)(unaff_r11 + 0x2c) - uVar28;
              }
              if (*(int *)(unaff_r11 + 0x18) != 0) {
                *unaff_r11 = 7;
                *(byte **)(unaff_r7 + 0x48) = pbVar24;
                *(undefined4 *)(unaff_r7 + 100) = 0;
                goto LAB_0c2e0c4a;
              }
              *unaff_r11 = 0;
              *(undefined4 *)(unaff_r7 + 100) = 0;
LAB_0c2e08c0:
              if (2 < *(uint *)(unaff_r7 + 0x50)) {
                uVar15 = *(uint *)(unaff_r7 + 0x58);
                goto LAB_0c2e08f0;
              }
              iVar8 = *(int *)(unaff_r7 + 0x54);
              pbVar7 = pbVar24;
              while( true ) {
                if (iVar8 == 0) {
                  *(byte **)(unaff_r7 + 0x48) = pbVar7;
                  *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
                  *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
                  iVar8 = *(int *)(unaff_r7 + 100);
                  piVar26[1] = *(int *)(unaff_r7 + 0x54);
                  goto LAB_0c2e0436;
                }
                *(int *)(unaff_r7 + 0x54) = iVar8 + -1;
                *(undefined4 *)(unaff_r7 + 100) = 0;
                pbVar24 = pbVar7 + 1;
                uVar15 = *(uint *)(unaff_r7 + 0x58) |
                         (uint)*pbVar7 << (*(uint *)(unaff_r7 + 0x50) & 0xff);
                *(uint *)(unaff_r7 + 0x58) = uVar15;
                *(uint *)(unaff_r7 + 0x50) = *(uint *)(unaff_r7 + 0x50) + 8;
LAB_0c2e08f0:
                uVar6 = (uVar15 << 0x1d) >> 0x1e;
                *(uint *)(unaff_r11 + 0x18) = uVar15 & 1;
                if (uVar6 == 2) {
                  *(uint *)(unaff_r7 + 0x58) = uVar15 >> 3;
                  *(int *)(unaff_r7 + 0x50) = *(int *)(unaff_r7 + 0x50) + -3;
                  *unaff_r11 = 3;
                  goto code_r0x0c2e0aee;
                }
                if (uVar6 == 3) {
                  iVar8 = *(int *)(unaff_r7 + 0x50);
                  *unaff_r11 = 9;
                  piVar26[6] = 0x2cbe7888;
                  *(int *)(unaff_r11 + 0x1c) = iVar8 + -3;
                  *(uint *)(unaff_r11 + 0x20) = uVar15 >> 3;
                  iVar20 = *piVar26;
                  piVar26[1] = *(int *)(unaff_r7 + 0x54);
                  iVar8 = -3;
                  *piVar26 = (int)pbVar24;
                  piVar26[2] = (int)(pbVar24 + (piVar26[2] - iVar20));
                  goto LAB_0c2e025a;
                }
                if (uVar6 == 1) break;
                uVar19 = *(int *)(unaff_r7 + 0x50) - 3;
                *unaff_r11 = 1;
                uVar6 = uVar19 & 7;
                *(uint *)(unaff_r7 + 0x58) = (uVar15 >> 3) >> uVar6;
                *(uint *)(unaff_r7 + 0x50) = uVar19 - uVar6;
code_r0x0c2e092a:
                uVar15 = *(uint *)(unaff_r7 + 0x50);
                if (uVar15 < 0x20) {
                  if (*(int *)(unaff_r7 + 0x54) == 0) {
                    uVar6 = *(uint *)(unaff_r7 + 0x50);
                    goto LAB_0c2e138c;
                  }
                  iVar8 = *(int *)(unaff_r7 + 0x54) + -1;
                  uVar6 = uVar15 + 8;
                  uVar19 = *(uint *)(unaff_r7 + 0x58) | (uint)*pbVar24 << (uVar15 & 0xff);
                  *(uint *)(unaff_r7 + 0x58) = uVar19;
                  if (uVar6 < 0x20) {
                    if (iVar8 == 0) {
                      *(undefined4 *)(unaff_r7 + 100) = 0;
                      pbVar24 = pbVar24 + 1;
                      goto LAB_0c2e138c;
                    }
                    iVar20 = *(int *)(unaff_r7 + 0x54);
                    uVar19 = uVar19 | (uint)pbVar24[1] << (uVar6 & 0xff);
                    uVar6 = uVar15 + 0x10;
                    *(uint *)(unaff_r7 + 0x58) = uVar19;
                    iVar8 = iVar20 + -2;
                    pbVar7 = pbVar24 + 2;
                    if (uVar6 < 0x20) {
                      if (iVar8 != 0) {
                        pbVar7 = pbVar24 + 3;
                        uVar18 = uVar6 & 0xff;
                        uVar6 = uVar15 + 0x18;
                        *(uint *)(unaff_r7 + 0x58) = uVar19 | (uint)pbVar24[2] << uVar18;
                        iVar8 = iVar20 + -3;
                        if (0x1f < uVar6) goto LAB_0c2e1372;
                        if (iVar8 != 0) {
                          *(int *)(unaff_r7 + 0x54) = iVar20 + -4;
                          *(uint *)(unaff_r7 + 0x58) =
                               *(uint *)(unaff_r7 + 0x58) | (uint)pbVar24[3] << (uVar6 & 0xff);
                          *(undefined4 *)(unaff_r7 + 100) = 0;
                          uVar6 = *(int *)(unaff_r7 + 0x50) + 0x20;
                          pbVar24 = pbVar24 + 4;
                          goto LAB_0c2e09c4;
                        }
                      }
                      *(int *)(unaff_r7 + 100) = iVar8;
                      pbVar24 = pbVar7;
LAB_0c2e138c:
                      uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
                      *(uint *)(unaff_r11 + 0x1c) = uVar6;
                      *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
                      piVar26[1] = 0;
                      iVar20 = *piVar26;
                      *piVar26 = (int)pbVar24;
                      iVar8 = *(int *)(unaff_r7 + 100);
                      piVar26[2] = (int)(pbVar24 + (piVar26[2] - iVar20));
                      goto LAB_0c2e025a;
                    }
LAB_0c2e1372:
                    *(int *)(unaff_r7 + 0x54) = iVar8;
                    *(undefined4 *)(unaff_r7 + 100) = 0;
                    pbVar24 = pbVar7;
                  }
                  else {
                    *(int *)(unaff_r7 + 0x54) = iVar8;
                    *(undefined4 *)(unaff_r7 + 100) = 0;
                    pbVar24 = pbVar24 + 1;
                  }
                }
                else {
                  uVar6 = *(uint *)(unaff_r7 + 0x50);
                }
LAB_0c2e09c4:
                uVar15 = *(uint *)(unaff_r7 + 0x58) & 0xffff;
                *(uint *)(unaff_r7 + 0x50) = uVar15;
                if (uVar15 != ~*(uint *)(unaff_r7 + 0x58) >> 0x10) {
                  *unaff_r11 = 9;
                  piVar26[6] = 0x2cbe789c;
                  uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
                  *(uint *)(unaff_r11 + 0x1c) = uVar6;
                  *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
                  iVar20 = *piVar26;
                  piVar26[1] = *(int *)(unaff_r7 + 0x54);
                  *piVar26 = (int)pbVar24;
                  iVar8 = -3;
                  piVar26[2] = (int)(pbVar24 + (piVar26[2] - iVar20));
                  goto LAB_0c2e025a;
                }
                *(uint *)(unaff_r11 + 4) = uVar15;
                if (uVar15 != 0) {
                  *(undefined4 *)(unaff_r7 + 0x58) = 0;
                  *unaff_r11 = 2;
                  *(undefined4 *)(unaff_r7 + 0x50) = 0;
                  goto code_r0x0c2e0ba2;
                }
                iVar8 = *(int *)(unaff_r11 + 0x18);
                *(int *)(unaff_r7 + 0x58) = iVar8;
                if (iVar8 != 0) {
                  *unaff_r11 = 7;
                  *(byte **)(unaff_r7 + 0x48) = pbVar24;
                  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x50);
LAB_0c2e0c4a:
                  uVar5 = *(undefined4 *)(unaff_r7 + 100);
                  *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
                  iVar8 = FUN_0c2dfdc8(unaff_r11,piVar26,uVar5);
                  iVar20 = *(int *)(unaff_r11 + 0x34);
                  *(int *)(unaff_r7 + 0x4c) = iVar20;
                  if (iVar20 != *(int *)(unaff_r11 + 0x30)) {
                    *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
                    *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
                    piVar26[1] = *(int *)(unaff_r7 + 0x54);
                    goto LAB_0c2e0436;
                  }
                  *unaff_r11 = 8;
LAB_0c2e0230:
                  *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
                  *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
                  iVar20 = *piVar26;
                  piVar26[1] = *(int *)(unaff_r7 + 0x54);
                  iVar12 = *(int *)(unaff_r7 + 0x48);
                  *piVar26 = iVar12;
                  iVar8 = 1;
                  piVar26[2] = piVar26[2] + (iVar12 - iVar20);
LAB_0c2e025a:
                  *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
                  iVar8 = FUN_0c2dfdc8(unaff_r11,piVar26,iVar8);
                  *(int *)(unaff_r7 + 100) = iVar8;
LAB_0c2e026c:
                  if (iVar8 == -3) {
                    *(undefined1 *)piVar26[7] = 0xd;
                    *(undefined4 *)(piVar26[7] + 4) = 0;
                    goto LAB_0c2dfec6;
                  }
                  if (iVar8 == 0) {
                    *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
                  }
                  else if (iVar8 == 1) {
                    pbVar24 = *(byte **)(piVar26[7] + 0x14);
                    *(undefined4 *)(piVar26[7] + 4) = *(undefined4 *)(pbVar24 + 0x3c);
                    uVar28 = (uint)*pbVar24;
                    if (uVar28 - 4 < 2) {
                      (*(code *)piVar26[9])(piVar26[10],*(undefined4 *)(pbVar24 + 0xc));
                      uVar28 = (uint)*pbVar24;
                    }
                    if (uVar28 == 6) {
                      (*(code *)piVar26[9])(piVar26[10],*(undefined4 *)(pbVar24 + 4));
                    }
                    *(undefined4 *)(pbVar24 + 0x30) = *(undefined4 *)(pbVar24 + 0x28);
                    *(undefined4 *)(pbVar24 + 0x34) = *(undefined4 *)(pbVar24 + 0x28);
                    pbVar24[0x1c] = 0;
                    pbVar24[0x1d] = 0;
                    pbVar24[0x1e] = 0;
                    pbVar24[0x1f] = 0;
                    pbVar24[0x20] = 0;
                    pbVar24[0x21] = 0;
                    pbVar24[0x22] = 0;
                    pbVar24[0x23] = 0;
                    *pbVar24 = 0;
                    if (*(code **)(pbVar24 + 0x38) != (code *)0x0) {
                      iVar8 = (**(code **)(pbVar24 + 0x38))(0,0);
                      *(int *)(pbVar24 + 0x3c) = iVar8;
                      piVar26[0xc] = iVar8;
                    }
                    puVar13 = (undefined1 *)piVar26[7];
                    if (*(int *)(puVar13 + 0xc) == 0) {
                      uVar5 = *(undefined4 *)(unaff_r7 + 0x60);
                      *puVar13 = 8;
                      *(undefined4 *)(unaff_r7 + 100) = uVar5;
                      goto code_r0x0c2dfef6;
                    }
                    *puVar13 = 0xc;
                    do {
                      *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
LAB_0c2dfec6:
                      puVar13 = (undefined1 *)piVar26[7];
                      switch(*puVar13) {
                      case 0:
                        if (piVar26[1] == 0) goto LAB_0c2e00b2;
                        pbVar24 = (byte *)*piVar26;
                        piVar26[1] = piVar26[1] + -1;
                        piVar26[2] = piVar26[2] + 1;
                        *piVar26 = (int)(pbVar24 + 1);
                        uVar28 = (uint)*pbVar24;
                        *(uint *)(puVar13 + 4) = uVar28;
                        if ((uVar28 & 0xf) != 8) {
                          *(undefined1 *)piVar26[7] = 0xd;
                          piVar26[6] = 0x2cbe782c;
                          *(undefined4 *)(piVar26[7] + 4) = 5;
                          break;
                        }
                        puVar13 = (undefined1 *)piVar26[7];
                        if (*(uint *)(puVar13 + 0x10) < (*(uint *)(puVar13 + 4) >> 4) + 8) {
                          *puVar13 = 0xd;
                          piVar26[6] = 0x2cbe7860;
                          *(undefined4 *)(piVar26[7] + 4) = 5;
                          break;
                        }
                        uVar5 = *(undefined4 *)(unaff_r7 + 0x60);
                        *puVar13 = 1;
                        *(undefined4 *)(unaff_r7 + 100) = uVar5;
                      case 1:
                        if (piVar26[1] == 0) goto LAB_0c2e00b2;
                        pbVar24 = (byte *)*piVar26;
                        *piVar26 = (int)(pbVar24 + 1);
                        piVar26[1] = piVar26[1] + -1;
                        puVar13 = (undefined1 *)piVar26[7];
                        piVar26[2] = piVar26[2] + 1;
                        uVar28 = (uint)*pbVar24;
                        if ((uVar28 + *(int *)(puVar13 + 4) * 0x100) * -0x42108421 < 0x8421085) {
                          if ((int)(uVar28 << 0x1a) < 0) {
                            uVar5 = *(undefined4 *)(unaff_r7 + 0x60);
                            *puVar13 = 2;
                            *(undefined4 *)(unaff_r7 + 100) = uVar5;
code_r0x0c2dfffe:
                            puVar21 = *(undefined4 **)(unaff_r7 + 0x5c);
                            iVar8 = puVar21[1];
                            if (iVar8 != 0) {
                              pbVar24 = (byte *)*puVar21;
                              *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
                              puVar21[1] = iVar8 + -1;
                              puVar21[2] = puVar21[2] + 1;
                              *puVar21 = pbVar24 + 1;
                              *(uint *)(puVar21[7] + 8) = (uint)*pbVar24 << 0x18;
                              *(undefined1 *)puVar21[7] = 3;
code_r0x0c2e0028:
                              puVar21 = *(undefined4 **)(unaff_r7 + 0x5c);
                              if (puVar21[1] != 0) {
                                puVar21[1] = puVar21[1] + -1;
                                puVar21[2] = puVar21[2] + 1;
                                pbVar24 = (byte *)*puVar21;
                                iVar8 = puVar21[7];
                                uVar5 = *(undefined4 *)(unaff_r7 + 0x60);
                                *puVar21 = pbVar24 + 1;
                                bVar1 = *pbVar24;
                                *(undefined4 *)(unaff_r7 + 100) = uVar5;
                                *(uint *)(iVar8 + 8) = *(int *)(iVar8 + 8) + (uint)bVar1 * 0x10000;
                                *(undefined1 *)puVar21[7] = 4;
code_r0x0c2e0056:
                                puVar21 = *(undefined4 **)(unaff_r7 + 0x5c);
                                if (puVar21[1] != 0) {
                                  puVar21[1] = puVar21[1] + -1;
                                  puVar21[2] = puVar21[2] + 1;
                                  pbVar24 = (byte *)*puVar21;
                                  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60)
                                  ;
                                  *puVar21 = pbVar24 + 1;
                                  *(uint *)(puVar21[7] + 8) =
                                       *(int *)(puVar21[7] + 8) + (uint)*pbVar24 * 0x100;
                                  *(undefined1 *)puVar21[7] = 5;
code_r0x0c2e0084:
                                  puVar21 = *(undefined4 **)(unaff_r7 + 0x5c);
                                  if (puVar21[1] != 0) {
                                    pbVar24 = (byte *)*puVar21;
                                    puVar21[1] = puVar21[1] + -1;
                                    puVar21[2] = puVar21[2] + 1;
                                    *puVar21 = pbVar24 + 1;
                                    bVar1 = *pbVar24;
                                    iVar8 = puVar21[7];
                                    *(undefined4 *)(unaff_r7 + 100) = 2;
                                    *(uint *)(iVar8 + 8) = *(int *)(iVar8 + 8) + (uint)bVar1;
                                    puVar21[0xc] = *(undefined4 *)((undefined1 *)puVar21[7] + 8);
                                    *(undefined1 *)puVar21[7] = 6;
                                  }
                                }
                              }
                            }
                            goto LAB_0c2e00b2;
                          }
                          *puVar13 = 7;
                        }
                        else {
                          *puVar13 = 0xd;
                          piVar26[6] = 0x2cbe7848;
                          *(undefined4 *)(piVar26[7] + 4) = 5;
                        }
                        break;
                      case 2:
                        goto code_r0x0c2dfffe;
                      case 3:
                        goto code_r0x0c2e0028;
                      case 4:
                        goto code_r0x0c2e0056;
                      case 5:
                        goto code_r0x0c2e0084;
                      case 6:
                        *puVar13 = 0xd;
                        iVar8 = *(int *)(unaff_r7 + 0x5c);
                        *(undefined4 *)(iVar8 + 0x18) = 0x2cbe79a4;
                        *(undefined4 *)(*(int *)(iVar8 + 0x1c) + 4) = 0;
                      default:
                        *(undefined4 *)(unaff_r7 + 100) = 0xfffffffe;
                        return *(undefined4 *)(unaff_r7 + 100);
                      case 7:
                        goto code_r0x0c2e0168;
                      case 8:
code_r0x0c2dfef6:
                        iVar8 = piVar26[1];
                        if (iVar8 != 0) {
                          pbVar24 = (byte *)*piVar26;
                          *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
                          piVar26[1] = iVar8 + -1;
                          piVar26[2] = piVar26[2] + 1;
                          *piVar26 = (int)(pbVar24 + 1);
                          *(uint *)(piVar26[7] + 8) = (uint)*pbVar24 << 0x18;
                          *(undefined1 *)piVar26[7] = 9;
                          goto code_r0x0c2dff2c;
                        }
                        goto LAB_0c2e00b2;
                      case 9:
code_r0x0c2dff2c:
                        if (piVar26[1] == 0) goto LAB_0c2e00b2;
                        pbVar24 = (byte *)*piVar26;
                        piVar26[2] = piVar26[2] + 1;
                        *piVar26 = (int)(pbVar24 + 1);
                        piVar26[1] = piVar26[1] + -1;
                        iVar8 = piVar26[7];
                        bVar1 = *pbVar24;
                        *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
                        *(uint *)(iVar8 + 8) = *(int *)(iVar8 + 8) + (uint)bVar1 * 0x10000;
                        *(undefined1 *)piVar26[7] = 10;
code_r0x0c2dff66:
                        if (piVar26[1] == 0) goto LAB_0c2e00b2;
                        pbVar24 = (byte *)*piVar26;
                        piVar26[2] = piVar26[2] + 1;
                        *piVar26 = (int)(pbVar24 + 1);
                        piVar26[1] = piVar26[1] + -1;
                        iVar8 = piVar26[7];
                        bVar1 = *pbVar24;
                        *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
                        *(uint *)(iVar8 + 8) = *(int *)(iVar8 + 8) + (uint)bVar1 * 0x100;
                        *(undefined1 *)piVar26[7] = 0xb;
code_r0x0c2dffa0:
                        if (piVar26[1] == 0) goto LAB_0c2e00b2;
                        pbVar24 = (byte *)*piVar26;
                        *piVar26 = (int)(pbVar24 + 1);
                        piVar26[1] = piVar26[1] + -1;
                        piVar26[2] = piVar26[2] + 1;
                        *(uint *)(piVar26[7] + 8) = *(int *)(piVar26[7] + 8) + (uint)*pbVar24;
                        puVar13 = (undefined1 *)piVar26[7];
                        if (*(int *)(puVar13 + 4) == *(int *)(puVar13 + 8)) {
                          *puVar13 = 0xc;
code_r0x0c2e01d2:
                          *(undefined4 *)(unaff_r7 + 100) = 1;
                          return *(undefined4 *)(unaff_r7 + 100);
                        }
                        *puVar13 = 0xd;
                        piVar26[6] = 0x2cbe7958;
                        *(undefined4 *)(piVar26[7] + 4) = 5;
                        break;
                      case 10:
                        goto code_r0x0c2dff66;
                      case 0xb:
                        goto code_r0x0c2dffa0;
                      case 0xc:
                        goto code_r0x0c2e01d2;
                      case 0xd:
                        *(undefined4 *)(unaff_r7 + 100) = 0xfffffffd;
                        return *(undefined4 *)(unaff_r7 + 100);
                      }
                    } while( true );
                  }
LAB_0c2e00b2:
                  return *(undefined4 *)(unaff_r7 + 100);
                }
                *unaff_r11 = 0;
                iVar8 = *(int *)(unaff_r7 + 0x54);
                pbVar7 = pbVar24;
              }
              puVar13 = (undefined1 *)(*(code *)piVar26[8])(piVar26[10],1,0x1c);
              if (puVar13 == (undefined1 *)0x0) {
                uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
                *(undefined4 *)(unaff_r11 + 4) = 0;
                *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
                *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
                iVar20 = *piVar26;
                piVar26[1] = *(int *)(unaff_r7 + 0x54);
                iVar8 = -4;
                *piVar26 = (int)pbVar24;
                piVar26[2] = (int)(pbVar24 + (piVar26[2] - iVar20));
                goto LAB_0c2e025a;
              }
              *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) >> 3;
              *(int *)(unaff_r7 + 0x50) = *(int *)(unaff_r7 + 0x50) + -3;
              *puVar13 = 0;
              *(undefined2 *)(puVar13 + 0x10) = 0x509;
              *(undefined4 *)(puVar13 + 0x14) = 0x2cd99984;
              *(undefined4 *)(puVar13 + 0x18) = 0x2cd99884;
              *(undefined1 **)(unaff_r11 + 4) = puVar13;
              *unaff_r11 = 6;
LAB_0c2e0a52:
              *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
              *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
              iVar8 = *piVar26;
              piVar26[1] = *(int *)(unaff_r7 + 0x54);
              *piVar26 = (int)pbVar24;
              piVar26[2] = (int)(pbVar24 + (piVar26[2] - iVar8));
              param_1 = *(undefined1 **)(unaff_r7 + 0x4c);
              *(undefined1 **)(unaff_r11 + 0x34) = param_1;
              unaff_r9 = *(undefined1 **)(unaff_r11 + 4);
              unaff_r6 = (byte *)*piVar26;
              unaff_r5 = piVar26[1];
              unaff_r4 = *(uint *)(unaff_r11 + 0x1c);
              unaff_r8 = *(uint *)(unaff_r11 + 0x20);
              if (param_1 < *(undefined1 **)(unaff_r11 + 0x30)) {
                param_2 = *(undefined1 **)(unaff_r11 + 0x30) + (-1 - (int)param_1);
              }
              else {
                param_2 = (undefined1 *)(*(int *)(unaff_r11 + 0x2c) - (int)param_1);
              }
              uVar11 = *unaff_r9;
              param_3 = *(int *)(unaff_r7 + 100);
              *(int **)(unaff_r7 + 0x58) = piVar26;
LAB_0c2e0aa6:
              puVar13 = param_1;
              switch(uVar11) {
              case 0:
                goto FUN_0c2e0cf2;
              case 1:
                uVar28 = *(uint *)(unaff_r9 + 0xc);
                goto code_r0x0c2e0d08;
              case 2:
FUN_0c2e0f20:
                uVar28 = *(uint *)(unaff_r9 + 8);
                if (uVar28 <= unaff_r4) {
LAB_0c2e0f48:
                  *unaff_r9 = 3;
                  unaff_r4 = unaff_r4 - uVar28;
                  uVar15 = unaff_r8 & *(uint *)(uVar28 * 4 + 0x2cd99840);
                  unaff_r8 = unaff_r8 >> (uVar28 & 0xff);
                  uVar28 = (uint)(byte)unaff_r9[0x11];
                  *(uint *)(unaff_r9 + 4) = *(int *)(unaff_r9 + 4) + uVar15;
                  *(uint *)(unaff_r9 + 0xc) = uVar28;
                  *(undefined4 *)(unaff_r9 + 8) = *(undefined4 *)(unaff_r9 + 0x18);
                  goto LAB_0c2e0e0e;
                }
                pbVar24 = unaff_r6;
                if (unaff_r5 != 0) {
                  while( true ) {
                    unaff_r6 = pbVar24 + 1;
                    unaff_r5 = unaff_r5 + -1;
                    uVar15 = unaff_r4 & 0xff;
                    unaff_r4 = unaff_r4 + 8;
                    unaff_r8 = unaff_r8 | (uint)*pbVar24 << uVar15;
                    if (uVar28 <= unaff_r4) break;
                    param_3 = unaff_r5;
                    pbVar24 = unaff_r6;
                    if (unaff_r5 == 0) goto LAB_0c2e11f2;
                  }
                  param_3 = 0;
                  goto LAB_0c2e0f48;
                }
LAB_0c2e1792:
                piVar26 = *(int **)(unaff_r7 + 0x58);
                *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
                *(int *)(unaff_r7 + 100) = param_3;
                goto LAB_0c2e11fc;
              case 3:
                uVar28 = *(uint *)(unaff_r9 + 0xc);
LAB_0c2e0e0e:
                if (unaff_r4 < uVar28) {
                  pbVar24 = unaff_r6;
                  if (unaff_r5 == 0) goto LAB_0c2e1792;
                  while( true ) {
                    unaff_r6 = pbVar24 + 1;
                    unaff_r5 = unaff_r5 + -1;
                    uVar15 = unaff_r4 & 0xff;
                    unaff_r4 = unaff_r4 + 8;
                    unaff_r8 = unaff_r8 | (uint)*pbVar24 << uVar15;
                    if (uVar28 <= unaff_r4) break;
                    param_3 = unaff_r5;
                    pbVar24 = unaff_r6;
                    if (unaff_r5 == 0) goto LAB_0c2e11f2;
                  }
                  param_3 = 0;
                }
                uVar28 = unaff_r8 & *(uint *)(uVar28 * 4 + 0x2cd99840);
                iVar8 = *(int *)(unaff_r9 + 8) + uVar28 * 8;
                bVar1 = *(byte *)(*(int *)(unaff_r9 + 8) + uVar28 * 8);
                uVar28 = (uint)bVar1;
                unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar8 + 1);
                unaff_r4 = unaff_r4 - *(byte *)(iVar8 + 1);
                if ((bVar1 & 0x10) != 0) {
                  *(uint *)(unaff_r9 + 8) = uVar28 & 0xf;
                  *(undefined4 *)(unaff_r9 + 0xc) = *(undefined4 *)(iVar8 + 4);
                  *unaff_r9 = 4;
                  goto code_r0x0c2e0e72;
                }
                if ((bVar1 & 0x40) != 0) {
                  piVar26 = *(int **)(unaff_r7 + 0x58);
                  *unaff_r9 = 9;
                  piVar26[6] = 0x2cbe77dc;
                  goto LAB_0c2e084a;
                }
LAB_0c2e1716:
                *(uint *)(unaff_r9 + 0xc) = uVar28;
                *(int *)(unaff_r9 + 8) = iVar8 + *(int *)(iVar8 + 4) * 8;
                uVar11 = *unaff_r9;
                goto LAB_0c2e0aa6;
              case 4:
                goto code_r0x0c2e0e72;
              case 5:
                iVar8 = *(int *)(unaff_r9 + 0xc);
                goto LAB_0c2e0d70;
              case 6:
                goto FUN_0c2e0cae;
              case 7:
                goto FUN_0c2e0ec4;
              case 8:
                piVar26 = *(int **)(unaff_r7 + 0x58);
                *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
LAB_0c2e0d32:
                *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
                *(uint *)(unaff_r11 + 0x20) = unaff_r8;
                iVar8 = *piVar26;
                param_3 = 1;
                piVar26[1] = unaff_r5;
                *piVar26 = (int)unaff_r6;
                piVar26[2] = (int)(unaff_r6 + (piVar26[2] - iVar8));
                goto LAB_0c2e0d50;
              case 9:
                piVar26 = *(int **)(unaff_r7 + 0x58);
LAB_0c2e084a:
                *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
                *(uint *)(unaff_r11 + 0x20) = unaff_r8;
                iVar8 = *piVar26;
                uVar5 = 0xfffffffd;
                piVar26[1] = unaff_r5;
                *piVar26 = (int)unaff_r6;
                piVar26[2] = (int)(unaff_r6 + (piVar26[2] - iVar8));
LAB_0c2e086a:
                *(undefined1 **)(unaff_r11 + 0x34) = param_1;
                iVar8 = FUN_0c2dfdc8(unaff_r11,piVar26,uVar5);
                break;
              default:
                *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
                *(uint *)(unaff_r11 + 0x20) = unaff_r8;
                piVar26 = *(int **)(unaff_r7 + 0x58);
                uVar5 = 0xfffffffe;
                iVar8 = *piVar26;
                *piVar26 = (int)unaff_r6;
                piVar26[1] = unaff_r5;
                piVar26[2] = (int)(unaff_r6 + (piVar26[2] - iVar8));
                goto LAB_0c2e086a;
              }
            } while( true );
          }
        }
LAB_0c2e0ce6:
        param_2 = param_2 + -1;
        puVar13 = param_1 + 1;
        *param_1 = (char)*(undefined4 *)(unaff_r9 + 8);
      } while( true );
    }
    param_3 = 0;
  } while( true );
code_r0x0c2e0168:
  unaff_r11 = *(undefined1 **)(puVar13 + 0x14);
  *(int *)(unaff_r7 + 0x48) = *piVar26;
  uVar28 = *(uint *)(unaff_r11 + 0x30);
  *(int *)(unaff_r7 + 0x54) = piVar26[1];
  uVar15 = *(uint *)(unaff_r11 + 0x34);
  bVar32 = uVar28 <= uVar15;
  if (bVar32) {
    uVar28 = *(uint *)(unaff_r11 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r11 + 0x20);
  uVar5 = *(undefined4 *)(unaff_r11 + 0x1c);
  if (!bVar32) {
    uVar28 = uVar28 - uVar15;
  }
  *(uint *)(unaff_r7 + 0x4c) = uVar15;
  if (bVar32) {
    uVar28 = uVar28 - uVar15;
  }
  uVar11 = *unaff_r11;
  pbVar24 = *(byte **)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x50) = uVar5;
  if (!bVar32) {
    uVar28 = uVar28 - 1;
  }
  do {
    switch(uVar11) {
    case 0:
      goto LAB_0c2e08c0;
    case 1:
      goto code_r0x0c2e092a;
    case 2:
code_r0x0c2e0ba2:
      if (*(int *)(unaff_r7 + 0x54) == 0) {
        *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
        piVar26[1] = *(int *)(unaff_r7 + 0x54);
        iVar20 = *piVar26;
        iVar8 = *(int *)(unaff_r7 + 100);
        goto LAB_0c2e043c;
      }
      if (uVar28 == 0) {
        if (*(int *)(unaff_r11 + 0x2c) == *(int *)(unaff_r7 + 0x4c)) {
          uVar28 = *(uint *)(unaff_r11 + 0x30);
          uVar15 = *(uint *)(unaff_r11 + 0x28);
          if (uVar28 != uVar15) {
            if (uVar15 < uVar28) {
              uVar28 = (uVar28 - uVar15) - 1;
            }
            else {
              uVar28 = *(int *)(unaff_r7 + 0x4c) - uVar15;
            }
            *(uint *)(unaff_r7 + 0x4c) = uVar15;
            if (uVar28 != 0) goto LAB_0c2e0bf0;
          }
        }
        uVar5 = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
        iVar8 = FUN_0c2dfdc8(unaff_r11,piVar26,uVar5);
        uVar28 = *(uint *)(unaff_r11 + 0x34);
        uVar15 = *(uint *)(unaff_r11 + 0x30);
        *(uint *)(unaff_r7 + 0x4c) = uVar28;
        if (uVar28 < uVar15) {
          iVar20 = *(int *)(unaff_r11 + 0x2c);
          uVar28 = (uVar15 - uVar28) - 1;
        }
        else {
          iVar20 = *(int *)(unaff_r11 + 0x2c);
          uVar28 = iVar20 - uVar28;
        }
        if (*(int *)(unaff_r7 + 0x4c) == iVar20) {
          uVar6 = *(uint *)(unaff_r11 + 0x28);
          *(uint *)(unaff_r7 + 0x4c) = uVar6;
          if (uVar15 == uVar6) {
            *(int *)(unaff_r7 + 0x4c) = iVar20;
          }
          else if (uVar6 < uVar15) {
            uVar28 = (uVar15 - uVar6) - 1;
          }
          else {
            uVar28 = iVar20 - *(int *)(unaff_r7 + 0x4c);
          }
        }
        if (uVar28 == 0) {
          *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
          *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
          piVar26[1] = *(int *)(unaff_r7 + 0x54);
          iVar20 = *piVar26;
          goto LAB_0c2e043c;
        }
      }
LAB_0c2e0bf0:
      uVar6 = *(uint *)(unaff_r7 + 0x54);
      iVar8 = *(int *)(unaff_r7 + 0x4c);
      uVar15 = *(uint *)(unaff_r11 + 4);
      if (uVar6 <= *(uint *)(unaff_r11 + 4)) {
        uVar15 = uVar6;
      }
      if (uVar28 <= uVar15) {
        uVar15 = uVar28;
      }
      func_0x0c595e30(iVar8,pbVar24,uVar15);
      *(uint *)(unaff_r7 + 0x4c) = iVar8 + uVar15;
      iVar8 = *(int *)(unaff_r11 + 4);
      pbVar24 = pbVar24 + uVar15;
      *(uint *)(unaff_r7 + 0x54) = uVar6 - uVar15;
      uVar28 = uVar28 - uVar15;
      *(uint *)(unaff_r11 + 4) = iVar8 - uVar15;
      if (iVar8 - uVar15 == 0) {
        if (*(int *)(unaff_r11 + 0x18) == 0) {
          *unaff_r11 = 0;
          *(undefined4 *)(unaff_r7 + 100) = 0;
          goto LAB_0c2e08c0;
        }
        *(undefined4 *)(unaff_r7 + 100) = 0;
        *(byte **)(unaff_r7 + 0x48) = pbVar24;
        *unaff_r11 = 7;
        goto LAB_0c2e0c4a;
      }
      *(undefined4 *)(unaff_r7 + 100) = 0;
      uVar11 = *unaff_r11;
      break;
    case 3:
      goto code_r0x0c2e0aee;
    case 4:
      uVar28 = *(uint *)(unaff_r11 + 8);
      if ((*(uint *)(unaff_r11 + 4) >> 10) + 4 <= uVar28) goto joined_r0x0c2e04cc;
      goto LAB_0c2e0470;
    case 5:
      uVar6 = *(uint *)(unaff_r11 + 8);
      uVar15 = *(uint *)(unaff_r11 + 4) & 0x1f;
      uVar19 = (*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b;
      uVar28 = uVar15 + 0x102 + uVar19;
      if (uVar28 <= uVar6) goto LAB_0c2e0376;
      iVar20 = *(int *)(unaff_r7 + 0x54);
      uVar18 = *(uint *)(unaff_r7 + 0x58);
      uVar27 = *(uint *)(unaff_r7 + 0x50);
      goto LAB_0c2e02fa;
    case 6:
      goto LAB_0c2e0a52;
    case 7:
      *(byte **)(unaff_r7 + 0x48) = pbVar24;
      goto LAB_0c2e0c4a;
    case 8:
      *(byte **)(unaff_r7 + 0x48) = pbVar24;
      goto LAB_0c2e0230;
    case 9:
      *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
      piVar26[1] = *(int *)(unaff_r7 + 0x54);
      iVar8 = *piVar26;
      goto LAB_0c2e0830;
    default:
      *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
      piVar26[1] = *(int *)(unaff_r7 + 0x54);
      iVar8 = *piVar26;
      *piVar26 = (int)pbVar24;
      piVar26[2] = (int)(pbVar24 + (piVar26[2] - iVar8));
      iVar8 = -2;
      goto LAB_0c2e025a;
    }
  } while( true );
code_r0x0c2e0aee:
  uVar28 = *(uint *)(unaff_r7 + 0x50);
  if (uVar28 < 0xe) {
    if (*(int *)(unaff_r7 + 0x54) == 0) {
      uVar15 = *(uint *)(unaff_r7 + 0x50);
LAB_0c2e1758:
      uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
      iVar8 = *(int *)(unaff_r7 + 100);
      *(uint *)(unaff_r11 + 0x1c) = uVar15;
      *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
      iVar20 = *piVar26;
      piVar26[1] = 0;
      *piVar26 = (int)pbVar24;
      piVar26[2] = (int)(pbVar24 + (piVar26[2] - iVar20));
      goto LAB_0c2e025a;
    }
    iVar8 = *(int *)(unaff_r7 + 0x54) + -1;
    uVar15 = uVar28 + 8;
    uVar28 = *(uint *)(unaff_r7 + 0x58) | (uint)*pbVar24 << (uVar28 & 0xff);
    *(uint *)(unaff_r7 + 0x58) = uVar28;
    if (uVar15 < 0xe) {
      if (iVar8 == 0) {
        *(undefined4 *)(unaff_r7 + 100) = 0;
        pbVar24 = pbVar24 + 1;
        goto LAB_0c2e1758;
      }
      *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) + -2;
      uVar28 = uVar28 | (uint)pbVar24[1] << (uVar15 & 0xff);
      *(uint *)(unaff_r7 + 0x58) = uVar28;
      uVar15 = *(int *)(unaff_r7 + 0x50) + 0x10;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      pbVar24 = pbVar24 + 2;
    }
    else {
      *(int *)(unaff_r7 + 0x54) = iVar8;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      pbVar24 = pbVar24 + 1;
    }
  }
  else {
    uVar15 = *(uint *)(unaff_r7 + 0x50);
    uVar28 = *(uint *)(unaff_r7 + 0x58);
  }
  *(uint *)(unaff_r11 + 4) = uVar28 & 0x3fff;
  if ((0x1d < (uVar28 & 0x1f)) || (uVar6 = ((uVar28 & 0x3fff) << 0x16) >> 0x1b, 0x1d < uVar6)) {
    *unaff_r11 = 9;
    piVar26[6] = _FUN_0c2e1a0c;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
    *(uint *)(unaff_r11 + 0x1c) = uVar15;
    *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
    iVar20 = *piVar26;
    piVar26[1] = *(int *)(unaff_r7 + 0x54);
    *piVar26 = (int)pbVar24;
    iVar8 = -3;
    piVar26[2] = (int)(pbVar24 + (piVar26[2] - iVar20));
    goto LAB_0c2e025a;
  }
  iVar8 = (*(code *)piVar26[8])(piVar26[10],(uVar28 & 0x1f) + 0x102 + uVar6,4);
  *(int *)(unaff_r11 + 0xc) = iVar8;
  if (iVar8 == 0) {
    uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
    *(uint *)(unaff_r11 + 0x1c) = uVar15;
    *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
    iVar20 = *piVar26;
    piVar26[1] = *(int *)(unaff_r7 + 0x54);
    iVar8 = -4;
    *piVar26 = (int)pbVar24;
    piVar26[2] = (int)(pbVar24 + (piVar26[2] - iVar20));
    goto LAB_0c2e025a;
  }
  uVar28 = 0;
  *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) >> 0xe;
  *(uint *)(unaff_r7 + 0x50) = uVar15 - 0xe;
  *unaff_r11 = 4;
  *(undefined4 *)(unaff_r11 + 8) = 0;
LAB_0c2e0470:
  iVar20 = *(int *)(unaff_r7 + 0x54);
  uVar6 = *(uint *)(unaff_r7 + 0x58);
  uVar15 = *(uint *)(unaff_r7 + 0x50);
  iVar8 = *(int *)(unaff_r7 + 100);
  pbVar7 = pbVar24;
  do {
    pbVar24 = pbVar7;
    if (uVar15 < 3) {
      if (iVar20 == 0) {
        *(uint *)(unaff_r11 + 0x1c) = uVar15;
        *(byte **)(unaff_r7 + 0x48) = pbVar7;
        *(uint *)(unaff_r7 + 0x50) = uVar15;
        *(uint *)(unaff_r11 + 0x20) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x54) = 0;
        *(uint *)(unaff_r7 + 0x58) = uVar6;
        *(int *)(unaff_r7 + 100) = iVar8;
        piVar26[1] = 0;
        goto LAB_0c2e0436;
      }
      iVar8 = 0;
      pbVar24 = pbVar7 + 1;
      iVar20 = iVar20 + -1;
      uVar6 = uVar6 | (uint)*pbVar7 << (uVar15 & 0xff);
      uVar15 = uVar15 + 8;
    }
    iVar12 = *(int *)(uVar28 * 4 + 0x2cd997f4);
    *(uint *)(unaff_r11 + 8) = uVar28 + 1;
    *(uint *)(*(int *)(unaff_r11 + 0xc) + iVar12 * 4) = uVar6 & 7;
    uVar28 = *(uint *)(unaff_r11 + 8);
    uVar15 = uVar15 - 3;
    uVar6 = uVar6 >> 3;
    pbVar7 = pbVar24;
  } while (uVar28 < (*(uint *)(unaff_r11 + 4) >> 10) + 4);
  *(int *)(unaff_r7 + 0x54) = iVar20;
  *(uint *)(unaff_r7 + 0x58) = uVar6;
  *(uint *)(unaff_r7 + 0x50) = uVar15;
  *(int *)(unaff_r7 + 100) = iVar8;
joined_r0x0c2e04cc:
  while (uVar28 < 0x13) {
    iVar8 = *(int *)(uVar28 * 4 + 0x2cd997f4);
    *(uint *)(unaff_r11 + 8) = uVar28 + 1;
    *(undefined4 *)(*(int *)(unaff_r11 + 0xc) + iVar8 * 4) = 0;
    uVar28 = *(uint *)(unaff_r11 + 8);
  }
  *(undefined4 *)(unaff_r11 + 0x10) = 7;
  pcVar14 = (code *)piVar26[8];
  iVar8 = piVar26[10];
  piVar17 = *(int **)(unaff_r11 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r11 + 0x24);
  iVar8 = (*pcVar14)(iVar8,0x13,4);
  if (iVar8 != 0) {
    *(undefined4 *)(unaff_r7 + 0xb0) = 0;
    *(undefined4 *)(unaff_r7 + 0xb4) = 0;
    *(undefined4 *)(unaff_r7 + 0xb8) = 0;
    *(undefined4 *)(unaff_r7 + 0xbc) = 0;
    *(undefined4 *)(unaff_r7 + 0xc0) = 0;
    *(undefined4 *)(unaff_r7 + 0xc4) = 0;
    *(undefined4 *)(unaff_r7 + 200) = 0;
    *(undefined4 *)(unaff_r7 + 0xcc) = 0;
    *(undefined4 *)(unaff_r7 + 0xd0) = 0;
    *(undefined4 *)(unaff_r7 + 0xd4) = 0;
    *(undefined4 *)(unaff_r7 + 0xd8) = 0;
    *(undefined4 *)(unaff_r7 + 0xdc) = 0;
    *(undefined4 *)(unaff_r7 + 0xe0) = 0;
    *(undefined4 *)(unaff_r7 + 0xe4) = 0;
    *(undefined4 *)(unaff_r7 + 0xe8) = 0;
    *(undefined4 *)(unaff_r7 + 0xec) = 0;
    piVar2 = piVar17;
    do {
      piVar4 = piVar2 + 1;
      iVar20 = unaff_r7 + 0x130 + *piVar2 * 4;
      *(int *)(iVar20 + -0x80) = *(int *)(iVar20 + -0x80) + 1;
      piVar2 = piVar4;
    } while (piVar17 + 0x13 != piVar4);
    if (*(int *)(unaff_r7 + 0xb0) == 0x13) {
      *(byte **)(unaff_r7 + 0x48) = pbVar24;
      *(undefined4 *)(unaff_r11 + 0x10) = 0;
      *(undefined4 *)(unaff_r11 + 0x14) = 0;
      pcVar14 = (code *)piVar26[9];
      iVar20 = piVar26[10];
LAB_0c2e1826:
      piVar26[6] = 0x2cbf47bc;
      (*pcVar14)(iVar20,iVar8);
    }
    else {
      uVar28 = *(uint *)(unaff_r11 + 0x10);
      *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0xb4);
      if (*(int *)(unaff_r7 + 0xb4) == 0) {
        if (*(int *)(unaff_r7 + 0xb8) != 0) {
          uVar15 = 2;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xbc) != 0) {
          uVar15 = 3;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xc0) != 0) {
          uVar15 = 4;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xc4) != 0) {
          uVar15 = 5;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 200) != 0) {
          uVar15 = 6;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xcc) != 0) {
          uVar15 = 7;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xd0) != 0) {
          uVar15 = 8;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xd4) != 0) {
          uVar15 = 9;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xd8) != 0) {
          uVar15 = 10;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xdc) != 0) {
          uVar15 = 0xb;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xe0) != 0) {
          uVar15 = 0xc;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xe4) != 0) {
          uVar15 = 0xd;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xe8) != 0) {
          uVar15 = 0xe;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xec) == 0) {
          if (uVar28 < 0x10) {
            uVar28 = 0x10;
          }
          uVar15 = 0x10;
          *(undefined4 *)(unaff_r7 + 0x48) = 0x10;
          iVar20 = 0x10000;
          goto LAB_0c2e0614;
        }
        uVar15 = 0xf;
        if (uVar28 < 0xf) {
          uVar28 = 0xf;
        }
        uVar6 = 0xf;
        *(undefined4 *)(unaff_r7 + 0x48) = 0xf;
LAB_0c2e1a64:
        if (uVar6 <= uVar28) {
          uVar28 = uVar6;
        }
        *(uint *)(unaff_r7 + 0x30) = uVar6;
        *(uint *)(unaff_r11 + 0x10) = uVar28;
        iVar20 = 1 << uVar15;
        *(uint *)(unaff_r7 + 0x38) = uVar28;
        if (uVar6 <= uVar15) goto LAB_0c2e0694;
        iVar20 = iVar20 - *(int *)(unaff_r7 + uVar15 * 4 + 0xb0);
        if (-1 < iVar20) {
          iVar20 = iVar20 * 2;
          if (uVar15 + 1 < uVar6) {
            iVar12 = unaff_r7 + 0x130;
            iVar20 = iVar20 - *(int *)(iVar12 + (uVar15 + 1) * 4 + -0x80);
            if (iVar20 < 0) goto LAB_0c2e1746;
            iVar20 = iVar20 * 2;
            if (uVar15 + 2 < uVar6) {
              iVar20 = iVar20 - *(int *)(iVar12 + (uVar15 + 2) * 4 + -0x80);
              if (iVar20 < 0) goto LAB_0c2e1746;
              iVar20 = iVar20 * 2;
              if (uVar15 + 3 < uVar6) {
                iVar20 = iVar20 - *(int *)(iVar12 + (uVar15 + 3) * 4 + -0x80);
                if (iVar20 < 0) goto LAB_0c2e1746;
                iVar20 = iVar20 * 2;
                if (uVar15 + 4 < uVar6) {
                  iVar20 = iVar20 - *(int *)(iVar12 + (uVar15 + 4) * 4 + -0x80);
                  if (iVar20 < 0) goto LAB_0c2e1746;
                  iVar20 = iVar20 * 2;
                  if (uVar15 + 5 < uVar6) {
                    iVar20 = iVar20 - *(int *)(iVar12 + (uVar15 + 5) * 4 + -0x80);
                    if (iVar20 < 0) goto LAB_0c2e1746;
                    iVar20 = iVar20 * 2;
                    if (uVar15 + 6 < uVar6) {
                      iVar20 = iVar20 - *(int *)(iVar12 + (uVar15 + 6) * 4 + -0x80);
                      if (iVar20 < 0) goto LAB_0c2e1746;
                      iVar20 = iVar20 * 2;
                      if (uVar15 + 7 < uVar6) {
                        iVar20 = iVar20 - *(int *)(iVar12 + (uVar15 + 7) * 4 + -0x80);
                        if (iVar20 < 0) goto LAB_0c2e1746;
                        iVar20 = iVar20 * 2;
                        if (uVar15 + 8 < uVar6) {
                          iVar20 = iVar20 - *(int *)(iVar12 + (uVar15 + 8) * 4 + -0x80);
                          if (iVar20 < 0) goto LAB_0c2e1746;
                          iVar20 = iVar20 * 2;
                          if (uVar15 + 9 < uVar6) {
                            iVar20 = iVar20 - *(int *)(iVar12 + (uVar15 + 9) * 4 + -0x80);
                            if (iVar20 < 0) goto LAB_0c2e1746;
                            iVar20 = iVar20 * 2;
                            if (uVar15 + 10 < uVar6) {
                              iVar20 = iVar20 - *(int *)(iVar12 + (uVar15 + 10) * 4 + -0x80);
                              if (iVar20 < 0) goto LAB_0c2e1746;
                              iVar20 = iVar20 * 2;
                              if (uVar15 + 0xb < uVar6) {
                                iVar20 = iVar20 - *(int *)(iVar12 + (uVar15 + 0xb) * 4 + -0x80);
                                if (iVar20 < 0) goto LAB_0c2e1746;
                                iVar20 = iVar20 * 2;
                                if (uVar15 + 0xc < uVar6) {
                                  iVar20 = iVar20 - *(int *)(iVar12 + (uVar15 + 0xc) * 4 + -0x80);
                                  if (iVar20 < 0) goto LAB_0c2e1746;
                                  iVar20 = iVar20 * 2;
                                  if (uVar15 == 1) {
                                    uVar15 = 0xe;
                                  }
                                  else {
                                    uVar15 = 0xf;
                                  }
                                  if (uVar15 < uVar6) {
                                    iVar20 = iVar20 - *(int *)(unaff_r7 + 0xe8);
                                    if (iVar20 < 0) goto LAB_0c2e1746;
                                    uVar6 = 0xf;
                                    iVar20 = iVar20 * 2;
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
          }
          goto LAB_0c2e0694;
        }
      }
      else {
        uVar15 = 1;
LAB_0c2e1a36:
        if (uVar28 < uVar15) {
          uVar28 = uVar15;
        }
        *(uint *)(unaff_r7 + 0x48) = uVar15;
        if (*(int *)(unaff_r7 + 0xec) != 0) {
          uVar6 = 0xf;
          goto LAB_0c2e1a64;
        }
        iVar20 = 1 << uVar15;
        if (*(int *)(unaff_r7 + 0xe8) != 0) {
          uVar6 = 0xe;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xe4) != 0) {
          uVar6 = 0xd;
          goto LAB_0c2e1a64;
        }
LAB_0c2e0614:
        if (*(int *)(unaff_r7 + 0xe0) != 0) {
          uVar6 = 0xc;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xdc) != 0) {
          uVar6 = 0xb;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xd8) != 0) {
          uVar6 = 10;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xd4) != 0) {
          uVar6 = 9;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xd0) != 0) {
          uVar6 = 8;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xcc) != 0) {
          uVar6 = 7;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 200) != 0) {
          uVar6 = 6;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xc4) != 0) {
          uVar6 = 5;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xc0) != 0) {
          uVar6 = 4;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xbc) != 0) {
          uVar6 = 3;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xb8) != 0) {
          uVar6 = 2;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0x38) == 0) {
          *(undefined4 *)(unaff_r11 + 0x10) = 0;
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          uVar28 = 0;
          uVar6 = 0;
        }
        else if (uVar28 == 1) {
          *(undefined4 *)(unaff_r11 + 0x10) = 1;
          iVar20 = 1 << uVar15;
          *(undefined4 *)(unaff_r7 + 0x38) = 1;
          *(undefined4 *)(unaff_r7 + 0x30) = 1;
          uVar6 = 1;
        }
        else {
          uVar6 = 1;
          uVar28 = 1;
          *(undefined4 *)(unaff_r11 + 0x10) = 1;
          *(undefined4 *)(unaff_r7 + 0x30) = 1;
          *(undefined4 *)(unaff_r7 + 0x38) = 1;
        }
LAB_0c2e0694:
        iVar12 = unaff_r7 + 0x130 + uVar6 * 4;
        iVar9 = iVar20 - *(int *)(iVar12 + -0x80);
        *(int *)(unaff_r7 + 0xc) = iVar9;
        if (-1 < iVar9) {
          *(int *)(iVar12 + -0x80) = iVar20;
          iVar12 = 0;
          iVar20 = uVar6 - 1;
          *(undefined4 *)(unaff_r7 + 0xf4) = 0;
          if (iVar20 != 0) {
            piVar2 = (int *)(unaff_r7 + 0xf8);
            piVar4 = (int *)(unaff_r7 + 0xb4);
            do {
              iVar20 = iVar20 + -1;
              iVar12 = iVar12 + *piVar4;
              *piVar2 = iVar12;
              piVar2 = piVar2 + 1;
              piVar4 = piVar4 + 1;
            } while (iVar20 != 0);
          }
          iVar20 = 0;
          do {
            if (*piVar17 != 0) {
              iVar9 = unaff_r7 + 0x130 + *piVar17 * 4;
              iVar12 = *(int *)(iVar9 + -0x40);
              *(int *)(iVar8 + iVar12 * 4) = iVar20;
              *(int *)(iVar9 + -0x40) = iVar12 + 1;
            }
            iVar20 = iVar20 + 1;
            piVar17 = piVar17 + 1;
          } while (iVar20 != 0x13);
          iVar20 = 0;
          iVar12 = *(int *)(unaff_r7 + *(int *)(unaff_r7 + 0x30) * 4 + 0xf0);
          uVar15 = -uVar28;
          *(undefined4 *)(unaff_r7 + 0xf0) = 0;
          *(undefined4 *)(unaff_r7 + 0x74) = 0;
          if (*(int *)(unaff_r7 + 0x48) <= *(int *)(unaff_r7 + 0x30)) {
            *(int *)(unaff_r7 + 8) = iVar8 + iVar12 * 4;
            *(int *)(unaff_r7 + 0x20) = unaff_r7 + 0xb0 + *(int *)(unaff_r7 + 0x48) * 4;
            *(undefined1 **)(unaff_r7 + 0x2c) = unaff_r11;
            iVar12 = -1;
            uVar18 = 0;
            uVar19 = 0;
            uVar27 = 0;
            *(int *)(unaff_r7 + 0x1c) = iVar8;
            *(undefined4 *)(unaff_r7 + 0x40) = 0;
            do {
              iVar9 = **(int **)(unaff_r7 + 0x20);
              *(int *)(unaff_r7 + 0x44) = iVar9;
              *(int **)(unaff_r7 + 0x20) = *(int **)(unaff_r7 + 0x20) + 1;
              if (iVar9 != 0) {
                *(int *)(unaff_r7 + 0x14) = iVar8;
                *(byte **)(unaff_r7 + 0x18) = pbVar24;
                *(int *)(unaff_r7 + 0x24) = 1 << (*(int *)(unaff_r7 + 0x48) - 1U & 0xff);
                *(uint *)(unaff_r7 + 4) = uVar6;
                *(int **)(unaff_r7 + 0x10) = piVar26;
                do {
                  uVar6 = uVar15 + uVar28;
                  iVar8 = iVar12;
                  if ((int)uVar6 < *(int *)(unaff_r7 + 0x48)) {
                    puVar30 = *(uint **)(unaff_r7 + 0x20);
                    uVar10 = *(int *)(unaff_r7 + 0x48) - uVar6;
                    *(uint *)(unaff_r7 + 0x28) = uVar18;
                    uVar23 = *(int *)(unaff_r7 + 0x30) - uVar6;
                    uVar18 = uVar27;
                    piVar26 = (int *)(unaff_r7 + 0x74 + iVar12 * 4);
                    do {
                      uVar15 = uVar6;
                      uVar19 = 1 << (uVar10 & 0xff);
                      iVar8 = iVar8 + 1;
                      uVar6 = uVar10;
                      if (*(uint *)(unaff_r7 + 0x44) < uVar19) {
                        uVar27 = *(uint *)(unaff_r7 + 0x38);
                        if (uVar23 <= *(uint *)(unaff_r7 + 0x38)) {
                          uVar27 = uVar23;
                        }
                        *(uint *)(unaff_r7 + 0x34) = uVar27;
                        if (uVar10 < uVar27) {
                          uVar6 = uVar10 + 1;
                          if (uVar6 < uVar27) {
                            iVar20 = uVar19 - *(int *)(unaff_r7 + 0x44);
                            if (*puVar30 < (uint)(iVar20 * 2)) {
                              uVar19 = *(uint *)(unaff_r7 + 0x34);
                              uVar6 = uVar10 + 2;
                              iVar20 = iVar20 * 2 - *puVar30;
                              if (uVar6 < uVar19) {
                                if (puVar30[1] < (uint)(iVar20 * 2)) {
                                  uVar6 = uVar10 + 3;
                                  iVar20 = iVar20 * 2 - puVar30[1];
                                  if (uVar6 < uVar19) {
                                    if (puVar30[2] < (uint)(iVar20 * 2)) {
                                      uVar6 = uVar10 + 4;
                                      iVar20 = iVar20 * 2 - puVar30[2];
                                      if (uVar6 < uVar19) {
                                        if (puVar30[3] < (uint)(iVar20 * 2)) {
                                          uVar6 = uVar10 + 5;
                                          iVar20 = iVar20 * 2 - puVar30[3];
                                          if (uVar6 < uVar19) {
                                            if (puVar30[4] < (uint)(iVar20 * 2)) {
                                              uVar6 = uVar10 + 6;
                                              iVar20 = iVar20 * 2 - puVar30[4];
                                              if (uVar6 < uVar19) {
                                                if (puVar30[5] < (uint)(iVar20 * 2)) {
                                                  uVar6 = uVar10 + 7;
                                                  iVar20 = iVar20 * 2 - puVar30[5];
                                                  if (uVar6 < uVar19) {
                                                    if (puVar30[6] < (uint)(iVar20 * 2)) {
                                                      uVar6 = uVar10 + 8;
                                                      iVar20 = iVar20 * 2 - puVar30[6];
                                                      if (uVar6 < uVar19) {
                                                        if (puVar30[7] < (uint)(iVar20 * 2)) {
                                                          uVar6 = uVar10 + 9;
                                                          iVar20 = iVar20 * 2 - puVar30[7];
                                                          if (uVar6 < uVar19) {
                                                            if (puVar30[8] < (uint)(iVar20 * 2)) {
                                                              uVar6 = uVar10 + 10;
                                                              iVar20 = iVar20 * 2 - puVar30[8];
                                                              if (uVar6 < uVar19) {
                                                                if (puVar30[9] < (uint)(iVar20 * 2))
                                                                {
                                                                  uVar6 = uVar10 + 0xb;
                                                                  iVar20 = iVar20 * 2 - puVar30[9];
                                                                  if (uVar6 < uVar19) {
                                                                    if (puVar30[10] <
                                                                        (uint)(iVar20 * 2)) {
                                                                      uVar6 = uVar10 + 0xc;
                                                                      iVar20 = iVar20 * 2 -
                                                                               puVar30[10];
                                                                      if (uVar6 < uVar19) {
                                                                        if (puVar30[0xb] <
                                                                            (uint)(iVar20 * 2)) {
                                                                          uVar6 = uVar10 + 0xd;
                                                                          if (uVar6 < uVar19) {
                                                                            if (puVar30[0xc] <
                                                                                (iVar20 * 2 -
                                                                                puVar30[0xb]) * 2) {
                                                                              uVar6 = 0xf;
                                                                            }
                                                                            else {
                                                                              uVar6 = 0xe;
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
                            }
                          }
                          uVar19 = 1 << (uVar6 & 0xff);
                        }
                      }
                      uVar27 = uVar18 + uVar19;
                      if (0x5a0 < uVar27) {
                        unaff_r11 = *(undefined1 **)(unaff_r7 + 0x2c);
                        *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x18);
                        piVar26 = *(int **)(unaff_r7 + 0x10);
                        iVar8 = *(int *)(unaff_r7 + 0x14);
                        goto LAB_0c2e16c8;
                      }
                      iVar20 = *(int *)(unaff_r7 + 0x3c) + uVar18 * 8;
                      piVar26[1] = iVar20;
                      if (iVar8 == 0) {
                        *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14) = iVar20;
                      }
                      else {
                        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x28);
                        *(undefined4 *)(unaff_r7 + 0xf0 + iVar8 * 4) =
                             *(undefined4 *)(unaff_r7 + 0x28);
                        *(int *)(unaff_r7 + 0x34) = *piVar26;
                        uVar18 = *(uint *)(unaff_r7 + 0x40) >> (uVar15 - uVar28 & 0xff);
                        iVar12 = *(int *)(unaff_r7 + 0x34);
                        *(char *)(iVar12 + uVar18 * 8) = (char)uVar6;
                        iVar9 = (iVar20 - iVar12 >> 3) - uVar18;
                        iVar12 = iVar12 + uVar18 * 8;
                        *(int *)(unaff_r7 + 0x40) = iVar9;
                        *(char *)(iVar12 + 1) = (char)uVar28;
                        *(int *)(iVar12 + 4) = iVar9;
                      }
                      uVar10 = uVar10 - uVar28;
                      uVar23 = uVar23 - uVar28;
                      uVar18 = uVar27;
                      uVar6 = uVar15 + uVar28;
                      piVar26 = piVar26 + 1;
                    } while ((int)(uVar15 + uVar28) < *(int *)(unaff_r7 + 0x48));
                    uVar18 = *(uint *)(unaff_r7 + 0x28);
                  }
                  puVar30 = *(uint **)(unaff_r7 + 0x1c);
                  uVar6 = *(int *)(unaff_r7 + 0x48) - uVar15;
                  *(uint *)(unaff_r7 + 0x34) = uVar6 & 0xff;
                  if (puVar30 < *(uint **)(unaff_r7 + 8)) {
                    uVar10 = *puVar30;
                    *(uint *)(unaff_r7 + 0x40) = uVar10;
                    *(uint **)(unaff_r7 + 0x1c) = puVar30 + 1;
                    if (uVar10 < 0x13) {
                      cVar29 = '\0';
                    }
                    else {
                      uVar5 = *(undefined4 *)(uVar10 * 4 + -0x4c);
                      cVar29 = (char)uVar5 + 'P';
                      *(undefined4 *)(unaff_r7 + 0x40) = uVar5;
                    }
                  }
                  else {
                    cVar29 = -0x40;
                  }
                  uVar10 = uVar18 >> (uVar15 & 0xff);
                  if (uVar10 < uVar19) {
                    *(uint *)(unaff_r7 + 0x28) = uVar15;
                    do {
                      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
                      *(char *)(iVar20 + uVar10 * 8) = cVar29;
                      *(char *)(iVar20 + 1 + uVar10 * 8) = (char)uVar5;
                      *(undefined4 *)(iVar20 + 4 + uVar10 * 8) = *(undefined4 *)(unaff_r7 + 0x40);
                      uVar10 = uVar10 + (1 << (uVar6 & 0xff));
                    } while (uVar10 < uVar19);
                    uVar15 = *(uint *)(unaff_r7 + 0x28);
                  }
                  uVar6 = *(uint *)(unaff_r7 + 0x24);
                  if ((uVar6 & uVar18) != 0) {
                    uVar6 = *(uint *)(unaff_r7 + 0x24);
                    do {
                      uVar18 = uVar18 ^ uVar6;
                      uVar6 = uVar6 >> 1;
                    } while ((uVar18 & uVar6) != 0);
                  }
                  uVar18 = uVar18 ^ uVar6;
                  iVar12 = iVar8;
                  if (((1 << (uVar15 & 0xff)) - 1U & uVar18) !=
                      *(uint *)(unaff_r7 + iVar8 * 4 + 0xf0)) {
                    iVar12 = iVar8 + -1;
                    uVar15 = uVar15 - uVar28;
                    if (*(uint *)(unaff_r7 + iVar12 * 4 + 0xf0) !=
                        ((1 << (uVar15 & 0xff)) - 1U & uVar18)) {
                      iVar12 = iVar8 + -2;
                      uVar15 = uVar15 - uVar28;
                      if (*(uint *)(unaff_r7 + iVar12 * 4 + 0xf0) !=
                          ((1 << (uVar15 & 0xff)) - 1U & uVar18)) {
                        iVar12 = iVar8 + -3;
                        uVar15 = uVar15 - uVar28;
                        if (*(uint *)(unaff_r7 + iVar12 * 4 + 0xf0) !=
                            ((1 << (uVar15 & 0xff)) - 1U & uVar18)) {
                          iVar12 = iVar8 + -4;
                          uVar15 = uVar15 - uVar28;
                          if (*(uint *)(unaff_r7 + iVar12 * 4 + 0xf0) !=
                              ((1 << (uVar15 & 0xff)) - 1U & uVar18)) {
                            iVar12 = iVar8 + -5;
                            uVar15 = uVar15 - uVar28;
                            if (*(uint *)(unaff_r7 + iVar12 * 4 + 0xf0) !=
                                ((1 << (uVar15 & 0xff)) - 1U & uVar18)) {
                              iVar12 = iVar8 + -6;
                              uVar15 = uVar15 - uVar28;
                              if (*(uint *)(unaff_r7 + iVar12 * 4 + 0xf0) !=
                                  ((1 << (uVar15 & 0xff)) - 1U & uVar18)) {
                                iVar12 = iVar8 + -7;
                                uVar15 = uVar15 - uVar28;
                                if (*(uint *)(unaff_r7 + iVar12 * 4 + 0xf0) !=
                                    ((1 << (uVar15 & 0xff)) - 1U & uVar18)) {
                                  iVar12 = iVar8 + -8;
                                  uVar15 = uVar15 - uVar28;
                                  if (*(uint *)(unaff_r7 + iVar12 * 4 + 0xf0) !=
                                      ((1 << (uVar15 & 0xff)) - 1U & uVar18)) {
                                    iVar12 = iVar8 + -9;
                                    uVar15 = uVar15 - uVar28;
                                    if (*(uint *)(unaff_r7 + iVar12 * 4 + 0xf0) !=
                                        ((1 << (uVar15 & 0xff)) - 1U & uVar18)) {
                                      iVar12 = iVar8 + -10;
                                      iVar9 = unaff_r7 + 0x130;
                                      uVar15 = uVar15 - uVar28;
                                      if (*(uint *)(iVar9 + iVar12 * 4 + -0x40) !=
                                          ((1 << (uVar15 & 0xff)) - 1U & uVar18)) {
                                        iVar12 = iVar8 + -0xb;
                                        uVar15 = uVar15 - uVar28;
                                        if (*(uint *)(iVar9 + iVar12 * 4 + -0x40) !=
                                            ((1 << (uVar15 & 0xff)) - 1U & uVar18)) {
                                          iVar12 = iVar8 + -0xc;
                                          uVar15 = uVar15 - uVar28;
                                          if (*(uint *)(iVar9 + iVar12 * 4 + -0x40) !=
                                              ((1 << (uVar15 & 0xff)) - 1U & uVar18)) {
                                            iVar12 = iVar8 + -0xd;
                                            uVar15 = uVar15 - uVar28;
                                            if (*(uint *)(iVar9 + iVar12 * 4 + -0x40) !=
                                                ((1 << (uVar15 & 0xff)) - 1U & uVar18)) {
                                              iVar12 = iVar8 + -0xe;
                                              uVar15 = uVar15 - uVar28;
                                              if (*(uint *)(iVar9 + iVar12 * 4 + -0x40) !=
                                                  ((1 << (uVar15 & 0xff)) - 1U & uVar18)) {
                                                uVar15 = uVar15 - uVar28;
                                                iVar12 = iVar8 + -0xf;
                                                if (*(uint *)(iVar9 + iVar12 * 4 + -0x40) !=
                                                    ((1 << (uVar15 & 0xff)) - 1U & uVar18)) {
                                                  iVar12 = iVar8 + -0x10;
                                                  uVar15 = uVar15 - uVar28;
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
                        }
                      }
                    }
                  }
                  iVar8 = *(int *)(unaff_r7 + 0x44) + -1;
                  *(int *)(unaff_r7 + 0x44) = iVar8;
                } while (iVar8 != 0);
                uVar6 = *(uint *)(unaff_r7 + 4);
                piVar26 = *(int **)(unaff_r7 + 0x10);
                iVar8 = *(int *)(unaff_r7 + 0x14);
                pbVar24 = *(byte **)(unaff_r7 + 0x18);
              }
              iVar9 = *(int *)(unaff_r7 + 0x48) + 1;
              *(int *)(unaff_r7 + 0x48) = iVar9;
            } while (iVar9 <= *(int *)(unaff_r7 + 0x30));
            unaff_r11 = *(undefined1 **)(unaff_r7 + 0x2c);
          }
          if ((*(int *)(unaff_r7 + 0xc) == 0) || (uVar6 == 1)) {
            pcVar14 = (code *)piVar26[9];
            iVar20 = piVar26[10];
            if (*(int *)(unaff_r11 + 0x10) != 0) {
              (*pcVar14)(iVar20,iVar8);
              iVar20 = *(int *)(unaff_r7 + 0x54);
              uVar18 = *(uint *)(unaff_r7 + 0x58);
              uVar6 = 0;
              *unaff_r11 = 5;
              uVar27 = *(uint *)(unaff_r7 + 0x50);
              *(undefined4 *)(unaff_r11 + 8) = 0;
              uVar28 = (*(uint *)(unaff_r11 + 4) & 0x1f) + 0x102 +
                       ((*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b);
LAB_0c2e02fa:
              uVar15 = *(uint *)(unaff_r11 + 0x10);
              if (uVar27 < uVar15) {
                pbVar7 = pbVar24;
                if (iVar20 != 0) {
                  while( true ) {
                    pbVar24 = pbVar7 + 1;
                    iVar20 = iVar20 + -1;
                    uVar19 = uVar27 & 0xff;
                    uVar27 = uVar27 + 8;
                    uVar18 = uVar18 | (uint)*pbVar7 << uVar19;
                    if (uVar15 <= uVar27) break;
                    pbVar7 = pbVar24;
                    if (iVar20 == 0) goto LAB_0c2e1168;
                  }
                  *(undefined4 *)(unaff_r7 + 100) = 0;
                  goto LAB_0c2e0324;
                }
LAB_0c2e1354:
                *(byte **)(unaff_r7 + 0x48) = pbVar24;
                *(uint *)(unaff_r7 + 0x58) = uVar18;
                *(uint *)(unaff_r7 + 0x50) = uVar27;
                goto LAB_0c2e117a;
              }
LAB_0c2e0324:
              iVar8 = *(int *)(unaff_r11 + 0x14) + (uVar18 & *(uint *)(uVar15 * 4 + 0x2cd99840)) * 8
              ;
              uVar19 = *(uint *)(iVar8 + 4);
              uVar15 = (uint)*(byte *)(iVar8 + 1);
              if (uVar19 < 0x10) {
                uVar18 = uVar18 >> uVar15;
                uVar27 = uVar27 - uVar15;
                *(uint *)(unaff_r11 + 8) = uVar6 + 1;
                *(uint *)(*(int *)(unaff_r11 + 0xc) + uVar6 * 4) = uVar19;
                uVar6 = *(uint *)(unaff_r11 + 8);
              }
              else {
                if (uVar19 == 0x12) {
                  *(undefined4 *)(unaff_r7 + 0x54) = 0xb;
                  *(undefined4 *)(unaff_r7 + 0x58) = 7;
                }
                else {
                  *(undefined4 *)(unaff_r7 + 0x54) = 3;
                  *(uint *)(unaff_r7 + 0x58) = uVar19 - 0xe;
                }
                uVar10 = uVar15 + *(int *)(unaff_r7 + 0x58);
                if (uVar27 < uVar10) {
                  if (iVar20 == 0) goto LAB_0c2e1354;
                  *(uint *)(unaff_r7 + 100) = uVar15;
                  pbVar7 = pbVar24;
                  while( true ) {
                    pbVar24 = pbVar7 + 1;
                    iVar20 = iVar20 + -1;
                    uVar15 = uVar27 & 0xff;
                    uVar27 = uVar27 + 8;
                    uVar18 = uVar18 | (uint)*pbVar7 << uVar15;
                    if (uVar10 <= uVar27) break;
                    pbVar7 = pbVar24;
                    if (iVar20 == 0) goto LAB_0c2e1168;
                  }
                  *(int *)(unaff_r7 + 0x58) = *(int *)(unaff_r7 + 0x58);
                  uVar15 = *(uint *)(unaff_r7 + 100);
                  *(undefined4 *)(unaff_r7 + 100) = 0;
                }
                uVar15 = uVar18 >> (uVar15 & 0xff);
                uVar18 = uVar15 >> (*(uint *)(unaff_r7 + 0x58) & 0xff);
                uVar27 = uVar27 - uVar10;
                uVar15 = (uVar15 & *(uint *)(*(uint *)(unaff_r7 + 0x58) * 4 + 0x2cd99840)) +
                         *(int *)(unaff_r7 + 0x54) + uVar6;
                iVar8 = *(int *)(unaff_r11 + 0xc);
                if (uVar28 < uVar15) {
LAB_0c2e1c74:
                  pcVar14 = (code *)piVar26[9];
                  iVar8 = piVar26[10];
                  *(byte **)(unaff_r7 + 0x48) = pbVar24;
                  (*pcVar14)(iVar8);
                  *unaff_r11 = 9;
                  piVar26[6] = 0x2cbe7988;
                  *(uint *)(unaff_r11 + 0x20) = uVar18;
                  *(uint *)(unaff_r11 + 0x1c) = uVar27;
                  iVar8 = *piVar26;
                  pbVar24 = *(byte **)(unaff_r7 + 0x48);
                  piVar26[1] = iVar20;
LAB_0c2e0830:
                  *piVar26 = (int)pbVar24;
                  piVar26[2] = (int)(pbVar24 + (piVar26[2] - iVar8));
                  iVar8 = -3;
                  goto LAB_0c2e025a;
                }
                if (uVar19 == 0x10) {
                  if (uVar6 == 0) goto LAB_0c2e1c74;
                  uVar5 = *(undefined4 *)(iVar8 + (uVar6 + 0x3fffffff) * 4);
                }
                else {
                  uVar5 = 0;
                }
                while( true ) {
                  *(undefined4 *)(iVar8 + uVar6 * 4) = uVar5;
                  uVar6 = uVar6 + 1;
                  if (uVar15 == uVar6) break;
                  iVar8 = *(int *)(unaff_r11 + 0xc);
                }
                *(uint *)(unaff_r11 + 8) = uVar6;
              }
              uVar15 = *(uint *)(unaff_r11 + 4) & 0x1f;
              uVar19 = (*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b;
              uVar28 = uVar15 + 0x102 + uVar19;
              if (uVar28 <= uVar6) goto code_r0x0c2e0370;
              goto LAB_0c2e02fa;
            }
            *(byte **)(unaff_r7 + 0x48) = pbVar24;
          }
          else {
            *(byte **)(unaff_r7 + 0x48) = pbVar24;
            pcVar14 = (code *)piVar26[9];
            iVar20 = piVar26[10];
          }
          goto LAB_0c2e1826;
        }
      }
LAB_0c2e1746:
      *(byte **)(unaff_r7 + 0x48) = pbVar24;
LAB_0c2e16c8:
      piVar26[6] = 0x2cbf4794;
      (*(code *)piVar26[9])(piVar26[10],iVar8);
    }
    (*(code *)piVar26[9])(piVar26[10],*(undefined4 *)(unaff_r11 + 0xc));
    iVar8 = -3;
    *unaff_r11 = 9;
    goto LAB_0c2e0424;
  }
  goto LAB_0c2e1d10;
LAB_0c2e1168:
  *(byte **)(unaff_r7 + 0x48) = pbVar24;
  *(uint *)(unaff_r7 + 0x58) = uVar18;
  *(uint *)(unaff_r7 + 0x50) = uVar27;
  *(int *)(unaff_r7 + 100) = iVar20;
LAB_0c2e117a:
  *(uint *)(unaff_r11 + 0x20) = uVar18;
  iVar8 = *(int *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
  piVar26[1] = 0;
  goto LAB_0c2e0436;
code_r0x0c2e0370:
  *(int *)(unaff_r7 + 0x54) = iVar20;
  *(uint *)(unaff_r7 + 0x58) = uVar18;
  *(uint *)(unaff_r7 + 0x50) = uVar27;
LAB_0c2e0376:
  iVar20 = uVar15 + 0x101;
  *(undefined4 *)(unaff_r11 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0xf0) = 0;
  uVar5 = *(undefined4 *)(unaff_r11 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x6c) = 9;
  *(undefined4 *)(unaff_r7 + 0x70) = 6;
  pcVar14 = (code *)piVar26[8];
  iVar8 = piVar26[10];
  *(undefined4 *)(unaff_r7 + 0x48) = uVar5;
  iVar8 = (*pcVar14)(iVar8,0x120,4);
  *(int *)(unaff_r7 + 0x44) = iVar8;
  if (iVar8 != 0) {
    iVar8 = FUN_0c2df1f4(*(undefined4 *)(unaff_r7 + 0x48),iVar20,0x101,0x2cd9aaf0);
    if (iVar8 == 0) {
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x6c);
      if (*(int *)(unaff_r7 + 0x6c) == 0) {
        *(byte **)(unaff_r7 + 0x48) = pbVar24;
LAB_0c2e03f2:
        piVar26[6] = 0x2cbf4804;
      }
      else {
        iVar8 = FUN_0c2df1f4(*(int *)(unaff_r7 + 0x48) + iVar20 * 4,uVar19 + 1,0,0x2cd9a9fc);
        if (iVar8 == 0) {
          iVar8 = *(int *)(unaff_r7 + 0x70);
          if ((iVar8 != 0) || (iVar20 == 0x101)) {
            (*(code *)piVar26[9])(piVar26[10],*(undefined4 *)(unaff_r7 + 0x44));
            uVar5 = *(undefined4 *)(unaff_r7 + 0x74);
            uVar22 = *(undefined4 *)(unaff_r7 + 0xb0);
            puVar13 = (undefined1 *)(*(code *)piVar26[8])(piVar26[10],1,0x1c);
            if (puVar13 != (undefined1 *)0x0) {
              uVar16 = *(undefined4 *)(unaff_r7 + 0x40);
              puVar13[0x11] = (char)iVar8;
              puVar13[0x10] = (char)uVar16;
              *(undefined4 *)(puVar13 + 0x14) = uVar5;
              *(undefined4 *)(puVar13 + 0x18) = uVar22;
              *puVar13 = 0;
              *(undefined1 **)(unaff_r11 + 4) = puVar13;
              (*(code *)piVar26[9])(piVar26[10],*(undefined4 *)(unaff_r11 + 0xc));
              *unaff_r11 = 6;
              goto LAB_0c2e0a52;
            }
            *(byte **)(unaff_r7 + 0x48) = pbVar24;
            *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
            *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
            iVar8 = *piVar26;
            piVar26[1] = *(int *)(unaff_r7 + 0x54);
            iVar20 = *(int *)(unaff_r7 + 0x48);
            *piVar26 = iVar20;
            piVar26[2] = piVar26[2] + (iVar20 - iVar8);
            iVar8 = -4;
            goto LAB_0c2e025a;
          }
          *(byte **)(unaff_r7 + 0x48) = pbVar24;
LAB_0c2e1da6:
          piVar26[6] = 0x2cbf4860;
        }
        else {
          *(byte **)(unaff_r7 + 0x48) = pbVar24;
          if (iVar8 == -3) {
            piVar26[6] = 0x2cbf4824;
          }
          else {
            if (iVar8 != -5) {
              if (iVar8 == -4) goto LAB_0c2e03fc;
              goto LAB_0c2e1da6;
            }
            piVar26[6] = 0x2cbf4844;
          }
        }
      }
LAB_0c2e03f8:
      iVar8 = -3;
    }
    else {
      *(byte **)(unaff_r7 + 0x48) = pbVar24;
      if (iVar8 == -3) {
        piVar26[6] = 0x2cbf47e0;
        goto LAB_0c2e03f8;
      }
      if (iVar8 != -4) goto LAB_0c2e03f2;
    }
LAB_0c2e03fc:
    pcVar14 = (code *)piVar26[9];
    iVar20 = piVar26[10];
    *(int *)(unaff_r7 + 100) = iVar8;
    (*pcVar14)(iVar20,*(undefined4 *)(unaff_r7 + 0x44));
    iVar8 = *(int *)(unaff_r7 + 100);
    if (iVar8 == -3) {
      pcVar14 = (code *)piVar26[9];
      uVar5 = *(undefined4 *)(unaff_r11 + 0xc);
      iVar8 = piVar26[10];
      *(undefined4 *)(unaff_r7 + 100) = 0xfffffffd;
      (*pcVar14)(iVar8,uVar5);
      iVar8 = *(int *)(unaff_r7 + 100);
      *unaff_r11 = 9;
    }
    goto LAB_0c2e0424;
  }
LAB_0c2e1d10:
  *(byte **)(unaff_r7 + 0x48) = pbVar24;
  iVar8 = -4;
LAB_0c2e0424:
  *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
  piVar26[1] = *(int *)(unaff_r7 + 0x54);
LAB_0c2e0436:
  iVar20 = *piVar26;
  pbVar24 = *(byte **)(unaff_r7 + 0x48);
LAB_0c2e043c:
  *piVar26 = (int)pbVar24;
  piVar26[2] = (int)(pbVar24 + (piVar26[2] - iVar20));
  goto LAB_0c2e025a;
FUN_0c2e0ec4:
  piVar26 = *(int **)(unaff_r7 + 0x58);
  *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
  *(int *)(unaff_r7 + 100) = param_3;
LAB_0c2e0ecc:
  if (7 < unaff_r4) {
    unaff_r4 = unaff_r4 - 8;
    unaff_r5 = unaff_r5 + 1;
    unaff_r6 = unaff_r6 + -1;
  }
  uVar5 = *(undefined4 *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
  param_3 = FUN_0c2dfdc8(unaff_r11,piVar26,uVar5);
  iVar8 = *(int *)(unaff_r11 + 0x34);
  *(int *)(unaff_r7 + 0x4c) = iVar8;
  if (iVar8 == *(int *)(unaff_r11 + 0x30)) {
    *unaff_r9 = 8;
    goto LAB_0c2e0d32;
  }
  *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
  *(uint *)(unaff_r11 + 0x20) = unaff_r8;
  piVar26[1] = unaff_r5;
  goto LAB_0c2e1206;
LAB_0c2e11f2:
  piVar26 = *(int **)(unaff_r7 + 0x58);
  *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
  *(int *)(unaff_r7 + 100) = param_3;
LAB_0c2e11fc:
  *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
  *(uint *)(unaff_r11 + 0x20) = unaff_r8;
  piVar26[1] = 0;
LAB_0c2e1206:
  iVar8 = *piVar26;
  *piVar26 = (int)unaff_r6;
  piVar26[2] = (int)(unaff_r6 + (piVar26[2] - iVar8));
LAB_0c2e0d50:
  *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
  iVar8 = FUN_0c2dfdc8(unaff_r11,piVar26,param_3);
  goto LAB_0c2e0876;
}


