// FUN_0c811a28 @ 0xc811a28  (thumb)

void FUN_0c811a28(uint *param_1,uint *param_2,uint *param_3,uint param_4)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int extraout_r1;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  undefined4 uVar13;
  undefined4 *unaff_r4;
  int unaff_r5;
  byte *pbVar14;
  byte *unaff_r6;
  int unaff_r7;
  byte *unaff_r8;
  byte *unaff_r9;
  undefined4 *unaff_r10;
  uint unaff_r11;
  uint uVar15;
  
code_r0x0c811a28:
  *param_1 = param_4;
  param_3[1] = 0;
  param_3[2] = *param_2;
  *param_2 = (uint)param_3;
  uVar15 = param_3[1];
  uVar4 = unaff_r11 + uVar15;
LAB_0c811a3c:
  param_3[1] = uVar4;
  pbVar12 = (byte *)(uVar15 + 0xc + (int)param_3);
LAB_0c811a44:
  *(byte **)(unaff_r9 + 8) = pbVar12;
  unaff_r9 = pbVar12;
LAB_0c8117aa:
  iVar2 = func_0x0c4c8db0(unaff_r9,*(undefined4 *)(unaff_r7 + 0xc),unaff_r10);
  *(undefined1 *)(iVar2 + (int)unaff_r10) = 0;
