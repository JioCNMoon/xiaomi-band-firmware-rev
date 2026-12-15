// FUN_0c5bf8a4 @ 0xc5bf8a4  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c5bf8a4(int param_1)

{
  char cVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  uint uStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  piVar10 = *(int **)(param_1 + 0x28);
  if (piVar10 == (int *)0x0) {
    iVar4 = FUN_0ca4efc4();
    if (iVar4 != 0) {
      FUN_0c9fbb04(3,0,0x2cc39830,&stack0xffffffdc);
    }
    return;
  }
  do {
LAB_0c5bf8c2:
    puVar12 = (uint *)piVar10[2];
    if (puVar12 != (uint *)0x0) {
      uVar7 = piVar10[4];
      iVar4 = piVar10[5];
      if (((uint)(iVar4 + piVar10[3]) <= uVar7) && (uVar7 != 0xffffffff)) {
        iVar4 = (uVar7 + 1) - piVar10[3];
        piVar10[5] = iVar4;
      }
      if (uVar7 - iVar4 == -1) {
        return;
      }
    }
    iVar4 = piVar10[7];
    if (iVar4 != 0) {
      uVar7 = piVar10[9];
      iVar5 = piVar10[10];
      if (((uint)(iVar5 + piVar10[8]) <= uVar7) && (uVar7 != 0xffffffff)) {
        iVar5 = (uVar7 + 1) - piVar10[8];
        piVar10[10] = iVar5;
      }
      if (uVar7 - iVar5 == -1) {
        return;
      }
    }
    if (piVar10[0xc] != 0) {
      uVar7 = piVar10[0xe];
      iVar5 = piVar10[0xf];
      if (((uint)(iVar5 + piVar10[0xd]) <= uVar7) && (uVar7 != 0xffffffff)) {
        iVar5 = (uVar7 + 1) - piVar10[0xd];
        piVar10[0xf] = iVar5;
      }
      if (uVar7 - iVar5 == -1) {
        return;
      }
    }
    if (*(code **)(piVar10[1] + 8) == (code *)&UNK_0c1d7899) {
      uVar7 = piVar10[3];
      uVar6 = piVar10[4];
      uVar8 = piVar10[5];
      if ((uVar8 + uVar7 <= uVar6) && (uVar6 != 0xffffffff)) {
        uVar8 = (uVar6 + 1) - uVar7;
        piVar10[5] = uVar8;
      }
      if (uVar6 - uVar8 != -1) {
        puVar12 = puVar12 + (uVar8 - uVar7 * (uVar8 / uVar7)) * 8;
      }
    }
    else {
      puVar12 = (uint *)(**(code **)(piVar10[1] + 8))(piVar10 + 1);
      iVar4 = piVar10[7];
    }
    if (iVar4 != 0) {
      uVar7 = piVar10[8];
      uVar6 = piVar10[9];
      uVar13 = 0;
      uVar8 = piVar10[10];
LAB_0c5bf98e:
      uVar14 = uVar7 + uVar8;
      if (uVar6 < uVar14) goto LAB_0c5bf9a2;
      if (uVar6 == 0xffffffff) goto LAB_0c5bf9a2;
LAB_0c5bf99a:
      uVar14 = uVar6 + 1;
      do {
        uVar8 = uVar14 - uVar7;
        piVar10[10] = uVar8;
LAB_0c5bf9a2:
        do {
          if (uVar6 - uVar8 == -1) goto LAB_0c5bfa24;
          if ((uVar13 == 0) && ((char)piVar10[0x24] != '\0')) {
            uVar13 = *(byte *)((int)piVar10 + 0x91) ^ 1;
          }
          if (*(code **)(piVar10[6] + 8) == (code *)&UNK_0c1d7821) {
            if ((uVar6 < uVar14) || (uVar6 == 0xffffffff)) {
              puVar2 = (uint *)piVar10[7];
            }
            else {
              puVar2 = (uint *)piVar10[7];
              uVar8 = (uVar6 + 1) - uVar7;
              piVar10[10] = uVar8;
              if (uVar6 + (uVar7 - (uVar6 + 1)) == -1) goto LAB_0c5bf9dc;
            }
            puVar2 = puVar2 + (uVar8 - uVar7 * (uVar8 / uVar7)) * 8;
          }
          else {
            puVar2 = (uint *)(**(code **)(piVar10[6] + 8))(piVar10 + 6);
          }
LAB_0c5bf9dc:
          if (puVar12[1] < puVar2[1] || puVar2[1] - puVar12[1] < (uint)(*puVar12 <= *puVar2)) {
            if (1 < (int)uVar13) {
              piVar10[0x26] = piVar10[0x26] + (uVar13 - 1);
            }
            if (*(code **)(piVar10[6] + 8) == (code *)&UNK_0c1d7821) {
              uVar7 = piVar10[8];
              uVar6 = piVar10[9];
              uVar8 = piVar10[10];
              if ((uVar8 + uVar7 <= uVar6) && (uVar6 != 0xffffffff)) {
                uVar8 = (uVar6 + 1) - uVar7;
                piVar10[10] = uVar8;
              }
              puVar2 = (uint *)piVar10[7];
              if (uVar6 - uVar8 != -1) {
                puVar2 = puVar2 + (uVar8 - uVar7 * (uVar8 / uVar7)) * 8;
              }
            }
            else {
              puVar2 = (uint *)(**(code **)(piVar10[6] + 8))(piVar10 + 6);
            }
            uVar6 = *puVar12;
            uVar8 = *puVar2;
            uVar14 = puVar12[1];
            uVar7 = puVar2[1];
            if (uVar14 < uVar7 || uVar7 - uVar14 < (uint)(uVar6 <= uVar8)) {
              if (uVar14 <= uVar7 && (uint)(uVar8 <= uVar6) <= uVar14 - uVar7) {
                uVar9 = uVar8 - uVar6;
                uVar7 = (uVar7 - uVar14) - (uint)(uVar8 < uVar6);
                goto LAB_0c5c0014;
              }
              if ((char)piVar10[0x24] == '\0') goto LAB_0c5bfad4;
LAB_0c5bfc16:
              if (uVar13 != 0) {
                piVar10[0x26] = piVar10[0x26] + 1;
              }
              uVar7 = puVar2[1];
              uVar6 = puVar2[2];
              uVar8 = puVar2[3];
              piVar10[0x1c] = *puVar2;
              piVar10[0x1d] = uVar7;
              piVar10[0x1e] = uVar6;
              piVar10[0x1f] = uVar8;
              uVar7 = puVar2[5];
              uVar6 = puVar2[6];
              uVar8 = puVar2[7];
              piVar10[0x20] = puVar2[4];
              piVar10[0x21] = uVar7;
              piVar10[0x22] = uVar6;
              piVar10[0x23] = uVar8;
LAB_0c5bfaec:
              *(undefined2 *)(piVar10 + 0x24) = 1;
              iVar5 = piVar10[8];
              uVar7 = piVar10[9];
              iVar4 = piVar10[10];
              if (uVar7 < (uint)(iVar4 + iVar5)) {
                if (uVar7 - iVar4 != -1) goto LAB_0c5bfb0c;
              }
              else {
                iVar17 = iVar4;
                if (uVar7 != 0xffffffff) {
                  iVar4 = (uVar7 + 1) - iVar5;
                  piVar10[10] = iVar4;
                  iVar17 = iVar5;
                }
                if (iVar17 != 0) {
LAB_0c5bfb0c:
                  piVar10[10] = iVar4 + 1;
                }
              }
            }
            else {
              uVar9 = uVar6 - uVar8;
              uVar7 = (uVar14 - uVar7) - (uint)(uVar6 < uVar8);
LAB_0c5c0014:
              if ((char)piVar10[0x24] == '\0') {
                if (-uVar7 < (uint)(uVar9 < 0x13881)) {
LAB_0c5bfad4:
                  uVar7 = puVar2[1];
                  uVar6 = puVar2[2];
                  uVar8 = puVar2[3];
                  piVar10[0x1c] = *puVar2;
                  piVar10[0x1d] = uVar7;
                  piVar10[0x1e] = uVar6;
                  piVar10[0x1f] = uVar8;
                  uVar7 = puVar2[5];
                  uVar6 = puVar2[6];
                  uVar8 = puVar2[7];
                  piVar10[0x20] = puVar2[4];
                  piVar10[0x21] = uVar7;
                  piVar10[0x22] = uVar6;
                  piVar10[0x23] = uVar8;
                  goto LAB_0c5bfaec;
                }
                goto LAB_0c5c0076;
              }
              uVar15 = piVar10[0x1c];
              uVar8 = piVar10[0x1d];
              if (uVar14 < uVar8 || uVar8 - uVar14 < (uint)(uVar6 <= uVar15)) {
                if (uVar14 <= uVar8 && (uint)(uVar15 <= uVar6) <= uVar14 - uVar8) {
                  uVar16 = uVar15 - uVar6;
                  uVar6 = (uVar8 - uVar14) - (uint)(uVar15 < uVar6);
                  goto LAB_0c5c0038;
                }
              }
              else {
                uVar16 = uVar6 - uVar15;
                uVar6 = (uVar14 - uVar8) - (uint)(uVar6 < uVar15);
LAB_0c5c0038:
                if (uVar7 < uVar6 || uVar6 - uVar7 < (uint)(uVar9 <= uVar16)) {
                  if (-uVar7 < (uint)(uVar9 < 0x13881)) goto LAB_0c5bfc16;
                  goto LAB_0c5c0076;
                }
                if ((uint)(uVar16 < 0x13881) <= -uVar6) goto LAB_0c5c0076;
              }
              if ((uVar13 == 0) && (*(char *)((int)piVar10 + 0x91) != '\0')) {
                piVar10[0x27] = piVar10[0x27] + 1;
              }
            }
            if (piVar10[0xc] == 0) goto LAB_0c5bfe06;
            uVar6 = piVar10[0xd];
            uVar8 = piVar10[0xe];
            uVar7 = 0;
            uVar13 = piVar10[0xf];
            goto LAB_0c5bfb56;
          }
          uVar7 = puVar2[1];
          uVar6 = puVar2[2];
          uVar8 = puVar2[3];
          piVar10[0x1c] = *puVar2;
          piVar10[0x1d] = uVar7;
          piVar10[0x1e] = uVar6;
          piVar10[0x1f] = uVar8;
          uVar7 = puVar2[5];
          uVar6 = puVar2[6];
          uVar8 = puVar2[7];
          piVar10[0x20] = puVar2[4];
          piVar10[0x21] = uVar7;
          piVar10[0x22] = uVar6;
          piVar10[0x23] = uVar8;
          *(undefined2 *)(piVar10 + 0x24) = 1;
          uVar7 = piVar10[8];
          uVar6 = piVar10[9];
          uVar8 = piVar10[10];
          if (uVar6 < uVar8 + uVar7) {
            if (uVar6 - uVar8 == -1) {
              uVar13 = uVar13 + 1;
              if (uVar6 < uVar8 + uVar7) {
LAB_0c5bfa24:
                if ((int)uVar13 < 2) {
                  return;
                }
                piVar10[0x26] = piVar10[0x26] + (uVar13 - 1);
                return;
              }
              goto LAB_0c5bf99a;
            }
LAB_0c5bf988:
            uVar8 = uVar8 + 1;
            piVar10[10] = uVar8;
            uVar13 = uVar13 + 1;
            goto LAB_0c5bf98e;
          }
          if (uVar6 == 0xffffffff) {
            if (uVar8 == 0) {
              uVar13 = uVar13 + 1;
              goto LAB_0c5bfa24;
            }
            goto LAB_0c5bf988;
          }
          uVar14 = uVar6 + 1;
          uVar8 = uVar14 - uVar7;
          piVar10[10] = uVar8;
          if (uVar7 != 0) goto LAB_0c5bf988;
          uVar13 = uVar13 + 1;
        } while (uVar6 < uVar14);
      } while( true );
    }
    if (piVar10[0xc] != 0) {
      uVar8 = piVar10[0xd];
      uVar13 = piVar10[0xe];
      uVar6 = piVar10[0xf];
      uVar7 = 0;
LAB_0c5bfc9a:
      if (uVar13 < uVar8 + uVar6) goto LAB_0c5bfcaa;
      if (uVar13 == 0xffffffff) goto LAB_0c5bfcaa;
LAB_0c5bfca4:
      uVar14 = uVar13 + 1;
      do {
        uVar6 = uVar14 - uVar8;
        piVar10[0xf] = uVar6;
LAB_0c5bfcaa:
        do {
          if (uVar13 - uVar6 == -1) {
LAB_0c5bfbee:
            if ((int)uVar7 < 2) {
              return;
            }
            piVar10[0x32] = piVar10[0x32] + (uVar7 - 1);
            return;
          }
          if ((uVar7 == 0) && ((char)piVar10[0x30] != '\0')) {
            uVar7 = *(byte *)((int)piVar10 + 0xc1) ^ 1;
          }
          if (*(code **)(piVar10[0xb] + 8) == (code *)0xc5befd5) {
            if ((uVar13 < uVar8 + uVar6) || (uVar13 == 0xffffffff)) {
              puVar2 = (uint *)piVar10[0xc];
            }
            else {
              puVar2 = (uint *)piVar10[0xc];
              uVar6 = (uVar13 + 1) - uVar8;
              piVar10[0xf] = uVar6;
              if (uVar13 + (uVar8 - (uVar13 + 1)) == -1) goto LAB_0c5bfce6;
            }
            puVar2 = puVar2 + (uVar6 - uVar8 * (uVar6 / uVar8)) * 8;
          }
          else {
            puVar2 = (uint *)(**(code **)(piVar10[0xb] + 8))(piVar10 + 0xb);
          }
LAB_0c5bfce6:
          if (puVar12[1] < puVar2[1] || puVar2[1] - puVar12[1] < (uint)(*puVar12 <= *puVar2)) {
            if (1 < (int)uVar7) {
              piVar10[0x32] = piVar10[0x32] + (uVar7 - 1);
            }
            if (*(code **)(piVar10[0xb] + 8) == (code *)0xc5befd5) {
              uVar6 = piVar10[0xd];
              uVar13 = piVar10[0xe];
              uVar8 = piVar10[0xf];
              if ((uVar8 + uVar6 <= uVar13) && (uVar13 != 0xffffffff)) {
                uVar8 = (uVar13 + 1) - uVar6;
                piVar10[0xf] = uVar8;
              }
              puVar2 = (uint *)piVar10[0xc];
              if (uVar13 - uVar8 != -1) {
                puVar2 = puVar2 + (uVar8 - uVar6 * (uVar8 / uVar6)) * 8;
              }
            }
            else {
              puVar2 = (uint *)(**(code **)(piVar10[0xb] + 8))(piVar10 + 0xb);
            }
            uVar8 = *puVar12;
            uVar13 = *puVar2;
            uVar14 = puVar12[1];
            uVar6 = puVar2[1];
            if (uVar14 < uVar6 || uVar6 - uVar14 < (uint)(uVar8 <= uVar13)) {
              if (uVar14 <= uVar6 && (uint)(uVar13 <= uVar8) <= uVar14 - uVar6) {
                uVar9 = uVar13 - uVar8;
                uVar6 = (uVar6 - uVar14) - (uint)(uVar13 < uVar8);
                goto LAB_0c5c03ca;
              }
              if ((char)piVar10[0x30] == '\0') goto LAB_0c5c02bc;
LAB_0c5c030e:
              if (uVar7 != 0) {
                piVar10[0x32] = piVar10[0x32] + 1;
              }
              uVar7 = puVar2[1];
              uVar6 = puVar2[2];
              uVar8 = puVar2[3];
              piVar10[0x28] = *puVar2;
              piVar10[0x29] = uVar7;
              piVar10[0x2a] = uVar6;
              piVar10[0x2b] = uVar8;
              uVar7 = puVar2[5];
              uVar6 = puVar2[6];
              uVar8 = puVar2[7];
              piVar10[0x2c] = puVar2[4];
              piVar10[0x2d] = uVar7;
              piVar10[0x2e] = uVar6;
              piVar10[0x2f] = uVar8;
LAB_0c5c02d4:
              *(undefined2 *)(piVar10 + 0x30) = 1;
              iVar5 = piVar10[0xd];
              uVar7 = piVar10[0xe];
              iVar4 = piVar10[0xf];
              if (uVar7 < (uint)(iVar4 + iVar5)) {
                if (uVar7 - iVar4 != -1) goto LAB_0c5c02f4;
              }
              else {
                iVar17 = iVar4;
                if (uVar7 != 0xffffffff) {
                  iVar4 = (uVar7 + 1) - iVar5;
                  piVar10[0xf] = iVar4;
                  iVar17 = iVar5;
                }
                if (iVar17 != 0) {
LAB_0c5c02f4:
                  piVar10[0xf] = iVar4 + 1;
                }
              }
            }
            else {
              uVar9 = uVar8 - uVar13;
              uVar6 = (uVar14 - uVar6) - (uint)(uVar8 < uVar13);
LAB_0c5c03ca:
              if ((char)piVar10[0x30] == '\0') {
                if (-uVar6 < (uint)(uVar9 < 0x13881)) {
LAB_0c5c02bc:
                  uVar7 = puVar2[1];
                  uVar6 = puVar2[2];
                  uVar8 = puVar2[3];
                  piVar10[0x28] = *puVar2;
                  piVar10[0x29] = uVar7;
                  piVar10[0x2a] = uVar6;
                  piVar10[0x2b] = uVar8;
                  uVar7 = puVar2[5];
                  uVar6 = puVar2[6];
                  uVar8 = puVar2[7];
                  piVar10[0x2c] = puVar2[4];
                  piVar10[0x2d] = uVar7;
                  piVar10[0x2e] = uVar6;
                  piVar10[0x2f] = uVar8;
                  goto LAB_0c5c02d4;
                }
                goto LAB_0c5c0076;
              }
              uVar15 = piVar10[0x28];
              uVar13 = piVar10[0x29];
              if (uVar14 < uVar13 || uVar13 - uVar14 < (uint)(uVar8 <= uVar15)) {
                if (uVar14 <= uVar13 && (uint)(uVar15 <= uVar8) <= uVar14 - uVar13) {
                  uVar16 = uVar15 - uVar8;
                  uVar8 = (uVar13 - uVar14) - (uint)(uVar15 < uVar8);
                  goto LAB_0c5c03f6;
                }
              }
              else {
                uVar16 = uVar8 - uVar15;
                uVar8 = (uVar14 - uVar13) - (uint)(uVar8 < uVar15);
LAB_0c5c03f6:
                if (uVar6 < uVar8 || uVar8 - uVar6 < (uint)(uVar9 <= uVar16)) {
                  if (-uVar6 < (uint)(uVar9 < 0x13881)) goto LAB_0c5c030e;
                  goto LAB_0c5c0076;
                }
                if ((uint)(uVar16 < 0x13881) <= -uVar8) goto LAB_0c5c0076;
              }
              if ((uVar7 == 0) && (*(char *)((int)piVar10 + 0xc1) != '\0')) {
                piVar10[0x33] = piVar10[0x33] + 1;
              }
            }
            *(undefined1 *)((int)piVar10 + 0xc1) = 1;
            goto LAB_0c5bfe0c;
          }
          uVar6 = puVar2[1];
          uVar8 = puVar2[2];
          uVar13 = puVar2[3];
          piVar10[0x28] = *puVar2;
          piVar10[0x29] = uVar6;
          piVar10[0x2a] = uVar8;
          piVar10[0x2b] = uVar13;
          uVar6 = puVar2[5];
          uVar8 = puVar2[6];
          uVar13 = puVar2[7];
          piVar10[0x2c] = puVar2[4];
          piVar10[0x2d] = uVar6;
          piVar10[0x2e] = uVar8;
          piVar10[0x2f] = uVar13;
          *(undefined2 *)(piVar10 + 0x30) = 1;
          uVar8 = piVar10[0xd];
          uVar13 = piVar10[0xe];
          uVar6 = piVar10[0xf];
          if (uVar13 < uVar6 + uVar8) {
            if (uVar13 - uVar6 == -1) {
              uVar7 = uVar7 + 1;
              if (uVar6 + uVar8 <= uVar13) goto LAB_0c5bfca4;
              goto LAB_0c5bfbee;
            }
LAB_0c5bfc94:
            uVar6 = uVar6 + 1;
            piVar10[0xf] = uVar6;
            uVar7 = uVar7 + 1;
            goto LAB_0c5bfc9a;
          }
          if (uVar13 == 0xffffffff) {
            if (uVar6 != 0) goto LAB_0c5bfc94;
            uVar7 = uVar7 + 1;
            uVar6 = 0;
            goto LAB_0c5bfcaa;
          }
          uVar14 = uVar13 + 1;
          uVar6 = uVar14 - uVar8;
          piVar10[0xf] = uVar6;
          if (uVar8 != 0) goto LAB_0c5bfc94;
          uVar7 = uVar7 + 1;
        } while (uVar13 < uVar14);
      } while( true );
    }
LAB_0c5bfe0c:
    uVar7 = puVar12[1];
    uVar6 = puVar12[2];
    uVar8 = puVar12[3];
    piVar10[0x10] = *puVar12;
    piVar10[0x11] = uVar7;
    piVar10[0x12] = uVar6;
    piVar10[0x13] = uVar8;
    uVar7 = puVar12[5];
    uVar6 = puVar12[6];
    uVar8 = puVar12[7];
    piVar10[0x14] = puVar12[4];
    piVar10[0x15] = uVar7;
    piVar10[0x16] = uVar6;
    piVar10[0x17] = uVar8;
    *(undefined2 *)(piVar10 + 0x18) = 0x101;
    iVar5 = piVar10[3];
    uVar7 = piVar10[4];
    iVar4 = piVar10[5];
    *piVar10 = *piVar10 + 1;
    if (uVar7 < (uint)(iVar4 + iVar5)) {
      if (uVar7 - iVar4 != -1) goto LAB_0c5bfe46;
    }
    else {
      iVar17 = iVar4;
      if (uVar7 != 0xffffffff) {
        iVar4 = (uVar7 + 1) - iVar5;
        piVar10[5] = iVar4;
        iVar17 = iVar5;
      }
      if (iVar17 != 0) {
LAB_0c5bfe46:
        piVar10[5] = iVar4 + 1;
      }
    }
    iVar17 = piVar10[0x12];
    iVar18 = piVar10[0x13];
    iVar19 = piVar10[0x14];
    iVar20 = piVar10[0x1e];
    iVar21 = piVar10[0x1f];
    iVar22 = piVar10[0x20];
    iVar23 = piVar10[0x2a];
    iVar24 = piVar10[0x2b];
    uVar7 = piVar10[0x10];
    iVar5 = piVar10[0x2c];
    iVar4 = piVar10[0x11];
    uStack_60 = 0;
    uStack_5c = 0;
    iStack_58 = 0;
    uStack_54 = 0;
    FUN_0ca61a5c(1,&uStack_60);
    uStack_54 = (iVar4 + ((((iVar4 << 5 | uVar7 >> 0x1b) - iVar4) - (uint)(uVar7 * 0x20 < uVar7)) *
                          4 | uVar7 * 0x1f >> 0x1e) + (uint)CARRY4(uVar7 * 0x7c,uVar7)) * 8 |
                uVar7 * 0x7d >> 0x1d;
    iStack_58 = uVar7 * 1000;
    iStack_50 = iVar20;
    iStack_4c = iVar21;
    iStack_48 = iVar22;
    iStack_44 = iVar17;
    iStack_40 = iVar18;
    iStack_3c = iVar19;
    iStack_38 = iVar23;
    iStack_34 = iVar24;
    iStack_30 = iVar5;
    FUN_0cad5504(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x100),&uStack_60);
    cVar1 = *(char *)(param_1 + 0x2c);
    uVar25 = FUN_0ca9dd58(uVar7,iVar4,1000,0);
    uVar3 = (undefined4)((ulonglong)uVar25 >> 0x20);
    if ((cVar1 == '\n') || (cVar1 == '\x11')) {
      uStack_70 = 0;
      iStack_6c = 0;
      iStack_68 = 0;
      uStack_64 = 0;
      FUN_0ca61a5c(1,&uStack_70);
      uVar7 = uStack_70 * 0x7d;
      iVar4 = iStack_6c +
              ((((iStack_6c << 5 | uStack_70 >> 0x1b) - iStack_6c) -
               (uint)(uStack_70 * 0x20 < uStack_70)) * 4 | uStack_70 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_70 * 0x7c,uStack_70);
      uVar6 = iStack_68 / 1000000;
      uVar8 = uStack_70 * 1000;
      iVar11 = *(int *)(param_1 + 0x28);
      FUN_0ca9d35c(*(undefined4 *)(iVar11 + 0x1cc));
      FUN_0ca9d35c(*(undefined4 *)(iVar11 + 0x1c8));
      FUN_0ca9d35c(*(undefined4 *)(iVar11 + 0x1c4));
      FUN_0ca9d35c(*(undefined4 *)(iVar11 + 0x1c0));
      FUN_0ca9d35c(iVar5);
      FUN_0ca9d35c(iVar24);
      FUN_0ca9d35c(iVar23);
      FUN_0ca9d35c(iVar19);
      uVar26 = FUN_0ca9d35c(iVar18);
      uVar27 = FUN_0ca9d35c(iVar17);
      uVar28 = FUN_0ca9d35c(iVar22);
      uVar29 = FUN_0ca9d35c(iVar21);
      uVar30 = FUN_0ca9d35c(iVar20);
      FUN_0c5a24ac(param_1,0,0x2cc39860,uVar3,uVar8 + uVar6,
                   (iVar4 * 8 | uVar7 >> 0x1d) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar8,uVar6),
                   uVar25,uVar30,uVar29,uVar28,uVar27,uVar26);
    }
    else {
      uStack_70 = 0;
      iStack_6c = 0;
      iStack_68 = 0;
      uStack_64 = 0;
      FUN_0ca61a5c(1,&uStack_70);
      uVar7 = uStack_70 * 0x7d;
      iVar4 = iStack_6c +
              ((((iStack_6c << 5 | uStack_70 >> 0x1b) - iStack_6c) -
               (uint)(uStack_70 * 0x20 < uStack_70)) * 4 | uStack_70 * 0x1f >> 0x1e) +
              (uint)CARRY4(uStack_70 * 0x7c,uStack_70);
      uVar6 = iStack_68 / 1000000;
      uVar8 = uStack_70 * 1000;
      FUN_0ca9d35c(iVar5);
      FUN_0ca9d35c(iVar24);
      FUN_0ca9d35c(iVar23);
      FUN_0ca9d35c(iVar19);
      uVar26 = FUN_0ca9d35c(iVar18);
      uVar27 = FUN_0ca9d35c(iVar17);
      uVar28 = FUN_0ca9d35c(iVar22);
      uVar29 = FUN_0ca9d35c(iVar21);
      uVar30 = FUN_0ca9d35c(iVar20);
      FUN_0c5a24ac(param_1,0,0x2cc398b8,uVar3,uVar8 + uVar6,
                   (iVar4 * 8 | uVar7 >> 0x1d) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar8,uVar6),
                   uVar25,uVar30,uVar29,uVar28,uVar27,uVar26);
    }
    piVar10 = *(int **)(param_1 + 0x28);
  } while( true );
