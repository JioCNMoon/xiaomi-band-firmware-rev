/* easeInOut @ 0xc3e6f74 */

/* WARNING: Type propagation algorithm not settling */

void easeInOut(int param_1,int param_2,int param_3)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 *unaff_r4;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  int unaff_r6;
  int *unaff_r7;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int unaff_r11;
  uint uVar22;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  int iStack00000010;
  int iStack00000014;
  
  *unaff_r7 = param_1;
  *(int *)(unaff_r11 + 0x40) = param_3;
  pcVar2 = pcRam0c3e6fac;
  puVar18 = (undefined4 *)(unaff_r6 + (param_3 - param_2 * param_1) * 0x28);
  if (puVar18 != (undefined4 *)0x0) {
    uVar5 = unaff_r4[1];
    uVar7 = unaff_r4[2];
    uVar11 = unaff_r4[3];
    *puVar18 = *unaff_r4;
    puVar18[1] = uVar5;
    puVar18[2] = uVar7;
    puVar18[3] = uVar11;
    uVar5 = unaff_r4[5];
    uVar7 = unaff_r4[6];
    uVar11 = unaff_r4[7];
    puVar18[4] = unaff_r4[4];
    puVar18[5] = uVar5;
    puVar18[6] = uVar7;
    puVar18[7] = uVar11;
    uVar5 = unaff_r4[9];
    puVar18[8] = unaff_r4[8];
    puVar18[9] = uVar5;
  }
  if (*pcVar2 != '\0') {
    uVar19 = *(uint *)(unaff_r11 + 100);
    uVar22 = *(uint *)(unaff_r11 + 0x68);
    uVar14 = *(uint *)(unaff_r11 + 0x6c);
    bVar1 = *pbRam0c3e6a2c;
    unaff_r7[0x11] = (uint)bVar1;
    if (bVar1 != 0) {
      unaff_r7[0x12] = uVar19;
      uVar19 = uVar14 + uVar19;
joined_r0x0c3e679c:
      if ((uVar22 < uVar19) || (uVar22 == 0xffffffff)) {
        unaff_r7[0x13] = uVar14;
      }
      else {
        uVar19 = uVar22 + 1;
        uVar14 = uVar19 - unaff_r7[0x12];
        *(uint *)(unaff_r11 + 0x6c) = uVar14;
        unaff_r7[0x13] = uVar14;
      }
code_r0x0c3e67ba:
      unaff_r7[0xc] = uVar22 - uVar14;
      if (uVar22 - uVar14 == -1) {
        return;
      }
      iVar8 = *(int *)(unaff_r11 + 0x28);
      uVar4 = *(uint *)(unaff_r11 + 0x30);
      uVar12 = *(uint *)(unaff_r11 + 0x2c);
      uVar14 = uVar4 + iVar8;
      unaff_r7[0x10] = iVar8;
      if ((uVar14 <= uVar12) && (uVar12 != 0xffffffff)) {
        uVar14 = uVar12 + 1;
        uVar4 = uVar14 - iVar8;
        *(uint *)(unaff_r11 + 0x30) = uVar4;
      }
      unaff_r7[0xb] = uVar12 - uVar4;
      if (uVar12 - uVar4 == -1) {
        return;
      }
      iVar8 = *(int *)(unaff_r11 + 0x3c);
      uVar6 = *(uint *)(unaff_r11 + 0x44);
      uVar13 = *(uint *)(unaff_r11 + 0x40);
      uVar21 = uVar6 + iVar8;
      unaff_r7[0xf] = iVar8;
      if ((uVar21 <= uVar13) && (uVar13 != 0xffffffff)) {
        uVar21 = uVar13 + 1;
        uVar6 = uVar21 - iVar8;
        *(uint *)(unaff_r11 + 0x44) = uVar6;
      }
      unaff_r7[10] = uVar13 - uVar6;
      if (uVar13 - uVar6 == -1) {
        return;
      }
      iVar8 = *(int *)(unaff_r11 + 0x50);
      uVar9 = *(uint *)(unaff_r11 + 0x54);
      uVar20 = *(int *)(unaff_r11 + 0x58) + iVar8;
      unaff_r7[0x14] = *(int *)(unaff_r11 + 0x58);
      unaff_r7[0xe] = iVar8;
      unaff_r7[0x15] = uVar9;
      if ((uVar20 <= uVar9) && (uVar9 != 0xffffffff)) {
        uVar20 = uVar9 + 1;
        unaff_r7[0x14] = uVar20 - iVar8;
        *(uint *)(unaff_r11 + 0x58) = uVar20 - iVar8;
      }
      unaff_r7[9] = unaff_r7[0x15] - unaff_r7[0x14];
      if (unaff_r7[0x15] - unaff_r7[0x14] == -1) {
        return;
      }
      if ((uVar22 < uVar19) || (uVar22 == 0xffffffff)) {
        iVar8 = *(int *)(unaff_r11 + 0x60);
code_r0x0c3e6a94:
        unaff_r7[0xd] = unaff_r7[0x11];
        unaff_r7[8] = iVar8 + (unaff_r7[0x13] -
                              unaff_r7[0x12] * ((uint)unaff_r7[0x13] / (uint)unaff_r7[0x12])) * 0x18
        ;
      }
      else {
        iVar8 = *(int *)(unaff_r11 + 0x60);
        iVar10 = unaff_r7[0x12];
        iVar15 = (uVar22 + 1) - iVar10;
        unaff_r7[8] = iVar8;
        unaff_r7[0x13] = iVar15;
        *(int *)(unaff_r11 + 0x6c) = iVar15;
        unaff_r7[0xc] = iVar10 + -1;
        if (iVar10 != 0) goto code_r0x0c3e6a94;
        unaff_r7[0xd] = 0;
      }
      if ((uVar12 < uVar14) || (uVar12 == 0xffffffff)) {
        iVar10 = *(int *)(unaff_r11 + 0x24);
code_r0x0c3e6a76:
        iVar8 = unaff_r7[0x11];
        unaff_r7[7] = iVar10 + (uVar4 - unaff_r7[0x10] * (uVar4 / (uint)unaff_r7[0x10])) * 0x28;
      }
      else {
        iVar10 = *(int *)(unaff_r11 + 0x24);
        uVar4 = (uVar12 + 1) - unaff_r7[0x10];
        iVar15 = (unaff_r7[0x10] - (uVar12 + 1)) + uVar12;
        unaff_r7[0xb] = iVar15;
        if (iVar15 == -1) {
          iVar8 = 0;
        }
        unaff_r7[7] = iVar10;
        *(uint *)(unaff_r11 + 0x30) = uVar4;
        if (iVar15 != -1) goto code_r0x0c3e6a76;
      }
      if ((uVar13 < uVar21) || (uVar13 == 0xffffffff)) {
        iVar10 = *(int *)(unaff_r11 + 0x38);
code_r0x0c3e6a58:
        uVar21 = unaff_r7[0x11];
        unaff_r7[6] = iVar10 + (uVar6 - unaff_r7[0xf] * (uVar6 / (uint)unaff_r7[0xf])) * 0x28;
      }
      else {
        iVar10 = *(int *)(unaff_r11 + 0x38);
        uVar6 = (uVar13 + 1) - unaff_r7[0xf];
        iVar15 = (unaff_r7[0xf] - (uVar13 + 1)) + uVar13;
        unaff_r7[10] = iVar15;
        if (iVar15 == -1) {
          uVar21 = 0;
        }
        unaff_r7[6] = iVar10;
        *(uint *)(unaff_r11 + 0x44) = uVar6;
        if (iVar15 != -1) goto code_r0x0c3e6a58;
      }
      uVar14 = unaff_r7[0x15];
      if ((uVar14 < uVar20) || (uVar14 == 0xffffffff)) {
        iVar15 = *(int *)(unaff_r11 + 0x4c);
code_r0x0c3e6a38:
        iVar10 = unaff_r7[0x11];
        unaff_r7[5] = iVar15 + (unaff_r7[0x14] -
                               unaff_r7[0xe] * ((uint)unaff_r7[0x14] / (uint)unaff_r7[0xe])) * 0x28;
      }
      else {
        iVar16 = (uVar14 + 1) - unaff_r7[0xe];
        iVar15 = *(int *)(unaff_r11 + 0x4c);
        iVar3 = unaff_r7[0x15] + (unaff_r7[0xe] - (uVar14 + 1));
        unaff_r7[9] = iVar3;
        if (iVar3 == -1) {
          iVar10 = 0;
        }
        unaff_r7[5] = iVar15;
        unaff_r7[0x14] = iVar16;
        *(int *)(unaff_r11 + 0x58) = iVar16;
        if (iVar3 != -1) goto code_r0x0c3e6a38;
      }
      if ((((unaff_r7[0xd] == 0) || (iVar8 == 0)) || (uVar21 == 0)) || (iVar10 == 0)) {
        uVar14 = *(uint *)(unaff_r11 + 0x6c);
        goto code_r0x0c3e69f8;
      }
      uVar21 = *(uint *)unaff_r7[8];
      uVar9 = *(uint *)unaff_r7[7];
      uVar19 = ((uint *)unaff_r7[8])[1];
      uVar14 = ((uint *)unaff_r7[7])[1];
      if (uVar19 < uVar14 || uVar14 - uVar19 < (uint)(uVar21 <= uVar9)) {
        if (uVar19 <= uVar14 && (uint)(uVar9 <= uVar21) <= uVar19 - uVar14) {
          uVar20 = uVar9 - uVar21;
          uVar17 = (uVar14 - uVar19) - (uint)(uVar9 < uVar21);
          goto code_r0x0c3e6974;
        }
code_r0x0c3e6ab4:
        uVar20 = *(uint *)unaff_r7[6];
        uVar17 = ((uint *)unaff_r7[6])[1];
        unaff_r7[4] = uVar17;
        unaff_r7[0xd] = uVar20;
        if (uVar19 < uVar17 || uVar17 - uVar19 < (uint)(uVar21 <= uVar20)) {
          uVar17 = unaff_r7[4];
          if ((uVar19 <= uVar17 && (uint)(uVar20 <= uVar21) <= uVar19 - uVar17) &&
             (uVar17 - uVar19 != (uint)(uVar20 < uVar21) ||
              (uVar17 - uVar19) - (uint)(uVar20 < uVar21) < (uint)(20000 < uVar20 - uVar21)))
          goto code_r0x0c3e699a;
code_r0x0c3e6ad6:
          uVar20 = *(uint *)unaff_r7[5];
          uVar17 = ((uint *)unaff_r7[5])[1];
          unaff_r7[2] = uVar17;
          unaff_r7[3] = uVar20;
          if (uVar19 < uVar17 || uVar17 - uVar19 < (uint)(uVar21 <= uVar20)) {
            uVar17 = unaff_r7[2];
            if (uVar19 <= uVar17 && (uint)(uVar20 <= uVar21) <= uVar19 - uVar17) {
              unaff_r7[1] = uVar20 - uVar21;
              uVar20 = (uVar17 - uVar19) - (uint)(uVar20 < uVar21);
              goto code_r0x0c3e6b00;
            }
          }
          else {
            unaff_r7[1] = uVar21 - uVar20;
            uVar20 = (uVar19 - unaff_r7[2]) - (uint)(uVar21 < uVar20);
code_r0x0c3e6b00:
            if (uVar20 != 0 || uVar20 < (20000 < (uint)unaff_r7[1])) goto code_r0x0c3e698c;
          }
          iStack00000010 = unaff_r7[3];
          iStack00000014 = unaff_r7[2];
          iVar8 = unaff_r7[8];
          uStack00000000 = *(undefined4 *)(iVar8 + 8);
          uStack00000004 = *(undefined4 *)(iVar8 + 0xc);
          uStack00000008 = *(undefined4 *)(iVar8 + 0x10);
          uStack0000000c = *(undefined4 *)(iVar8 + 0x14);
          func_0x0c3e5620((float)*(uint *)(unaff_r7[5] + 8),(float)*(uint *)(unaff_r7[7] + 8),
                          (float)*(uint *)(unaff_r7[6] + 8));
          uVar4 = *(uint *)(unaff_r11 + 100);
          uVar14 = *(uint *)(unaff_r11 + 0x6c);
          uVar22 = *(uint *)(unaff_r11 + 0x68);
          uVar19 = uVar14 + uVar4;
          unaff_r7[0x12] = uVar4;
          if (uVar22 < uVar19) {
            if (uVar22 - uVar14 != -1) {
code_r0x0c3e6b6c:
              iVar8 = unaff_r7[0x12];
              uVar14 = uVar14 + 1;
              *(uint *)(unaff_r11 + 0x6c) = uVar14;
              uVar19 = uVar14 + iVar8;
            }
          }
          else {
            uVar12 = uVar14;
            if (uVar22 != 0xffffffff) {
              uVar14 = (uVar22 + 1) - uVar4;
              *(uint *)(unaff_r11 + 0x6c) = uVar14;
              uVar19 = uVar14;
              uVar12 = uVar4;
            }
            if (uVar12 != 0) goto code_r0x0c3e6b6c;
          }
          iVar10 = *(int *)(unaff_r11 + 0x3c);
          uVar4 = *(uint *)(unaff_r11 + 0x40);
          iVar8 = *(int *)(unaff_r11 + 0x44);
          if (uVar4 < (uint)(iVar8 + iVar10)) {
            if (uVar4 - iVar8 != -1) goto code_r0x0c3e6b96;
          }
          else {
            iVar15 = iVar8;
            if (uVar4 != 0xffffffff) {
              iVar8 = (uVar4 + 1) - iVar10;
              *(int *)(unaff_r11 + 0x44) = iVar8;
              iVar15 = iVar10;
            }
            if (iVar15 != 0) {
code_r0x0c3e6b96:
              *(int *)(unaff_r11 + 0x44) = iVar8 + 1;
            }
          }
          iVar10 = *(int *)(unaff_r11 + 0x28);
          uVar4 = *(uint *)(unaff_r11 + 0x2c);
          iVar8 = *(int *)(unaff_r11 + 0x30);
          if (uVar4 < (uint)(iVar8 + iVar10)) {
            if (uVar4 - iVar8 != -1) goto code_r0x0c3e6bba;
          }
          else {
            iVar15 = iVar8;
            if (uVar4 != 0xffffffff) {
              iVar8 = (uVar4 + 1) - iVar10;
              *(int *)(unaff_r11 + 0x30) = iVar8;
              iVar15 = iVar10;
            }
            if (iVar15 != 0) {
code_r0x0c3e6bba:
              *(int *)(unaff_r11 + 0x30) = iVar8 + 1;
            }
          }
          iVar10 = *(int *)(unaff_r11 + 0x50);
          uVar4 = *(uint *)(unaff_r11 + 0x54);
          iVar8 = *(int *)(unaff_r11 + 0x58);
          if (uVar4 < (uint)(iVar8 + iVar10)) {
            if (uVar4 - iVar8 == -1) goto joined_r0x0c3e679c;
          }
          else {
            iVar15 = iVar8;
            if (uVar4 != 0xffffffff) {
              iVar8 = (uVar4 + 1) - iVar10;
              *(int *)(unaff_r11 + 0x58) = iVar8;
              iVar15 = iVar10;
            }
            if (iVar15 == 0) goto joined_r0x0c3e679c;
          }
          *(int *)(unaff_r11 + 0x58) = iVar8 + 1;
          goto joined_r0x0c3e679c;
        }
        if (uVar19 - unaff_r7[4] == (uint)(uVar21 < uVar20) &&
            (uint)(20000 < uVar21 - uVar20) <= (uVar19 - unaff_r7[4]) - (uint)(uVar21 < uVar20))
        goto code_r0x0c3e6ad6;
code_r0x0c3e6dd6:
        iVar8 = unaff_r7[0xf];
        uVar14 = *(uint *)(unaff_r11 + 0x6c);
        if (uVar13 < iVar8 + uVar6) {
          if (unaff_r7[10] != -1) {
code_r0x0c3e6e8c:
            iVar10 = *(int *)(unaff_r11 + 0x44);
code_r0x0c3e6dfc:
            *(int *)(unaff_r11 + 0x44) = iVar10 + 1;
            uVar19 = uVar14 + unaff_r7[0x12];
            goto joined_r0x0c3e679c;
          }
        }
        else if (uVar13 == 0xffffffff) {
          if (uVar6 != 0) goto code_r0x0c3e6e8c;
        }
        else {
          iVar10 = (uVar13 + 1) - iVar8;
          *(int *)(unaff_r11 + 0x44) = iVar10;
          if (iVar8 != 0) goto code_r0x0c3e6dfc;
        }
      }
      else {
        uVar20 = uVar21 - uVar9;
        uVar17 = (uVar19 - uVar14) - (uint)(uVar21 < uVar9);
code_r0x0c3e6974:
        if (uVar17 == 0 && (20000 < uVar20) <= uVar17) goto code_r0x0c3e6ab4;
        iVar8 = ((int *)unaff_r7[6])[1];
        unaff_r7[0xd] = *(int *)unaff_r7[6];
        unaff_r7[4] = iVar8;
code_r0x0c3e698c:
        if ((uint)unaff_r7[4] <= uVar19 &&
            (uint)(uVar21 <= (uint)unaff_r7[0xd]) <= unaff_r7[4] - uVar19) goto code_r0x0c3e6dd6;
code_r0x0c3e699a:
        if (uVar19 < uVar14 || uVar14 - uVar19 < (uint)(uVar21 <= uVar9)) {
          uVar14 = ((uint *)unaff_r7[5])[1];
          if (uVar14 <= uVar19 && (uint)(uVar21 <= *(uint *)unaff_r7[5]) <= uVar14 - uVar19) {
            iVar8 = unaff_r7[0xe];
            uVar19 = unaff_r7[0x15];
            uVar14 = *(uint *)(unaff_r11 + 0x6c);
            if (uVar19 < (uint)(unaff_r7[0x14] + iVar8)) {
              if (unaff_r7[9] == -1) goto code_r0x0c3e69f8;
code_r0x0c3e6ed6:
              iVar10 = *(int *)(unaff_r11 + 0x58);
code_r0x0c3e69d8:
              *(int *)(unaff_r11 + 0x58) = iVar10 + 1;
              uVar19 = uVar14 + unaff_r7[0x12];
              goto joined_r0x0c3e679c;
            }
            if (uVar19 == 0xffffffff) {
              if (unaff_r7[0x14] != 0) goto code_r0x0c3e6ed6;
            }
            else {
              iVar10 = (uVar19 + 1) - iVar8;
              *(int *)(unaff_r11 + 0x58) = iVar10;
              if (iVar8 != 0) goto code_r0x0c3e69d8;
            }
            goto code_r0x0c3e69f8;
          }
          iVar8 = unaff_r7[0x12];
          if ((uint)(unaff_r7[0x13] + iVar8) <= uVar22) {
            if (uVar22 != 0xffffffff) {
              uVar14 = (uVar22 + 1) - iVar8;
              *(uint *)(unaff_r11 + 0x6c) = uVar14;
              uVar19 = uVar14;
              if (iVar8 == 0) goto joined_r0x0c3e679c;
              goto code_r0x0c3e6d3e;
            }
            uVar14 = *(uint *)(unaff_r11 + 0x6c);
            if (unaff_r7[0x13] != 0) goto code_r0x0c3e6d3e;
            unaff_r7[0x13] = uVar14;
            uVar19 = unaff_r7[0x12] + uVar14;
            goto code_r0x0c3e67ba;
          }
          uVar14 = *(uint *)(unaff_r11 + 0x6c);
          if (unaff_r7[0xc] == -1) {
            uVar19 = uVar14 + unaff_r7[0x12];
            goto joined_r0x0c3e679c;
          }
code_r0x0c3e6d3e:
          uVar14 = uVar14 + 1;
          iVar8 = unaff_r7[0x12];
          *(uint *)(unaff_r11 + 0x6c) = uVar14;
          uVar19 = uVar14 + iVar8;
          goto joined_r0x0c3e679c;
        }
        iVar8 = unaff_r7[0x10];
        uVar14 = *(uint *)(unaff_r11 + 0x6c);
        if (uVar12 < iVar8 + uVar4) {
          if (unaff_r7[0xb] == -1) goto code_r0x0c3e69f8;
code_r0x0c3e6ee4:
          iVar10 = *(int *)(unaff_r11 + 0x30);
code_r0x0c3e6e4a:
          *(int *)(unaff_r11 + 0x30) = iVar10 + 1;
          uVar19 = uVar14 + unaff_r7[0x12];
          goto joined_r0x0c3e679c;
        }
        if (uVar12 == 0xffffffff) {
          if (uVar4 != 0) goto code_r0x0c3e6ee4;
        }
        else {
          iVar10 = (uVar12 + 1) - iVar8;
          *(int *)(unaff_r11 + 0x30) = iVar10;
          if (iVar8 != 0) goto code_r0x0c3e6e4a;
        }
      }
code_r0x0c3e69f8:
      uVar19 = uVar14 + unaff_r7[0x12];
      goto joined_r0x0c3e679c;
    }
    if (uVar22 < uVar14 + uVar19) {
code_r0x0c3e6bfc:
      if (uVar22 - uVar14 != -1) {
code_r0x0c3e6c06:
        do {
          iStack00000010 = 0;
          iStack00000014 = 0;
          iVar8 = *(int *)(unaff_r11 + 0x60) + (uVar14 - uVar19 * (uVar14 / uVar19)) * 0x18;
          uStack00000000 = *(undefined4 *)(iVar8 + 8);
          uStack00000004 = *(undefined4 *)(iVar8 + 0xc);
          uStack00000008 = *(undefined4 *)(iVar8 + 0x10);
          uStack0000000c = *(undefined4 *)(iVar8 + 0x14);
          func_0x0c3e5620(uRam0c3e6a30,uRam0c3e6a30);
          uVar19 = *(uint *)(unaff_r11 + 100);
          uVar22 = *(uint *)(unaff_r11 + 0x68);
          iVar8 = *(int *)(unaff_r11 + 0x6c);
          if (uVar22 < iVar8 + uVar19) {
            if (uVar22 - iVar8 == -1) {
              if (uVar22 < iVar8 + uVar19) {
                return;
              }
            }
            else {
              uVar14 = iVar8 + 1;
              *(uint *)(unaff_r11 + 0x6c) = uVar14;
              if (uVar22 < uVar19 + uVar14) goto code_r0x0c3e6bfc;
            }
code_r0x0c3e6cae:
            uVar14 = (uVar22 + 1) - uVar19;
            *(uint *)(unaff_r11 + 0x6c) = uVar14;
            uVar22 = uVar19;
          }
          else if (uVar22 == 0xffffffff) {
            if (iVar8 == 0) {
              return;
            }
            uVar14 = iVar8 + 1;
            *(uint *)(unaff_r11 + 0x6c) = uVar14;
            uVar22 = uVar14;
          }
          else {
            uVar12 = uVar22 + 1;
            uVar14 = uVar12 - uVar19;
            *(uint *)(unaff_r11 + 0x6c) = uVar14;
            uVar4 = uVar12;
            if (uVar19 != 0) {
              uVar14 = uVar14 + 1;
              *(uint *)(unaff_r11 + 0x6c) = uVar14;
              uVar4 = uVar19 + uVar14;
            }
            if (uVar22 < uVar4) goto code_r0x0c3e6bfc;
            uVar14 = uVar12 - uVar19;
            *(uint *)(unaff_r11 + 0x6c) = uVar14;
            uVar22 = uVar19;
          }
          if (uVar22 == 0) {
            return;
          }
        } while( true );
      }
    }
    else {
      if (uVar22 != 0xffffffff) goto code_r0x0c3e6cae;
      if (uVar14 != 0) goto code_r0x0c3e6c06;
    }
  }
  return;
}