LAB_0c8117ba:
  if (unaff_r6[0x18] != 0) {
    return;
  }
  uVar4 = 0xff7fffec;
  pbVar12 = unaff_r8;
  do {
    puVar3 = (undefined4 *)*unaff_r4;
    pbVar9 = (byte *)*puVar3;
    if (pbVar9 == (byte *)puVar3[2]) {
LAB_0c81193c:
      if (unaff_r6[0x18] != 0) {
        return;
      }
LAB_0c811944:
      iVar2 = puVar3[1];
      unaff_r6[0x18] = 5;
      *(int *)(unaff_r6 + 0x1c) = (int)pbVar9 - iVar2;
      return;
    }
    uVar15 = *pbVar9 - 9 & 0xff;
    unaff_r8 = pbVar12;
    if (0x17 < uVar15) {
      if (unaff_r6[0x18] != 0) {
        return;
      }
      if (*pbVar9 != 0x3a) goto LAB_0c811944;
      *puVar3 = pbVar9 + 1;
      puVar3 = (undefined4 *)*unaff_r4;
      pbVar9 = (byte *)*puVar3;
      pbVar10 = (byte *)puVar3[2];
      while (((pbVar9 != pbVar10 && (uVar4 = *pbVar9 - 9 & 0xff, uVar4 < 0x18)) &&
             (-1 < (-0x800014 >> uVar4) << 0x1f))) {
        *puVar3 = pbVar9 + 1;
        puVar3 = (undefined4 *)*unaff_r4;
        pbVar9 = (byte *)*puVar3;
        pbVar10 = (byte *)puVar3[2];
      }
      if (unaff_r6[0x18] != 0) {
        return;
      }
      FUN_0c811bec(unaff_r6);
      if (unaff_r6[0x18] != 0) {
        return;
      }
      puVar3 = (undefined4 *)*unaff_r4;
      uVar4 = 0xff7fffec;
      pcVar11 = (char *)*puVar3;
      if (pcVar11 == (char *)puVar3[2]) {
LAB_0c8119a4:
        if (unaff_r6[0x18] != 0) {
          return;
        }
LAB_0c8119ac:
        iVar2 = puVar3[1];
        unaff_r6[0x18] = 6;
        *(int *)(unaff_r6 + 0x1c) = (int)pcVar11 - iVar2;
        return;
      }
      while( true ) {
        cVar1 = *pcVar11;
        if (0x17 < (byte)(cVar1 - 9)) break;
        if ((-0x800014 >> (uint)(byte)(cVar1 - 9)) << 0x1f < 0) {
          if (unaff_r6[0x18] != 0) {
            return;
          }
          goto LAB_0c811850;
        }
        *puVar3 = pcVar11 + 1;
        puVar3 = (undefined4 *)*unaff_r4;
        pcVar11 = (char *)*puVar3;
        if (pcVar11 == (char *)puVar3[2]) goto LAB_0c8119a4;
      }
      if (unaff_r6[0x18] != 0) {
        return;
      }
      unaff_r8 = pbVar12 + 1;
      if (cVar1 == ',') {
        uVar4 = 0xff7fffec;
        *puVar3 = pcVar11 + 1;
        while( true ) {
          puVar3 = (undefined4 *)*unaff_r4;
          pbVar10 = (byte *)*puVar3;
          pbVar9 = (byte *)puVar3[2];
          if (((pbVar10 == pbVar9) || (uVar15 = *pbVar10 - 9 & 0xff, 0x17 < uVar15)) ||
             ((-0x800014 >> uVar15) << 0x1f < 0)) break;
          *puVar3 = pbVar10 + 1;
        }
        if (unaff_r6[0x18] == 0) goto LAB_0c81171a;
        return;
      }
LAB_0c811850:
      pbVar12 = pbVar12 + 1;
      if (cVar1 != '}') goto LAB_0c8119ac;
      *puVar3 = pcVar11 + 1;
      unaff_r9 = *(byte **)(unaff_r5 + 0x24);
      pbVar9 = (byte *)((int)pbVar12 * 0x20);
      unaff_r8 = pbVar12;
      if ((uint)((int)pbVar12 * 0x20) <= (uint)((int)unaff_r9 - *(int *)(unaff_r5 + 0x20))) {
        unaff_r6 = unaff_r9 + (int)pbVar12 * -0x20;
        *(byte **)(unaff_r5 + 0x24) = unaff_r6;
        if (0xf < (uint)((int)unaff_r6 - *(int *)(unaff_r5 + 0x20))) {
          unaff_r10 = *(undefined4 **)(unaff_r5 + 0x10);
          if (unaff_r10 != (undefined4 *)0x0) {
            unaff_r6[-0xffffffff00000002] = 3;
            unaff_r6[-0xffffffff00000001] = 0;
            if (pbVar12 == (byte *)0x0) {
              unaff_r6[-0xffffffff00000008] = 0;
              unaff_r6[-0xffffffff00000007] = 0;
              unaff_r6[-0xffffffff00000006] = 0;
              unaff_r6[-0xffffffff00000005] = 0;
              goto LAB_0c811894;
            }
LAB_0c811ae2:
            if (pbVar9 == (byte *)0x0) {
              unaff_r6[-0xffffffff00000008] = 0;
              unaff_r6[-0xffffffff00000007] = 0;
              unaff_r6[-0xffffffff00000006] = 0;
              unaff_r6[-0xffffffff00000005] = 0;
              if (unaff_r9 != unaff_r6) goto LAB_0c811b90;
              goto LAB_0c811894;
            }
            pbVar12 = (byte *)*unaff_r10;
            if ((pbVar12 == (byte *)0x0) || (*(byte **)pbVar12 < pbVar9 + *(int *)(pbVar12 + 4))) {
              pbVar10 = (byte *)unaff_r10[1];
              if ((byte *)unaff_r10[1] < pbVar9) {
                pbVar10 = pbVar9;
              }
              if (unaff_r10[3] == 0) {
                uVar6 = FUN_0c689664(1);
                unaff_r10[3] = uVar6;
                unaff_r10[4] = uVar6;
              }
              pbVar12 = pbVar10 + 0xc;
              if (pbVar12 == (byte *)0x0) goto LAB_0c811b86;
              pbVar12 = (byte *)report_screen_on_count_power_event();
              if (pbVar12 == (byte *)0x0) goto LAB_0c811b86;
              *(byte **)pbVar12 = pbVar10;
              pbVar12[4] = 0;
              pbVar12[5] = 0;
              pbVar12[6] = 0;
              pbVar12[7] = 0;
              *(undefined4 *)(pbVar12 + 8) = *unaff_r10;
              *unaff_r10 = pbVar12;
            }
            iVar2 = *(int *)(pbVar12 + 4);
            *(byte **)(pbVar12 + 4) = pbVar9 + iVar2;
            pbVar12 = pbVar12 + iVar2 + 0xc;
            *(byte **)(unaff_r6 + -8) = pbVar12;
            if (unaff_r9 == unaff_r6) goto LAB_0c811894;
            pbVar9 = unaff_r6;
            if (unaff_r6 == pbVar12) goto LAB_0c811b7a;
            break;
          }
          while( true ) {
            FUN_0c124180(0x2cc8eadc,0x906,0);
            iVar7 = 0;
            FUN_0c124180(0x2cc87374,0x24e);
            iVar2 = *(int *)(unaff_r5 + 0x20);
            if (iVar2 == 0) {
              if (*(int *)(unaff_r5 + 0x18) == 0) {
                uVar6 = FUN_0c689664(1);
                iVar7 = *(int *)(unaff_r5 + 0x24);
                *(undefined4 *)(unaff_r5 + 0x18) = uVar6;
                *(undefined4 *)(unaff_r5 + 0x1c) = uVar6;
                iVar2 = *(int *)(unaff_r5 + 0x20);
              }
              pbVar9 = *(byte **)(unaff_r5 + 0x2c);
            }
            else {
              pbVar9 = (byte *)((extraout_r1 - iVar2) + ((extraout_r1 - iVar2) + 1U >> 1));
            }
            iVar7 = iVar7 - iVar2;
            pbVar12 = (byte *)(iVar7 + 0x10);
            if ((byte *)(iVar7 + 0x10) < pbVar9) {
              pbVar12 = pbVar9;
            }
            if (pbVar12 == (byte *)0x0) break;
            iVar2 = power_event_report_callback(iVar2,pbVar12);
            puVar3 = (undefined4 *)(iVar2 + iVar7);
            pbVar9 = (byte *)(puVar3 + 4);
            *(undefined4 **)(unaff_r5 + 0x24) = puVar3;
            *(byte **)(unaff_r5 + 0x28) = pbVar12 + iVar2;
            *(int *)(unaff_r5 + 0x20) = iVar2;
            if (pbVar12 + iVar2 < pbVar9) goto LAB_0c811916;
            *(byte **)(unaff_r5 + 0x24) = pbVar9;
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = 0;
              puVar3[1] = 0;
              puVar3[3] = 0;
              puVar3[2] = 0;
              *(undefined2 *)((int)puVar3 + 0xe) = 3;
            }
            puVar3 = (undefined4 *)*unaff_r4;
            pbVar10 = (byte *)*puVar3;
            pbVar9 = (byte *)puVar3[2];
            if (pbVar10 == pbVar9) {
LAB_0c8118aa:
              if (unaff_r6[0x18] != 0) {
                return;
              }
LAB_0c8118b2:
              iVar2 = puVar3[1];
              unaff_r6[0x18] = 4;
              *(int *)(unaff_r6 + 0x1c) = (int)pbVar10 - iVar2;
              return;
            }
            while( true ) {
              uVar4 = (uint)(byte)(*pbVar10 - 9);
              if (0x17 < uVar4) break;
              uVar4 = -0x800014 >> uVar4;
              if ((uVar4 & 1) != 0) {
                unaff_r8 = (byte *)(uint)unaff_r6[0x18];
                if (unaff_r8 != (byte *)0x0) {
                  return;
                }
                goto LAB_0c81171a;
              }
              *puVar3 = pbVar10 + 1;
              puVar3 = (undefined4 *)*unaff_r4;
              pbVar10 = (byte *)*puVar3;
              pbVar9 = (byte *)puVar3[2];
              if (pbVar10 == pbVar9) goto LAB_0c8118aa;
            }
            if (unaff_r6[0x18] != 0) {
              return;
            }
            unaff_r8 = (byte *)0x0;
            if (*pbVar10 == 0x7d) {
              *puVar3 = pbVar10 + 1;
              pbVar9 = *(byte **)(unaff_r5 + 0x24);
              if ((uint)((int)pbVar9 - *(int *)(unaff_r5 + 0x20)) < 0x10) goto LAB_0c811920;
              if (*(int *)(unaff_r5 + 0x10) != 0) {
                pbVar9[-0xffffffff00000010] = 0;
                pbVar9[-0xffffffff0000000f] = 0;
                pbVar9[-0xffffffff0000000e] = 0;
                pbVar9[-0xffffffff0000000d] = 0;
                pbVar9[-0xffffffff0000000c] = 0;
                pbVar9[-0xffffffff0000000b] = 0;
                pbVar9[-0xffffffff0000000a] = 0;
                pbVar9[-0xffffffff00000009] = 0;
                pbVar9[-0xffffffff00000008] = 0;
                pbVar9[-0xffffffff00000007] = 0;
                pbVar9[-0xffffffff00000006] = 0;
                pbVar9[-0xffffffff00000005] = 0;
                pbVar9[-0xffffffff00000002] = 3;
                pbVar9[-0xffffffff00000001] = 0;
                return;
              }
            }
            else {
LAB_0c81171a:
              if ((pbVar10 == pbVar9) || (*pbVar10 != 0x22)) goto LAB_0c8118b2;
              *puVar3 = pbVar10 + 1;
              *(undefined4 *)(unaff_r7 + 0x14) = 0;
              *(byte **)(unaff_r7 + 0x10) = unaff_r6;
              FUN_0c810e58(unaff_r6);
              if (unaff_r6[0x18] != 0) {
                return;
              }
              pbVar9 = *(byte **)(unaff_r7 + 0x10);
              uVar15 = *(uint *)(unaff_r7 + 0x14);
              if ((uint)(*(int *)(pbVar9 + 0xc) - *(int *)(pbVar9 + 8)) < uVar15) goto LAB_0c81192a;
              iVar2 = *(int *)(pbVar9 + 0xc) - uVar15;
              *(int *)(pbVar9 + 0xc) = iVar2;
              unaff_r9 = *(byte **)(unaff_r5 + 0x24);
              pbVar9 = *(byte **)(unaff_r5 + 0x28);
              *(int *)(unaff_r7 + 0xc) = iVar2;
              pbVar10 = unaff_r9 + 0x10;
              if (pbVar9 < pbVar10) {
                iVar2 = *(int *)(unaff_r5 + 0x20);
                if (iVar2 == 0) {
                  if (*(int *)(unaff_r5 + 0x18) == 0) {
                    uVar6 = FUN_0c689664(1);
                    iVar2 = *(int *)(unaff_r5 + 0x20);
                    unaff_r9 = *(byte **)(unaff_r5 + 0x24);
                    *(undefined4 *)(unaff_r5 + 0x18) = uVar6;
                    *(undefined4 *)(unaff_r5 + 0x1c) = uVar6;
                  }
                  pbVar9 = *(byte **)(unaff_r5 + 0x2c);
                }
                else {
                  pbVar9 = pbVar9 + (((uint)(pbVar9 + (1 - iVar2)) >> 1) - iVar2);
                }
                iVar2 = (int)unaff_r9 - iVar2;
                pbVar10 = (byte *)(iVar2 + 0x10);
                if ((byte *)(iVar2 + 0x10) < pbVar9) {
                  pbVar10 = pbVar9;
                }
                pbVar12 = unaff_r8;
                if (pbVar10 == (byte *)0x0) {
                  *(undefined4 *)(unaff_r7 + 0xc) = 0;
                  aod_alarm_cb();
                  uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
                  *(undefined4 *)(unaff_r5 + 0x20) = uVar6;
                  *(int *)(unaff_r5 + 0x24) = iVar2;
                  *(undefined4 *)(unaff_r5 + 0x28) = uVar6;
                }
                else {
                  *(byte **)(unaff_r7 + 8) = pbVar10;
                  iVar7 = power_event_report_callback();
                  unaff_r9 = (byte *)(iVar2 + iVar7);
                  pbVar14 = (byte *)(*(int *)(unaff_r7 + 8) + iVar7);
                  pbVar10 = unaff_r9 + 0x10;
                  *(int *)(unaff_r5 + 0x20) = iVar7;
                  *(byte **)(unaff_r5 + 0x24) = unaff_r9;
                  *(byte **)(unaff_r5 + 0x28) = pbVar14;
                  if (pbVar10 <= pbVar14) goto LAB_0c81176a;
                }
                goto LAB_0c811916;
              }
LAB_0c81176a:
              *(byte **)(unaff_r5 + 0x24) = pbVar10;
              if (unaff_r9 == (byte *)0x0) goto LAB_0c8117ba;
              piVar5 = *(int **)(unaff_r5 + 0x10);
              if (piVar5 != (int *)0x0) {
                unaff_r9[0] = 0;
                unaff_r9[1] = 0;
                unaff_r9[2] = 0;
                unaff_r9[3] = 0;
                unaff_r9[4] = 0;
                unaff_r9[5] = 0;
                unaff_r9[6] = 0;
                unaff_r9[7] = 0;
                unaff_r9[8] = 0;
                unaff_r9[9] = 0;
                unaff_r9[10] = 0;
                unaff_r9[0xb] = 0;
                unaff_r9[0xc] = 0;
                unaff_r9[0xd] = 0;
                unaff_r9[0xe] = 0;
                unaff_r9[0xf] = 0;
                pbVar9 = *(byte **)(unaff_r7 + 0xc);
                if (pbVar9 == (byte *)0x0) {
                  FUN_0c124180(0x2cc8eadc,0x13c,0);
                  goto LAB_0c811ae2;
                }
                unaff_r10 = (undefined4 *)(uVar15 - 1);
                if (unaff_r10 < (undefined4 *)0xe) {
                  unaff_r9[0xe] = 5;
                  unaff_r9[0xf] = 0x1c;
                  unaff_r9[0xd] = 0xd - (char)unaff_r10;
                  goto LAB_0c8117aa;
                }
                *(undefined4 **)unaff_r9 = unaff_r10;
                unaff_r9[0xe] = 5;
                unaff_r9[0xf] = 0xc;
                if (uVar15 != 0) {
                  param_3 = (uint *)*piVar5;
                  unaff_r11 = uVar15 + 3 & 0xfffffffc;
                  if (param_3 != (uint *)0x0) {
                    uVar15 = param_3[1];
                    uVar4 = unaff_r11 + uVar15;
                    if (uVar4 <= *param_3) goto LAB_0c811a3c;
                  }
                  uVar4 = piVar5[1];
                  if ((uint)piVar5[1] < unaff_r11) {
                    uVar4 = unaff_r11;
                  }
                  iVar2 = piVar5[3];
                  *(uint *)(unaff_r7 + 8) = uVar4;
                  if (iVar2 == 0) {
                    *(int **)(unaff_r7 + 4) = piVar5;
                    iVar2 = FUN_0c689664(1);
                    piVar5 = *(int **)(unaff_r7 + 4);
                    piVar5[3] = iVar2;
                    piVar5[4] = iVar2;
                  }
                  *(int **)(unaff_r7 + 4) = piVar5;
                  if ((*(int *)(unaff_r7 + 8) != -0xc) &&
                     (param_1 = (uint *)report_screen_on_count_power_event(), param_1 != (uint *)0x0
                     )) {
                    param_4 = *(uint *)(unaff_r7 + 8);
                    param_2 = *(uint **)(unaff_r7 + 4);
                    param_3 = param_1;
                    goto code_r0x0c811a28;
                  }
                }
                pbVar12 = (byte *)0x0;
                goto LAB_0c811a44;
              }
            }
          }
          aod_alarm_cb();
          *(undefined4 *)(unaff_r5 + 0x20) = 0;
          *(int *)(unaff_r5 + 0x24) = iVar7;
          *(undefined4 *)(unaff_r5 + 0x28) = 0;
LAB_0c811916:
          FUN_0c124180(0x2cc8eb74,0x81,0);
        }
LAB_0c811920:
        FUN_0c124180(0x2cc8eb74,0x90,0);
        unaff_r8 = pbVar12;
      }
LAB_0c81192a:
      uVar15 = 0;
      puVar3 = (undefined4 *)FUN_0c124180(0x2cc8eb74,0x89);
    }
    if (((int)uVar4 >> (uVar15 & 0xff)) << 0x1f < 0) goto LAB_0c81193c;
    *puVar3 = pbVar9 + 1;
    pbVar12 = unaff_r8;
  } while( true );