LAB_0c5bfb56:
  uVar14 = uVar6 + uVar13;
  if (uVar8 < uVar14) goto LAB_0c5bfb6a;
  if (uVar8 == 0xffffffff) goto LAB_0c5bfb6a;
LAB_0c5bfb62:
  uVar14 = uVar8 + 1;
  do {
    uVar13 = uVar14 - uVar6;
    piVar10[0xf] = uVar13;
LAB_0c5bfb6a:
    do {
      if (uVar8 - uVar13 == -1) goto LAB_0c5bfbee;
      if ((uVar7 == 0) && ((char)piVar10[0x30] != '\0')) {
        uVar7 = *(byte *)((int)piVar10 + 0xc1) ^ 1;
      }
      if (*(code **)(piVar10[0xb] + 8) == (code *)0xc5befd5) {
        if ((uVar8 < uVar14) || (uVar8 == 0xffffffff)) {
          puVar2 = (uint *)piVar10[0xc];
        }
        else {
          puVar2 = (uint *)piVar10[0xc];
          uVar13 = (uVar8 + 1) - uVar6;
          piVar10[0xf] = uVar13;
          if (uVar8 + (uVar6 - (uVar8 + 1)) == -1) goto LAB_0c5bfba4;
        }
        puVar2 = puVar2 + (uVar13 - uVar6 * (uVar13 / uVar6)) * 8;
      }
      else {
        puVar2 = (uint *)(**(code **)(piVar10[0xb] + 8))(piVar10 + 0xb);
      }
LAB_0c5bfba4:
      if (puVar12[1] < puVar2[1] || puVar2[1] - puVar12[1] < (uint)(*puVar12 <= *puVar2)) {
        if (1 < (int)uVar7) {
          piVar10[0x32] = piVar10[0x32] + (uVar7 - 1);
        }
        if (*(code **)(piVar10[0xb] + 8) == (code *)0xc5befd5) {
          uVar6 = piVar10[0xd];
          uVar8 = piVar10[0xe];
          uVar13 = piVar10[0xf];
          if ((uVar13 + uVar6 <= uVar8) && (uVar8 != 0xffffffff)) {
            uVar13 = (uVar8 + 1) - uVar6;
            piVar10[0xf] = uVar13;
          }
          puVar2 = (uint *)piVar10[0xc];
          if (uVar8 - uVar13 != -1) {
            puVar2 = puVar2 + (uVar13 - uVar6 * (uVar13 / uVar6)) * 8;
          }
        }
        else {
          puVar2 = (uint *)(**(code **)(piVar10[0xb] + 8))(piVar10 + 0xb);
        }
        uVar8 = *puVar12;
        uVar13 = *puVar2;
        uVar14 = puVar12[1];
        uVar6 = puVar2[1];
        if (uVar14 < uVar6 || uVar6 - uVar14 < (uint)(uVar8 <= uVar13)) {
          if (uVar14 <= uVar6 && (uint)(uVar13 <= uVar8) <= uVar14 - uVar6) {
            uVar9 = uVar13 - uVar8;
            uVar6 = (uVar6 - uVar14) - (uint)(uVar13 < uVar8);
            goto LAB_0c5c034e;
          }
          if ((char)piVar10[0x30] == '\0') goto LAB_0c5bfdc4;
LAB_0c5c00ea:
          if (uVar7 != 0) {
            piVar10[0x32] = piVar10[0x32] + 1;
          }
          uVar7 = puVar2[1];
          uVar6 = puVar2[2];
          uVar8 = puVar2[3];
          piVar10[0x28] = *puVar2;
          piVar10[0x29] = uVar7;
          piVar10[0x2a] = uVar6;
          piVar10[0x2b] = uVar8;
          uVar7 = puVar2[5];
          uVar6 = puVar2[6];
          uVar8 = puVar2[7];
          piVar10[0x2c] = puVar2[4];
          piVar10[0x2d] = uVar7;
          piVar10[0x2e] = uVar6;
          piVar10[0x2f] = uVar8;
LAB_0c5bfddc:
          *(undefined2 *)(piVar10 + 0x30) = 1;
          iVar5 = piVar10[0xd];
          uVar7 = piVar10[0xe];
          iVar4 = piVar10[0xf];
          if (uVar7 < (uint)(iVar4 + iVar5)) {
            if (uVar7 - iVar4 != -1) goto LAB_0c5bfdfc;
          }
          else {
            iVar17 = iVar4;
            if (uVar7 != 0xffffffff) {
              iVar4 = (uVar7 + 1) - iVar5;
              piVar10[0xf] = iVar4;
              iVar17 = iVar5;
            }
            if (iVar17 != 0) {
LAB_0c5bfdfc:
              piVar10[0xf] = iVar4 + 1;
            }
          }
        }
        else {
          uVar9 = uVar8 - uVar13;
          uVar6 = (uVar14 - uVar6) - (uint)(uVar8 < uVar13);
LAB_0c5c034e:
          if ((char)piVar10[0x30] == '\0') {
            if (-uVar6 < (uint)(uVar9 < 0x13881)) {
LAB_0c5bfdc4:
              uVar7 = puVar2[1];
              uVar6 = puVar2[2];
              uVar8 = puVar2[3];
              piVar10[0x28] = *puVar2;
              piVar10[0x29] = uVar7;
              piVar10[0x2a] = uVar6;
              piVar10[0x2b] = uVar8;
              uVar7 = puVar2[5];
              uVar6 = puVar2[6];
              uVar8 = puVar2[7];
              piVar10[0x2c] = puVar2[4];
              piVar10[0x2d] = uVar7;
              piVar10[0x2e] = uVar6;
              piVar10[0x2f] = uVar8;
              goto LAB_0c5bfddc;
            }
            goto LAB_0c5c0076;
          }
          uVar15 = piVar10[0x28];
          uVar13 = piVar10[0x29];
          if (uVar14 < uVar13 || uVar13 - uVar14 < (uint)(uVar8 <= uVar15)) {
            if (uVar14 <= uVar13 && (uint)(uVar15 <= uVar8) <= uVar14 - uVar13) {
              uVar16 = uVar15 - uVar8;
              uVar8 = (uVar13 - uVar14) - (uint)(uVar15 < uVar8);
              goto LAB_0c5c0370;
            }
          }
          else {
            uVar16 = uVar8 - uVar15;
            uVar8 = (uVar14 - uVar13) - (uint)(uVar8 < uVar15);
LAB_0c5c0370:
            if (uVar6 < uVar8 || uVar8 - uVar6 < (uint)(uVar9 <= uVar16)) {
              if (-uVar6 < (uint)(uVar9 < 0x13881)) goto LAB_0c5c00ea;
              goto LAB_0c5c0076;
            }
            if ((uint)(uVar16 < 0x13881) <= -uVar8) goto LAB_0c5c0076;
          }
          if ((uVar7 == 0) && (*(char *)((int)piVar10 + 0xc1) != '\0')) {
            piVar10[0x33] = piVar10[0x33] + 1;
          }
        }
        *(undefined1 *)((int)piVar10 + 0xc1) = 1;
LAB_0c5bfe06:
        *(undefined1 *)((int)piVar10 + 0x91) = 1;
        goto LAB_0c5bfe0c;
      }
      uVar6 = puVar2[1];
      uVar8 = puVar2[2];
      uVar13 = puVar2[3];
      piVar10[0x28] = *puVar2;
      piVar10[0x29] = uVar6;
      piVar10[0x2a] = uVar8;
      piVar10[0x2b] = uVar13;
      uVar6 = puVar2[5];
      uVar8 = puVar2[6];
      uVar13 = puVar2[7];
      piVar10[0x2c] = puVar2[4];
      piVar10[0x2d] = uVar6;
      piVar10[0x2e] = uVar8;
      piVar10[0x2f] = uVar13;
      *(undefined2 *)(piVar10 + 0x30) = 1;
      uVar6 = piVar10[0xd];
      uVar8 = piVar10[0xe];
      uVar13 = piVar10[0xf];
      if (uVar8 < uVar13 + uVar6) {
        if (uVar8 - uVar13 == -1) {
          uVar7 = uVar7 + 1;
          if (uVar8 < uVar13 + uVar6) goto LAB_0c5bfbee;
          goto LAB_0c5bfb62;
        }
LAB_0c5bfb50:
        uVar13 = uVar13 + 1;
        piVar10[0xf] = uVar13;
        uVar7 = uVar7 + 1;
        goto LAB_0c5bfb56;
      }
      if (uVar8 == 0xffffffff) {
        if (uVar13 != 0) goto LAB_0c5bfb50;
        uVar7 = uVar7 + 1;
        goto LAB_0c5bfbee;
      }
      uVar14 = uVar8 + 1;
      uVar13 = uVar14 - uVar6;
      piVar10[0xf] = uVar13;
      if (uVar6 != 0) goto LAB_0c5bfb50;
      uVar7 = uVar7 + 1;
    } while (uVar8 < uVar14);
  } while( true );