LAB_0c811b4a:
  uVar6 = *(undefined4 *)(pbVar9 + 4);
  uVar8 = *(undefined4 *)(pbVar9 + 8);
  uVar13 = *(undefined4 *)(pbVar9 + 0xc);
  *(undefined4 *)pbVar12 = *(undefined4 *)pbVar9;
  *(undefined4 *)(pbVar12 + 4) = uVar6;
  *(undefined4 *)(pbVar12 + 8) = uVar8;
  *(undefined4 *)(pbVar12 + 0xc) = uVar13;
  pbVar9[0xe] = 0;
  pbVar9[0xf] = 0;
  pbVar14 = pbVar9 + 0x20;
  uVar6 = *(undefined4 *)(pbVar9 + 0x14);
  uVar8 = *(undefined4 *)(pbVar9 + 0x18);
  uVar13 = *(undefined4 *)(pbVar9 + 0x1c);
  pbVar10 = pbVar12 + 0x20;
  *(undefined4 *)(pbVar12 + 0x10) = *(undefined4 *)(pbVar9 + 0x10);
  *(undefined4 *)(pbVar12 + 0x14) = uVar6;
  *(undefined4 *)(pbVar12 + 0x18) = uVar8;
  *(undefined4 *)(pbVar12 + 0x1c) = uVar13;
  pbVar9[0x1e] = 0;
  pbVar9[0x1f] = 0;
  if (unaff_r9 == pbVar14) {
LAB_0c811894:
    *(byte **)(unaff_r6 + -0x10) = unaff_r8;
    *(byte **)(unaff_r6 + -0xc) = unaff_r8;
    return;
  }
  pbVar12 = pbVar10;
  pbVar9 = pbVar14;
  if (pbVar14 == pbVar10) {
LAB_0c811b7a:
    pbVar12 = (byte *)FUN_0c124180(0x2cc8eadc,0x2f5,0);
LAB_0c811b86:
    *(byte **)(unaff_r6 + -8) = pbVar12;
    if (unaff_r9 == unaff_r6) goto LAB_0c811894;
LAB_0c811b90:
    pbVar12 = (byte *)0x0;
    pbVar9 = unaff_r6;
  }
  goto LAB_0c811b4a;
}