LAB_0c5c0076:
  uVar7 = puVar12[1];
  uVar6 = puVar12[2];
  uVar8 = puVar12[3];
  piVar10[0x10] = *puVar12;
  piVar10[0x11] = uVar7;
  piVar10[0x12] = uVar6;
  piVar10[0x13] = uVar8;
  uVar7 = puVar12[5];
  uVar6 = puVar12[6];
  uVar8 = puVar12[7];
  piVar10[0x14] = puVar12[4];
  piVar10[0x15] = uVar7;
  piVar10[0x16] = uVar6;
  piVar10[0x17] = uVar8;
  *(undefined2 *)(piVar10 + 0x18) = 1;
  iVar5 = piVar10[3];
  uVar7 = piVar10[4];
  iVar4 = piVar10[5];
  if (uVar7 < (uint)(iVar4 + iVar5)) {
    if (uVar7 - iVar4 == -1) goto LAB_0c5c00aa;
  }
  else {
    iVar17 = iVar4;
    if (uVar7 != 0xffffffff) {
      iVar4 = (uVar7 + 1) - iVar5;
      piVar10[5] = iVar4;
      iVar17 = iVar5;
    }
    if (iVar17 == 0) goto LAB_0c5c00aa;
  }
  piVar10[5] = iVar4 + 1;
LAB_0c5c00aa:
  piVar10[0x1a] = piVar10[0x1a] + 1;
  goto LAB_0c5bf8c2;
}


