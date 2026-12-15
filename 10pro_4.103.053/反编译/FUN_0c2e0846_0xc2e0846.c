// FUN_0c2e0846 @ 0xc2e0846  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c2e0846(undefined1 *param_1)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  int *piVar4;
  uint uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined1 uVar14;
  int iVar15;
  undefined1 *puVar16;
  code *pcVar17;
  uint uVar18;
  undefined1 *puVar19;
  undefined4 uVar20;
  int *piVar21;
  uint uVar22;
  uint unaff_r4;
  int unaff_r5;
  uint uVar23;
  int iVar24;
  undefined4 *puVar25;
  byte *unaff_r6;
  undefined4 uVar26;
  int unaff_r7;
  uint uVar27;
  uint unaff_r8;
  byte *pbVar28;
  int *piVar29;
  uint uVar30;
  undefined1 *unaff_r11;
  char cVar31;
  uint *puVar32;
  undefined1 *puVar33;
  bool bVar34;
  
code_r0x0c2e0846:
  piVar29 = *(int **)(unaff_r7 + 0x58);
LAB_0c2e084a:
  *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
  *(uint *)(unaff_r11 + 0x20) = unaff_r8;
  iVar11 = *piVar29;
  uVar12 = 0xfffffffd;
  piVar29[1] = unaff_r5;
  *piVar29 = (int)unaff_r6;
  piVar29[2] = (int)(unaff_r6 + (piVar29[2] - iVar11));
LAB_0c2e086a:
  *(undefined1 **)(unaff_r11 + 0x34) = param_1;
  iVar11 = FUN_0c2dfdc8(unaff_r11,piVar29,uVar12);
  do {
    if (iVar11 != 1) {
      iVar11 = FUN_0c2dfdc8(unaff_r11,piVar29,iVar11);
      *(int *)(unaff_r7 + 100) = iVar11;
      goto LAB_0c2e026c;
    }
    (*(code *)piVar29[9])(piVar29[10],*(undefined4 *)(unaff_r11 + 4));
    pbVar28 = (byte *)*piVar29;
    *(int *)(unaff_r7 + 0x54) = piVar29[1];
    uVar13 = *(uint *)(unaff_r11 + 0x34);
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r11 + 0x20);
    uVar18 = *(uint *)(unaff_r11 + 0x30);
    uVar12 = *(undefined4 *)(unaff_r11 + 0x1c);
    *(uint *)(unaff_r7 + 0x4c) = uVar13;
    *(undefined4 *)(unaff_r7 + 0x50) = uVar12;
    if (uVar13 < uVar18) {
      uVar13 = (uVar18 - uVar13) - 1;
    }
    else {
      uVar13 = *(int *)(unaff_r11 + 0x2c) - uVar13;
    }
    if (*(int *)(unaff_r11 + 0x18) != 0) {
      *unaff_r11 = 7;
      *(byte **)(unaff_r7 + 0x48) = pbVar28;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      goto LAB_0c2e0c4a;
    }
    *unaff_r11 = 0;
    *(undefined4 *)(unaff_r7 + 100) = 0;
LAB_0c2e08c0:
    if (2 < *(uint *)(unaff_r7 + 0x50)) {
      uVar18 = *(uint *)(unaff_r7 + 0x58);
      goto LAB_0c2e08f0;
    }
    iVar11 = *(int *)(unaff_r7 + 0x54);
    pbVar6 = pbVar28;
    while( true ) {
      if (iVar11 == 0) {
        *(byte **)(unaff_r7 + 0x48) = pbVar6;
        *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
        iVar11 = *(int *)(unaff_r7 + 100);
        piVar29[1] = *(int *)(unaff_r7 + 0x54);
        goto LAB_0c2e0436;
      }
      *(int *)(unaff_r7 + 0x54) = iVar11 + -1;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      pbVar28 = pbVar6 + 1;
      uVar18 = *(uint *)(unaff_r7 + 0x58) | (uint)*pbVar6 << (*(uint *)(unaff_r7 + 0x50) & 0xff);
      *(uint *)(unaff_r7 + 0x58) = uVar18;
      *(uint *)(unaff_r7 + 0x50) = *(uint *)(unaff_r7 + 0x50) + 8;
LAB_0c2e08f0:
      uVar5 = (uVar18 << 0x1d) >> 0x1e;
      *(uint *)(unaff_r11 + 0x18) = uVar18 & 1;
      if (uVar5 == 2) {
        *(uint *)(unaff_r7 + 0x58) = uVar18 >> 3;
        *(int *)(unaff_r7 + 0x50) = *(int *)(unaff_r7 + 0x50) + -3;
        *unaff_r11 = 3;
        goto code_r0x0c2e0aee;
      }
      if (uVar5 == 3) {
        iVar11 = *(int *)(unaff_r7 + 0x50);
        *unaff_r11 = 9;
        piVar29[6] = 0x2cbe7888;
        *(int *)(unaff_r11 + 0x1c) = iVar11 + -3;
        *(uint *)(unaff_r11 + 0x20) = uVar18 >> 3;
        iVar24 = *piVar29;
        piVar29[1] = *(int *)(unaff_r7 + 0x54);
        iVar11 = -3;
        *piVar29 = (int)pbVar28;
        piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar24));
        goto LAB_0c2e025a;
      }
      if (uVar5 == 1) break;
      uVar23 = *(int *)(unaff_r7 + 0x50) - 3;
      *unaff_r11 = 1;
      uVar5 = uVar23 & 7;
      *(uint *)(unaff_r7 + 0x58) = (uVar18 >> 3) >> uVar5;
      *(uint *)(unaff_r7 + 0x50) = uVar23 - uVar5;
code_r0x0c2e092a:
      uVar18 = *(uint *)(unaff_r7 + 0x50);
      if (uVar18 < 0x20) {
        if (*(int *)(unaff_r7 + 0x54) == 0) {
          uVar5 = *(uint *)(unaff_r7 + 0x50);
          goto LAB_0c2e138c;
        }
        iVar11 = *(int *)(unaff_r7 + 0x54) + -1;
        uVar5 = uVar18 + 8;
        uVar23 = *(uint *)(unaff_r7 + 0x58) | (uint)*pbVar28 << (uVar18 & 0xff);
        *(uint *)(unaff_r7 + 0x58) = uVar23;
        if (uVar5 < 0x20) {
          if (iVar11 == 0) {
            *(undefined4 *)(unaff_r7 + 100) = 0;
            pbVar28 = pbVar28 + 1;
            goto LAB_0c2e138c;
          }
          iVar24 = *(int *)(unaff_r7 + 0x54);
          uVar23 = uVar23 | (uint)pbVar28[1] << (uVar5 & 0xff);
          uVar5 = uVar18 + 0x10;
          *(uint *)(unaff_r7 + 0x58) = uVar23;
          iVar11 = iVar24 + -2;
          pbVar6 = pbVar28 + 2;
          if (uVar5 < 0x20) {
            if (iVar11 != 0) {
              pbVar6 = pbVar28 + 3;
              uVar22 = uVar5 & 0xff;
              uVar5 = uVar18 + 0x18;
              *(uint *)(unaff_r7 + 0x58) = uVar23 | (uint)pbVar28[2] << uVar22;
              iVar11 = iVar24 + -3;
              if (0x1f < uVar5) goto LAB_0c2e1372;
              if (iVar11 != 0) {
                *(int *)(unaff_r7 + 0x54) = iVar24 + -4;
                *(uint *)(unaff_r7 + 0x58) =
                     *(uint *)(unaff_r7 + 0x58) | (uint)pbVar28[3] << (uVar5 & 0xff);
                *(undefined4 *)(unaff_r7 + 100) = 0;
                uVar5 = *(int *)(unaff_r7 + 0x50) + 0x20;
                pbVar28 = pbVar28 + 4;
                goto LAB_0c2e09c4;
              }
            }
            *(int *)(unaff_r7 + 100) = iVar11;
            pbVar28 = pbVar6;
LAB_0c2e138c:
            uVar12 = *(undefined4 *)(unaff_r7 + 0x58);
            *(uint *)(unaff_r11 + 0x1c) = uVar5;
            *(undefined4 *)(unaff_r11 + 0x20) = uVar12;
            piVar29[1] = 0;
            iVar24 = *piVar29;
            *piVar29 = (int)pbVar28;
            iVar11 = *(int *)(unaff_r7 + 100);
            piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar24));
            goto LAB_0c2e025a;
          }
LAB_0c2e1372:
          *(int *)(unaff_r7 + 0x54) = iVar11;
          *(undefined4 *)(unaff_r7 + 100) = 0;
          pbVar28 = pbVar6;
        }
        else {
          *(int *)(unaff_r7 + 0x54) = iVar11;
          *(undefined4 *)(unaff_r7 + 100) = 0;
          pbVar28 = pbVar28 + 1;
        }
      }
      else {
        uVar5 = *(uint *)(unaff_r7 + 0x50);
      }
LAB_0c2e09c4:
      uVar18 = *(uint *)(unaff_r7 + 0x58) & 0xffff;
      *(uint *)(unaff_r7 + 0x50) = uVar18;
      if (uVar18 != ~*(uint *)(unaff_r7 + 0x58) >> 0x10) {
        *unaff_r11 = 9;
        piVar29[6] = 0x2cbe789c;
        uVar12 = *(undefined4 *)(unaff_r7 + 0x58);
        *(uint *)(unaff_r11 + 0x1c) = uVar5;
        *(undefined4 *)(unaff_r11 + 0x20) = uVar12;
        iVar24 = *piVar29;
        piVar29[1] = *(int *)(unaff_r7 + 0x54);
        *piVar29 = (int)pbVar28;
        iVar11 = -3;
        piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar24));
        goto LAB_0c2e025a;
      }
      *(uint *)(unaff_r11 + 4) = uVar18;
      if (uVar18 != 0) {
        *(undefined4 *)(unaff_r7 + 0x58) = 0;
        *unaff_r11 = 2;
        *(undefined4 *)(unaff_r7 + 0x50) = 0;
        goto code_r0x0c2e0ba2;
      }
      iVar11 = *(int *)(unaff_r11 + 0x18);
      *(int *)(unaff_r7 + 0x58) = iVar11;
      if (iVar11 != 0) {
        *unaff_r11 = 7;
        *(byte **)(unaff_r7 + 0x48) = pbVar28;
        *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x50);
LAB_0c2e0c4a:
        uVar12 = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
        iVar11 = FUN_0c2dfdc8(unaff_r11,piVar29,uVar12);
        iVar24 = *(int *)(unaff_r11 + 0x34);
        *(int *)(unaff_r7 + 0x4c) = iVar24;
        if (iVar24 != *(int *)(unaff_r11 + 0x30)) {
          *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
          *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
          piVar29[1] = *(int *)(unaff_r7 + 0x54);
          goto LAB_0c2e0436;
        }
        *unaff_r11 = 8;
LAB_0c2e0230:
        *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
        iVar24 = *piVar29;
        piVar29[1] = *(int *)(unaff_r7 + 0x54);
        iVar15 = *(int *)(unaff_r7 + 0x48);
        *piVar29 = iVar15;
        iVar11 = 1;
        piVar29[2] = piVar29[2] + (iVar15 - iVar24);
LAB_0c2e025a:
        *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
        iVar11 = FUN_0c2dfdc8(unaff_r11,piVar29,iVar11);
        *(int *)(unaff_r7 + 100) = iVar11;
LAB_0c2e026c:
        if (iVar11 == -3) {
          *(undefined1 *)piVar29[7] = 0xd;
          *(undefined4 *)(piVar29[7] + 4) = 0;
          goto LAB_0c2dfec6;
        }
        if (iVar11 == 0) {
          *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
        }
        else if (iVar11 == 1) {
          pbVar28 = *(byte **)(piVar29[7] + 0x14);
          *(undefined4 *)(piVar29[7] + 4) = *(undefined4 *)(pbVar28 + 0x3c);
          uVar13 = (uint)*pbVar28;
          if (uVar13 - 4 < 2) {
            (*(code *)piVar29[9])(piVar29[10],*(undefined4 *)(pbVar28 + 0xc));
            uVar13 = (uint)*pbVar28;
          }
          if (uVar13 == 6) {
            (*(code *)piVar29[9])(piVar29[10],*(undefined4 *)(pbVar28 + 4));
          }
          *(undefined4 *)(pbVar28 + 0x30) = *(undefined4 *)(pbVar28 + 0x28);
          *(undefined4 *)(pbVar28 + 0x34) = *(undefined4 *)(pbVar28 + 0x28);
          pbVar28[0x1c] = 0;
          pbVar28[0x1d] = 0;
          pbVar28[0x1e] = 0;
          pbVar28[0x1f] = 0;
          pbVar28[0x20] = 0;
          pbVar28[0x21] = 0;
          pbVar28[0x22] = 0;
          pbVar28[0x23] = 0;
          *pbVar28 = 0;
          if (*(code **)(pbVar28 + 0x38) != (code *)0x0) {
            iVar11 = (**(code **)(pbVar28 + 0x38))(0,0);
            *(int *)(pbVar28 + 0x3c) = iVar11;
            piVar29[0xc] = iVar11;
          }
          puVar16 = (undefined1 *)piVar29[7];
          if (*(int *)(puVar16 + 0xc) == 0) {
            uVar12 = *(undefined4 *)(unaff_r7 + 0x60);
            *puVar16 = 8;
            *(undefined4 *)(unaff_r7 + 100) = uVar12;
            goto code_r0x0c2dfef6;
          }
          *puVar16 = 0xc;
          do {
            *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
LAB_0c2dfec6:
            puVar16 = (undefined1 *)piVar29[7];
            switch(*puVar16) {
            case 0:
              if (piVar29[1] == 0) goto LAB_0c2e00b2;
              pbVar28 = (byte *)*piVar29;
              piVar29[1] = piVar29[1] + -1;
              piVar29[2] = piVar29[2] + 1;
              *piVar29 = (int)(pbVar28 + 1);
              uVar13 = (uint)*pbVar28;
              *(uint *)(puVar16 + 4) = uVar13;
              if ((uVar13 & 0xf) != 8) {
                *(undefined1 *)piVar29[7] = 0xd;
                piVar29[6] = 0x2cbe782c;
                *(undefined4 *)(piVar29[7] + 4) = 5;
                break;
              }
              puVar16 = (undefined1 *)piVar29[7];
              if (*(uint *)(puVar16 + 0x10) < (*(uint *)(puVar16 + 4) >> 4) + 8) {
                *puVar16 = 0xd;
                piVar29[6] = 0x2cbe7860;
                *(undefined4 *)(piVar29[7] + 4) = 5;
                break;
              }
              uVar12 = *(undefined4 *)(unaff_r7 + 0x60);
              *puVar16 = 1;
              *(undefined4 *)(unaff_r7 + 100) = uVar12;
            case 1:
              if (piVar29[1] == 0) goto LAB_0c2e00b2;
              pbVar28 = (byte *)*piVar29;
              *piVar29 = (int)(pbVar28 + 1);
              piVar29[1] = piVar29[1] + -1;
              puVar16 = (undefined1 *)piVar29[7];
              piVar29[2] = piVar29[2] + 1;
              uVar13 = (uint)*pbVar28;
              if ((uVar13 + *(int *)(puVar16 + 4) * 0x100) * -0x42108421 < 0x8421085) {
                if ((int)(uVar13 << 0x1a) < 0) {
                  uVar12 = *(undefined4 *)(unaff_r7 + 0x60);
                  *puVar16 = 2;
                  *(undefined4 *)(unaff_r7 + 100) = uVar12;
code_r0x0c2dfffe:
                  puVar25 = *(undefined4 **)(unaff_r7 + 0x5c);
                  iVar11 = puVar25[1];
                  if (iVar11 != 0) {
                    pbVar28 = (byte *)*puVar25;
                    *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
                    puVar25[1] = iVar11 + -1;
                    puVar25[2] = puVar25[2] + 1;
                    *puVar25 = pbVar28 + 1;
                    *(uint *)(puVar25[7] + 8) = (uint)*pbVar28 << 0x18;
                    *(undefined1 *)puVar25[7] = 3;
code_r0x0c2e0028:
                    puVar25 = *(undefined4 **)(unaff_r7 + 0x5c);
                    if (puVar25[1] != 0) {
                      puVar25[1] = puVar25[1] + -1;
                      puVar25[2] = puVar25[2] + 1;
                      pbVar28 = (byte *)*puVar25;
                      iVar11 = puVar25[7];
                      uVar12 = *(undefined4 *)(unaff_r7 + 0x60);
                      *puVar25 = pbVar28 + 1;
                      bVar1 = *pbVar28;
                      *(undefined4 *)(unaff_r7 + 100) = uVar12;
                      *(uint *)(iVar11 + 8) = *(int *)(iVar11 + 8) + (uint)bVar1 * 0x10000;
                      *(undefined1 *)puVar25[7] = 4;
code_r0x0c2e0056:
                      puVar25 = *(undefined4 **)(unaff_r7 + 0x5c);
                      if (puVar25[1] != 0) {
                        puVar25[1] = puVar25[1] + -1;
                        puVar25[2] = puVar25[2] + 1;
                        pbVar28 = (byte *)*puVar25;
                        *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
                        *puVar25 = pbVar28 + 1;
                        *(uint *)(puVar25[7] + 8) =
                             *(int *)(puVar25[7] + 8) + (uint)*pbVar28 * 0x100;
                        *(undefined1 *)puVar25[7] = 5;
code_r0x0c2e0084:
                        puVar25 = *(undefined4 **)(unaff_r7 + 0x5c);
                        if (puVar25[1] != 0) {
                          pbVar28 = (byte *)*puVar25;
                          puVar25[1] = puVar25[1] + -1;
                          puVar25[2] = puVar25[2] + 1;
                          *puVar25 = pbVar28 + 1;
                          bVar1 = *pbVar28;
                          iVar11 = puVar25[7];
                          *(undefined4 *)(unaff_r7 + 100) = 2;
                          *(uint *)(iVar11 + 8) = *(int *)(iVar11 + 8) + (uint)bVar1;
                          puVar25[0xc] = *(undefined4 *)((undefined1 *)puVar25[7] + 8);
                          *(undefined1 *)puVar25[7] = 6;
                        }
                      }
                    }
                  }
                  goto LAB_0c2e00b2;
                }
                *puVar16 = 7;
              }
              else {
                *puVar16 = 0xd;
                piVar29[6] = 0x2cbe7848;
                *(undefined4 *)(piVar29[7] + 4) = 5;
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
              *puVar16 = 0xd;
              iVar11 = *(int *)(unaff_r7 + 0x5c);
              *(undefined4 *)(iVar11 + 0x18) = 0x2cbe79a4;
              *(undefined4 *)(*(int *)(iVar11 + 0x1c) + 4) = 0;
            default:
              *(undefined4 *)(unaff_r7 + 100) = 0xfffffffe;
              return *(undefined4 *)(unaff_r7 + 100);
            case 7:
              goto code_r0x0c2e0168;
            case 8:
code_r0x0c2dfef6:
              iVar11 = piVar29[1];
              if (iVar11 != 0) {
                pbVar28 = (byte *)*piVar29;
                *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
                piVar29[1] = iVar11 + -1;
                piVar29[2] = piVar29[2] + 1;
                *piVar29 = (int)(pbVar28 + 1);
                *(uint *)(piVar29[7] + 8) = (uint)*pbVar28 << 0x18;
                *(undefined1 *)piVar29[7] = 9;
                goto code_r0x0c2dff2c;
              }
              goto LAB_0c2e00b2;
            case 9:
code_r0x0c2dff2c:
              if (piVar29[1] == 0) goto LAB_0c2e00b2;
              pbVar28 = (byte *)*piVar29;
              piVar29[2] = piVar29[2] + 1;
              *piVar29 = (int)(pbVar28 + 1);
              piVar29[1] = piVar29[1] + -1;
              iVar11 = piVar29[7];
              bVar1 = *pbVar28;
              *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
              *(uint *)(iVar11 + 8) = *(int *)(iVar11 + 8) + (uint)bVar1 * 0x10000;
              *(undefined1 *)piVar29[7] = 10;
code_r0x0c2dff66:
              if (piVar29[1] == 0) goto LAB_0c2e00b2;
              pbVar28 = (byte *)*piVar29;
              piVar29[2] = piVar29[2] + 1;
              *piVar29 = (int)(pbVar28 + 1);
              piVar29[1] = piVar29[1] + -1;
              iVar11 = piVar29[7];
              bVar1 = *pbVar28;
              *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
              *(uint *)(iVar11 + 8) = *(int *)(iVar11 + 8) + (uint)bVar1 * 0x100;
              *(undefined1 *)piVar29[7] = 0xb;
code_r0x0c2dffa0:
              if (piVar29[1] == 0) goto LAB_0c2e00b2;
              pbVar28 = (byte *)*piVar29;
              *piVar29 = (int)(pbVar28 + 1);
              piVar29[1] = piVar29[1] + -1;
              piVar29[2] = piVar29[2] + 1;
              *(uint *)(piVar29[7] + 8) = *(int *)(piVar29[7] + 8) + (uint)*pbVar28;
              puVar16 = (undefined1 *)piVar29[7];
              if (*(int *)(puVar16 + 4) == *(int *)(puVar16 + 8)) {
                *puVar16 = 0xc;
code_r0x0c2e01d2:
                *(undefined4 *)(unaff_r7 + 100) = 1;
                return *(undefined4 *)(unaff_r7 + 100);
              }
              *puVar16 = 0xd;
              piVar29[6] = 0x2cbe7958;
              *(undefined4 *)(piVar29[7] + 4) = 5;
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
      iVar11 = *(int *)(unaff_r7 + 0x54);
      pbVar6 = pbVar28;
    }
    puVar16 = (undefined1 *)(*(code *)piVar29[8])(piVar29[10],1,0x1c);
    if (puVar16 == (undefined1 *)0x0) {
      uVar12 = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r11 + 4) = 0;
      *(undefined4 *)(unaff_r11 + 0x20) = uVar12;
      *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
      iVar24 = *piVar29;
      piVar29[1] = *(int *)(unaff_r7 + 0x54);
      iVar11 = -4;
      *piVar29 = (int)pbVar28;
      piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar24));
      goto LAB_0c2e025a;
    }
    *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) >> 3;
    *(int *)(unaff_r7 + 0x50) = *(int *)(unaff_r7 + 0x50) + -3;
    *puVar16 = 0;
    *(undefined2 *)(puVar16 + 0x10) = 0x509;
    *(undefined4 *)(puVar16 + 0x14) = 0x2cd99984;
    *(undefined4 *)(puVar16 + 0x18) = 0x2cd99884;
    *(undefined1 **)(unaff_r11 + 4) = puVar16;
    *unaff_r11 = 6;
LAB_0c2e0a52:
    *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
    *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
    iVar11 = *piVar29;
    piVar29[1] = *(int *)(unaff_r7 + 0x54);
    *piVar29 = (int)pbVar28;
    piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar11));
    param_1 = *(undefined1 **)(unaff_r7 + 0x4c);
    *(undefined1 **)(unaff_r11 + 0x34) = param_1;
    puVar16 = *(undefined1 **)(unaff_r11 + 4);
    unaff_r6 = (byte *)*piVar29;
    unaff_r5 = piVar29[1];
    unaff_r4 = *(uint *)(unaff_r11 + 0x1c);
    unaff_r8 = *(uint *)(unaff_r11 + 0x20);
    if (param_1 < *(undefined1 **)(unaff_r11 + 0x30)) {
      puVar7 = *(undefined1 **)(unaff_r11 + 0x30) + (-1 - (int)param_1);
    }
    else {
      puVar7 = (undefined1 *)(*(int *)(unaff_r11 + 0x2c) - (int)param_1);
    }
    uVar14 = *puVar16;
    iVar11 = *(int *)(unaff_r7 + 100);
    *(int **)(unaff_r7 + 0x58) = piVar29;
LAB_0c2e0aa6:
    puVar19 = param_1;
    switch(uVar14) {
    case 0:
FUN_0c2e0cf2:
      do {
        uVar13 = (uint)(byte)puVar16[0x10];
        *puVar16 = 1;
        *(uint *)(puVar16 + 0xc) = uVar13;
        *(undefined4 *)(puVar16 + 8) = *(undefined4 *)(puVar16 + 0x14);
        param_1 = puVar19;
code_r0x0c2e0d08:
        if (unaff_r4 < uVar13) {
          pbVar28 = unaff_r6;
          if (unaff_r5 != 0) {
            while( true ) {
              unaff_r6 = pbVar28 + 1;
              unaff_r5 = unaff_r5 + -1;
              uVar18 = unaff_r4 & 0xff;
              unaff_r4 = unaff_r4 + 8;
              unaff_r8 = unaff_r8 | (uint)*pbVar28 << uVar18;
              if (uVar13 <= unaff_r4) break;
              iVar11 = unaff_r5;
              pbVar28 = unaff_r6;
              if (unaff_r5 == 0) goto LAB_0c2e11f2;
            }
            iVar11 = 0;
            goto LAB_0c2e0c78;
          }
LAB_0c2e1792:
          piVar29 = *(int **)(unaff_r7 + 0x58);
          *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
          *(int *)(unaff_r7 + 100) = iVar11;
          goto LAB_0c2e11fc;
        }
LAB_0c2e0c78:
        uVar13 = unaff_r8 & *(uint *)(uVar13 * 4 + 0x2cd99840);
        iVar24 = *(int *)(puVar16 + 8) + uVar13 * 8;
        bVar1 = *(byte *)(*(int *)(puVar16 + 8) + uVar13 * 8);
        uVar13 = (uint)bVar1;
        unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar24 + 1);
        unaff_r4 = unaff_r4 - *(byte *)(iVar24 + 1);
        if (uVar13 == 0) {
          *(undefined4 *)(puVar16 + 8) = *(undefined4 *)(iVar24 + 4);
          *puVar16 = 6;
FUN_0c2e0cae:
          if (puVar7 == (undefined1 *)0x0) {
            puVar8 = *(undefined1 **)(unaff_r11 + 0x2c);
            puVar19 = param_1;
            if (param_1 == puVar8) {
              puVar7 = *(undefined1 **)(unaff_r11 + 0x30);
              param_1 = *(undefined1 **)(unaff_r11 + 0x28);
              puVar19 = puVar8;
              if (puVar7 != param_1) {
                if (param_1 < puVar7) {
                  puVar7 = puVar7 + (-1 - (int)param_1);
                }
                else {
                  puVar7 = puVar8 + -(int)param_1;
                }
                puVar19 = param_1;
                if (puVar7 != (undefined1 *)0x0) goto LAB_0c2e0ce6;
              }
            }
            *(undefined1 **)(unaff_r11 + 0x34) = puVar19;
            uVar12 = FUN_0c2dfdc8(unaff_r11,*(undefined4 *)(unaff_r7 + 0x58));
            puVar19 = *(undefined1 **)(unaff_r11 + 0x30);
            param_1 = *(undefined1 **)(unaff_r11 + 0x34);
            if (param_1 < puVar19) {
              puVar8 = *(undefined1 **)(unaff_r11 + 0x2c);
              puVar7 = puVar19 + (-1 - (int)param_1);
            }
            else {
              puVar8 = *(undefined1 **)(unaff_r11 + 0x2c);
              puVar7 = puVar8 + -(int)param_1;
            }
            if ((param_1 == puVar8) &&
               (puVar8 = *(undefined1 **)(unaff_r11 + 0x28), puVar19 != puVar8)) {
              if (puVar8 < puVar19) {
                puVar7 = puVar19 + (-1 - (int)puVar8);
                param_1 = puVar8;
              }
              else {
                puVar7 = param_1 + -(int)puVar8;
                param_1 = puVar8;
              }
            }
            if (puVar7 == (undefined1 *)0x0) {
              *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
              *(uint *)(unaff_r11 + 0x20) = unaff_r8;
              piVar29 = *(int **)(unaff_r7 + 0x58);
              iVar11 = *piVar29;
              piVar29[1] = unaff_r5;
              *piVar29 = (int)unaff_r6;
              piVar29[2] = (int)(unaff_r6 + (piVar29[2] - iVar11));
              *(undefined1 **)(unaff_r11 + 0x34) = param_1;
              iVar11 = FUN_0c2dfdc8(unaff_r11,piVar29,uVar12);
              break;
            }
          }
LAB_0c2e0ce6:
          puVar7 = puVar7 + -1;
          puVar19 = param_1 + 1;
          *param_1 = (char)*(undefined4 *)(puVar16 + 8);
LAB_0c2e0cf0:
          iVar11 = 0;
          goto FUN_0c2e0cf2;
        }
        if ((bVar1 & 0x10) == 0) {
          if ((bVar1 & 0x40) == 0) goto LAB_0c2e1716;
          piVar29 = *(int **)(unaff_r7 + 0x58);
          *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
          *(int *)(unaff_r7 + 100) = iVar11;
          if (-1 < (int)(uVar13 << 0x1a)) {
            *puVar16 = 9;
            piVar29[6] = 0x2cbe77f4;
            *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
            *(uint *)(unaff_r11 + 0x20) = unaff_r8;
            iVar24 = *piVar29;
            piVar29[1] = unaff_r5;
            iVar11 = -3;
            *piVar29 = (int)unaff_r6;
            piVar29[2] = (int)(unaff_r6 + (piVar29[2] - iVar24));
            goto LAB_0c2e0d50;
          }
          *puVar16 = 7;
          goto LAB_0c2e0ecc;
        }
        *(uint *)(puVar16 + 8) = uVar13 & 0xf;
        *(undefined4 *)(puVar16 + 4) = *(undefined4 *)(iVar24 + 4);
        *puVar16 = 2;
FUN_0c2e0f20:
        uVar13 = *(uint *)(puVar16 + 8);
        if (unaff_r4 < uVar13) {
          pbVar28 = unaff_r6;
          if (unaff_r5 == 0) goto LAB_0c2e1792;
          while( true ) {
            unaff_r6 = pbVar28 + 1;
            unaff_r5 = unaff_r5 + -1;
            uVar18 = unaff_r4 & 0xff;
            unaff_r4 = unaff_r4 + 8;
            unaff_r8 = unaff_r8 | (uint)*pbVar28 << uVar18;
            if (uVar13 <= unaff_r4) break;
            iVar11 = unaff_r5;
            pbVar28 = unaff_r6;
            if (unaff_r5 == 0) goto LAB_0c2e11f2;
          }
          iVar11 = 0;
        }
        *puVar16 = 3;
        unaff_r4 = unaff_r4 - uVar13;
        uVar18 = unaff_r8 & *(uint *)(uVar13 * 4 + 0x2cd99840);
        unaff_r8 = unaff_r8 >> (uVar13 & 0xff);
        uVar13 = (uint)(byte)puVar16[0x11];
        *(uint *)(puVar16 + 4) = *(int *)(puVar16 + 4) + uVar18;
        *(uint *)(puVar16 + 0xc) = uVar13;
        *(undefined4 *)(puVar16 + 8) = *(undefined4 *)(puVar16 + 0x18);
LAB_0c2e0e0e:
        if (unaff_r4 < uVar13) {
          pbVar28 = unaff_r6;
          if (unaff_r5 == 0) goto LAB_0c2e1792;
          while( true ) {
            unaff_r6 = pbVar28 + 1;
            unaff_r5 = unaff_r5 + -1;
            uVar18 = unaff_r4 & 0xff;
            unaff_r4 = unaff_r4 + 8;
            unaff_r8 = unaff_r8 | (uint)*pbVar28 << uVar18;
            if (uVar13 <= unaff_r4) break;
            iVar11 = unaff_r5;
            pbVar28 = unaff_r6;
            if (unaff_r5 == 0) goto LAB_0c2e11f2;
          }
          iVar11 = 0;
        }
        uVar13 = unaff_r8 & *(uint *)(uVar13 * 4 + 0x2cd99840);
        iVar24 = *(int *)(puVar16 + 8) + uVar13 * 8;
        bVar1 = *(byte *)(*(int *)(puVar16 + 8) + uVar13 * 8);
        uVar13 = (uint)bVar1;
        unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar24 + 1);
        unaff_r4 = unaff_r4 - *(byte *)(iVar24 + 1);
        if ((bVar1 & 0x10) == 0) goto LAB_0c2e170e;
        *(uint *)(puVar16 + 8) = uVar13 & 0xf;
        *(undefined4 *)(puVar16 + 0xc) = *(undefined4 *)(iVar24 + 4);
        *puVar16 = 4;
FUN_0c2e0e72:
        uVar13 = *(uint *)(puVar16 + 8);
        if (unaff_r4 < uVar13) {
          pbVar28 = unaff_r6;
          if (unaff_r5 == 0) goto LAB_0c2e1792;
          while( true ) {
            unaff_r6 = pbVar28 + 1;
            unaff_r5 = unaff_r5 + -1;
            uVar18 = unaff_r4 & 0xff;
            unaff_r4 = unaff_r4 + 8;
            unaff_r8 = unaff_r8 | (uint)*pbVar28 << uVar18;
            if (uVar13 <= unaff_r4) break;
            iVar11 = unaff_r5;
            pbVar28 = unaff_r6;
            if (unaff_r5 == 0) goto LAB_0c2e11f2;
          }
          iVar11 = 0;
        }
        *puVar16 = 5;
        unaff_r4 = unaff_r4 - uVar13;
        uVar18 = unaff_r8 & *(uint *)(uVar13 * 4 + 0x2cd99840);
        unaff_r8 = unaff_r8 >> (uVar13 & 0xff);
        iVar24 = *(int *)(puVar16 + 0xc) + uVar18;
        *(int *)(puVar16 + 0xc) = iVar24;
        puVar19 = param_1;
LAB_0c2e0d70:
        puVar33 = *(undefined1 **)(unaff_r11 + 0x28);
        puVar8 = puVar19 + -iVar24;
        if (puVar8 < puVar33) {
          do {
            puVar8 = puVar8 + (*(int *)(unaff_r11 + 0x2c) - (int)puVar33);
          } while (puVar8 < puVar33);
        }
        if (*(int *)(puVar16 + 4) != 0) {
          do {
            param_1 = puVar19;
            if (puVar7 == (undefined1 *)0x0) {
              if (*(undefined1 **)(unaff_r11 + 0x2c) == puVar19) {
                puVar7 = *(undefined1 **)(unaff_r11 + 0x30);
                param_1 = *(undefined1 **)(unaff_r11 + 0x28);
                if (puVar7 != param_1) {
                  if (param_1 < puVar7) {
                    puVar7 = puVar7 + (-1 - (int)param_1);
                  }
                  else {
                    puVar7 = puVar19 + -(int)param_1;
                  }
                  puVar19 = param_1;
                  if (puVar7 != (undefined1 *)0x0) goto LAB_0c2e0dce;
                }
              }
              *(undefined1 **)(unaff_r11 + 0x34) = puVar19;
              uVar12 = FUN_0c2dfdc8(unaff_r11,*(undefined4 *)(unaff_r7 + 0x58),iVar11);
              puVar19 = *(undefined1 **)(unaff_r11 + 0x30);
              param_1 = *(undefined1 **)(unaff_r11 + 0x34);
              if (param_1 < puVar19) {
                puVar33 = *(undefined1 **)(unaff_r11 + 0x2c);
                puVar7 = puVar19 + (-1 - (int)param_1);
              }
              else {
                puVar33 = *(undefined1 **)(unaff_r11 + 0x2c);
                puVar7 = puVar33 + -(int)param_1;
              }
              if ((param_1 == puVar33) &&
                 (puVar3 = *(undefined1 **)(unaff_r11 + 0x28), param_1 = puVar33, puVar19 != puVar3)
                 ) {
                param_1 = puVar3;
                if (puVar3 < puVar19) {
                  puVar7 = puVar19 + (-1 - (int)puVar3);
                }
                else {
                  puVar7 = puVar33 + -(int)puVar3;
                }
              }
              if (puVar7 == (undefined1 *)0x0) {
                *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
                *(uint *)(unaff_r11 + 0x20) = unaff_r8;
                piVar29 = *(int **)(unaff_r7 + 0x58);
                iVar11 = *piVar29;
                piVar29[1] = unaff_r5;
                *piVar29 = (int)unaff_r6;
                piVar29[2] = (int)(unaff_r6 + (piVar29[2] - iVar11));
                goto LAB_0c2e086a;
              }
            }
LAB_0c2e0dce:
            puVar7 = puVar7 + -1;
            puVar19 = param_1 + 1;
            *param_1 = *puVar8;
            iVar11 = *(int *)(puVar16 + 4) + -1;
            if (puVar8 + 1 == *(undefined1 **)(unaff_r11 + 0x2c)) {
              puVar8 = *(undefined1 **)(unaff_r11 + 0x28);
              *(int *)(puVar16 + 4) = iVar11;
            }
            else {
              *(int *)(puVar16 + 4) = iVar11;
              puVar8 = puVar8 + 1;
            }
            if (iVar11 == 0) goto LAB_0c2e0cf0;
            iVar11 = 0;
          } while( true );
        }
      } while( true );
    case 1:
      uVar13 = *(uint *)(puVar16 + 0xc);
      goto code_r0x0c2e0d08;
    case 2:
      goto FUN_0c2e0f20;
    case 3:
      uVar13 = *(uint *)(puVar16 + 0xc);
      goto LAB_0c2e0e0e;
    case 4:
      goto FUN_0c2e0e72;
    case 5:
      iVar24 = *(int *)(puVar16 + 0xc);
      goto LAB_0c2e0d70;
    case 6:
      goto FUN_0c2e0cae;
    case 7:
      piVar29 = *(int **)(unaff_r7 + 0x58);
      *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
      *(int *)(unaff_r7 + 100) = iVar11;
LAB_0c2e0ecc:
      if (7 < unaff_r4) {
        unaff_r4 = unaff_r4 - 8;
        unaff_r5 = unaff_r5 + 1;
        unaff_r6 = unaff_r6 + -1;
      }
      uVar12 = *(undefined4 *)(unaff_r7 + 100);
      *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
      iVar11 = FUN_0c2dfdc8(unaff_r11,piVar29,uVar12);
      iVar24 = *(int *)(unaff_r11 + 0x34);
      *(int *)(unaff_r7 + 0x4c) = iVar24;
      if (iVar24 == *(int *)(unaff_r11 + 0x30)) {
        *puVar16 = 8;
        goto LAB_0c2e0d32;
      }
      *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
      *(uint *)(unaff_r11 + 0x20) = unaff_r8;
      piVar29[1] = unaff_r5;
LAB_0c2e1206:
      iVar24 = *piVar29;
      *piVar29 = (int)unaff_r6;
      piVar29[2] = (int)(unaff_r6 + (piVar29[2] - iVar24));
LAB_0c2e0d50:
      *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
      iVar11 = FUN_0c2dfdc8(unaff_r11,piVar29,iVar11);
      break;
    case 8:
      piVar29 = *(int **)(unaff_r7 + 0x58);
      *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
LAB_0c2e0d32:
      *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
      *(uint *)(unaff_r11 + 0x20) = unaff_r8;
      iVar24 = *piVar29;
      iVar11 = 1;
      piVar29[1] = unaff_r5;
      *piVar29 = (int)unaff_r6;
      piVar29[2] = (int)(unaff_r6 + (piVar29[2] - iVar24));
      goto LAB_0c2e0d50;
    case 9:
      goto code_r0x0c2e0846;
    default:
      *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
      *(uint *)(unaff_r11 + 0x20) = unaff_r8;
      piVar29 = *(int **)(unaff_r7 + 0x58);
      uVar12 = 0xfffffffe;
      iVar11 = *piVar29;
      *piVar29 = (int)unaff_r6;
      piVar29[1] = unaff_r5;
      piVar29[2] = (int)(unaff_r6 + (piVar29[2] - iVar11));
      goto LAB_0c2e086a;
    }
  } while( true );
code_r0x0c2e0168:
  unaff_r11 = *(undefined1 **)(puVar16 + 0x14);
  *(int *)(unaff_r7 + 0x48) = *piVar29;
  uVar13 = *(uint *)(unaff_r11 + 0x30);
  *(int *)(unaff_r7 + 0x54) = piVar29[1];
  uVar18 = *(uint *)(unaff_r11 + 0x34);
  bVar34 = uVar13 <= uVar18;
  if (bVar34) {
    uVar13 = *(uint *)(unaff_r11 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r11 + 0x20);
  uVar12 = *(undefined4 *)(unaff_r11 + 0x1c);
  if (!bVar34) {
    uVar13 = uVar13 - uVar18;
  }
  *(uint *)(unaff_r7 + 0x4c) = uVar18;
  if (bVar34) {
    uVar13 = uVar13 - uVar18;
  }
  uVar14 = *unaff_r11;
  pbVar28 = *(byte **)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x50) = uVar12;
  if (!bVar34) {
    uVar13 = uVar13 - 1;
  }
  do {
    switch(uVar14) {
    case 0:
      goto LAB_0c2e08c0;
    case 1:
      goto code_r0x0c2e092a;
    case 2:
code_r0x0c2e0ba2:
      if (*(int *)(unaff_r7 + 0x54) == 0) {
        *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
        piVar29[1] = *(int *)(unaff_r7 + 0x54);
        iVar24 = *piVar29;
        iVar11 = *(int *)(unaff_r7 + 100);
        goto LAB_0c2e043c;
      }
      if (uVar13 == 0) {
        if (*(int *)(unaff_r11 + 0x2c) == *(int *)(unaff_r7 + 0x4c)) {
          uVar13 = *(uint *)(unaff_r11 + 0x30);
          uVar18 = *(uint *)(unaff_r11 + 0x28);
          if (uVar13 != uVar18) {
            if (uVar18 < uVar13) {
              uVar13 = (uVar13 - uVar18) - 1;
            }
            else {
              uVar13 = *(int *)(unaff_r7 + 0x4c) - uVar18;
            }
            *(uint *)(unaff_r7 + 0x4c) = uVar18;
            if (uVar13 != 0) goto LAB_0c2e0bf0;
          }
        }
        uVar12 = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
        iVar11 = FUN_0c2dfdc8(unaff_r11,piVar29,uVar12);
        uVar13 = *(uint *)(unaff_r11 + 0x34);
        uVar18 = *(uint *)(unaff_r11 + 0x30);
        *(uint *)(unaff_r7 + 0x4c) = uVar13;
        if (uVar13 < uVar18) {
          iVar24 = *(int *)(unaff_r11 + 0x2c);
          uVar13 = (uVar18 - uVar13) - 1;
        }
        else {
          iVar24 = *(int *)(unaff_r11 + 0x2c);
          uVar13 = iVar24 - uVar13;
        }
        if (*(int *)(unaff_r7 + 0x4c) == iVar24) {
          uVar5 = *(uint *)(unaff_r11 + 0x28);
          *(uint *)(unaff_r7 + 0x4c) = uVar5;
          if (uVar18 == uVar5) {
            *(int *)(unaff_r7 + 0x4c) = iVar24;
          }
          else if (uVar5 < uVar18) {
            uVar13 = (uVar18 - uVar5) - 1;
          }
          else {
            uVar13 = iVar24 - *(int *)(unaff_r7 + 0x4c);
          }
        }
        if (uVar13 == 0) {
          *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
          *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
          piVar29[1] = *(int *)(unaff_r7 + 0x54);
          iVar24 = *piVar29;
          goto LAB_0c2e043c;
        }
      }
LAB_0c2e0bf0:
      uVar5 = *(uint *)(unaff_r7 + 0x54);
      iVar11 = *(int *)(unaff_r7 + 0x4c);
      uVar18 = *(uint *)(unaff_r11 + 4);
      if (uVar5 <= *(uint *)(unaff_r11 + 4)) {
        uVar18 = uVar5;
      }
      if (uVar13 <= uVar18) {
        uVar18 = uVar13;
      }
      func_0x0c595e30(iVar11,pbVar28,uVar18);
      *(uint *)(unaff_r7 + 0x4c) = iVar11 + uVar18;
      iVar11 = *(int *)(unaff_r11 + 4);
      pbVar28 = pbVar28 + uVar18;
      *(uint *)(unaff_r7 + 0x54) = uVar5 - uVar18;
      uVar13 = uVar13 - uVar18;
      *(uint *)(unaff_r11 + 4) = iVar11 - uVar18;
      if (iVar11 - uVar18 == 0) {
        if (*(int *)(unaff_r11 + 0x18) == 0) {
          *unaff_r11 = 0;
          *(undefined4 *)(unaff_r7 + 100) = 0;
          goto LAB_0c2e08c0;
        }
        *(undefined4 *)(unaff_r7 + 100) = 0;
        *(byte **)(unaff_r7 + 0x48) = pbVar28;
        *unaff_r11 = 7;
        goto LAB_0c2e0c4a;
      }
      *(undefined4 *)(unaff_r7 + 100) = 0;
      uVar14 = *unaff_r11;
      break;
    case 3:
      goto code_r0x0c2e0aee;
    case 4:
      uVar13 = *(uint *)(unaff_r11 + 8);
      if ((*(uint *)(unaff_r11 + 4) >> 10) + 4 <= uVar13) goto joined_r0x0c2e04cc;
      goto LAB_0c2e0470;
    case 5:
      uVar5 = *(uint *)(unaff_r11 + 8);
      uVar18 = *(uint *)(unaff_r11 + 4) & 0x1f;
      uVar23 = (*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b;
      uVar13 = uVar18 + 0x102 + uVar23;
      if (uVar13 <= uVar5) goto LAB_0c2e0376;
      iVar24 = *(int *)(unaff_r7 + 0x54);
      uVar22 = *(uint *)(unaff_r7 + 0x58);
      uVar30 = *(uint *)(unaff_r7 + 0x50);
      goto LAB_0c2e02fa;
    case 6:
      goto LAB_0c2e0a52;
    case 7:
      *(byte **)(unaff_r7 + 0x48) = pbVar28;
      goto LAB_0c2e0c4a;
    case 8:
      *(byte **)(unaff_r7 + 0x48) = pbVar28;
      goto LAB_0c2e0230;
    case 9:
      *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
      piVar29[1] = *(int *)(unaff_r7 + 0x54);
      iVar11 = *piVar29;
      goto LAB_0c2e0830;
    default:
      *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
      piVar29[1] = *(int *)(unaff_r7 + 0x54);
      iVar11 = *piVar29;
      *piVar29 = (int)pbVar28;
      piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar11));
      iVar11 = -2;
      goto LAB_0c2e025a;
    }
  } while( true );
code_r0x0c2e0aee:
  uVar13 = *(uint *)(unaff_r7 + 0x50);
  if (uVar13 < 0xe) {
    if (*(int *)(unaff_r7 + 0x54) == 0) {
      uVar18 = *(uint *)(unaff_r7 + 0x50);
LAB_0c2e1758:
      uVar12 = *(undefined4 *)(unaff_r7 + 0x58);
      iVar11 = *(int *)(unaff_r7 + 100);
      *(uint *)(unaff_r11 + 0x1c) = uVar18;
      *(undefined4 *)(unaff_r11 + 0x20) = uVar12;
      iVar24 = *piVar29;
      piVar29[1] = 0;
      *piVar29 = (int)pbVar28;
      piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar24));
      goto LAB_0c2e025a;
    }
    iVar11 = *(int *)(unaff_r7 + 0x54) + -1;
    uVar18 = uVar13 + 8;
    uVar13 = *(uint *)(unaff_r7 + 0x58) | (uint)*pbVar28 << (uVar13 & 0xff);
    *(uint *)(unaff_r7 + 0x58) = uVar13;
    if (uVar18 < 0xe) {
      if (iVar11 == 0) {
        *(undefined4 *)(unaff_r7 + 100) = 0;
        pbVar28 = pbVar28 + 1;
        goto LAB_0c2e1758;
      }
      *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) + -2;
      uVar13 = uVar13 | (uint)pbVar28[1] << (uVar18 & 0xff);
      *(uint *)(unaff_r7 + 0x58) = uVar13;
      uVar18 = *(int *)(unaff_r7 + 0x50) + 0x10;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      pbVar28 = pbVar28 + 2;
    }
    else {
      *(int *)(unaff_r7 + 0x54) = iVar11;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      pbVar28 = pbVar28 + 1;
    }
  }
  else {
    uVar18 = *(uint *)(unaff_r7 + 0x50);
    uVar13 = *(uint *)(unaff_r7 + 0x58);
  }
  *(uint *)(unaff_r11 + 4) = uVar13 & 0x3fff;
  if ((0x1d < (uVar13 & 0x1f)) || (uVar5 = ((uVar13 & 0x3fff) << 0x16) >> 0x1b, 0x1d < uVar5)) {
    *unaff_r11 = 9;
    piVar29[6] = _FUN_0c2e1a0c;
    uVar12 = *(undefined4 *)(unaff_r7 + 0x58);
    *(uint *)(unaff_r11 + 0x1c) = uVar18;
    *(undefined4 *)(unaff_r11 + 0x20) = uVar12;
    iVar24 = *piVar29;
    piVar29[1] = *(int *)(unaff_r7 + 0x54);
    *piVar29 = (int)pbVar28;
    iVar11 = -3;
    piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar24));
    goto LAB_0c2e025a;
  }
  iVar11 = (*(code *)piVar29[8])(piVar29[10],(uVar13 & 0x1f) + 0x102 + uVar5,4);
  *(int *)(unaff_r11 + 0xc) = iVar11;
  if (iVar11 == 0) {
    uVar12 = *(undefined4 *)(unaff_r7 + 0x58);
    *(uint *)(unaff_r11 + 0x1c) = uVar18;
    *(undefined4 *)(unaff_r11 + 0x20) = uVar12;
    iVar24 = *piVar29;
    piVar29[1] = *(int *)(unaff_r7 + 0x54);
    iVar11 = -4;
    *piVar29 = (int)pbVar28;
    piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar24));
    goto LAB_0c2e025a;
  }
  uVar13 = 0;
  *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) >> 0xe;
  *(uint *)(unaff_r7 + 0x50) = uVar18 - 0xe;
  *unaff_r11 = 4;
  *(undefined4 *)(unaff_r11 + 8) = 0;
LAB_0c2e0470:
  iVar24 = *(int *)(unaff_r7 + 0x54);
  uVar5 = *(uint *)(unaff_r7 + 0x58);
  uVar18 = *(uint *)(unaff_r7 + 0x50);
  iVar11 = *(int *)(unaff_r7 + 100);
  pbVar6 = pbVar28;
  do {
    pbVar28 = pbVar6;
    if (uVar18 < 3) {
      if (iVar24 == 0) {
        *(uint *)(unaff_r11 + 0x1c) = uVar18;
        *(byte **)(unaff_r7 + 0x48) = pbVar6;
        *(uint *)(unaff_r7 + 0x50) = uVar18;
        *(uint *)(unaff_r11 + 0x20) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x54) = 0;
        *(uint *)(unaff_r7 + 0x58) = uVar5;
        *(int *)(unaff_r7 + 100) = iVar11;
        piVar29[1] = 0;
        goto LAB_0c2e0436;
      }
      iVar11 = 0;
      pbVar28 = pbVar6 + 1;
      iVar24 = iVar24 + -1;
      uVar5 = uVar5 | (uint)*pbVar6 << (uVar18 & 0xff);
      uVar18 = uVar18 + 8;
    }
    iVar15 = *(int *)(uVar13 * 4 + 0x2cd997f4);
    *(uint *)(unaff_r11 + 8) = uVar13 + 1;
    *(uint *)(*(int *)(unaff_r11 + 0xc) + iVar15 * 4) = uVar5 & 7;
    uVar13 = *(uint *)(unaff_r11 + 8);
    uVar18 = uVar18 - 3;
    uVar5 = uVar5 >> 3;
    pbVar6 = pbVar28;
  } while (uVar13 < (*(uint *)(unaff_r11 + 4) >> 10) + 4);
  *(int *)(unaff_r7 + 0x54) = iVar24;
  *(uint *)(unaff_r7 + 0x58) = uVar5;
  *(uint *)(unaff_r7 + 0x50) = uVar18;
  *(int *)(unaff_r7 + 100) = iVar11;
joined_r0x0c2e04cc:
  while (uVar13 < 0x13) {
    iVar11 = *(int *)(uVar13 * 4 + 0x2cd997f4);
    *(uint *)(unaff_r11 + 8) = uVar13 + 1;
    *(undefined4 *)(*(int *)(unaff_r11 + 0xc) + iVar11 * 4) = 0;
    uVar13 = *(uint *)(unaff_r11 + 8);
  }
  *(undefined4 *)(unaff_r11 + 0x10) = 7;
  pcVar17 = (code *)piVar29[8];
  iVar11 = piVar29[10];
  piVar21 = *(int **)(unaff_r11 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r11 + 0x24);
  iVar11 = (*pcVar17)(iVar11,0x13,4);
  if (iVar11 != 0) {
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
    piVar2 = piVar21;
    do {
      piVar4 = piVar2 + 1;
      iVar24 = unaff_r7 + 0x130 + *piVar2 * 4;
      *(int *)(iVar24 + -0x80) = *(int *)(iVar24 + -0x80) + 1;
      piVar2 = piVar4;
    } while (piVar21 + 0x13 != piVar4);
    if (*(int *)(unaff_r7 + 0xb0) == 0x13) {
      *(byte **)(unaff_r7 + 0x48) = pbVar28;
      *(undefined4 *)(unaff_r11 + 0x10) = 0;
      *(undefined4 *)(unaff_r11 + 0x14) = 0;
      pcVar17 = (code *)piVar29[9];
      iVar24 = piVar29[10];
LAB_0c2e1826:
      piVar29[6] = 0x2cbf47bc;
      (*pcVar17)(iVar24,iVar11);
    }
    else {
      uVar13 = *(uint *)(unaff_r11 + 0x10);
      *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0xb4);
      if (*(int *)(unaff_r7 + 0xb4) == 0) {
        if (*(int *)(unaff_r7 + 0xb8) != 0) {
          uVar18 = 2;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xbc) != 0) {
          uVar18 = 3;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xc0) != 0) {
          uVar18 = 4;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xc4) != 0) {
          uVar18 = 5;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 200) != 0) {
          uVar18 = 6;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xcc) != 0) {
          uVar18 = 7;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xd0) != 0) {
          uVar18 = 8;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xd4) != 0) {
          uVar18 = 9;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xd8) != 0) {
          uVar18 = 10;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xdc) != 0) {
          uVar18 = 0xb;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xe0) != 0) {
          uVar18 = 0xc;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xe4) != 0) {
          uVar18 = 0xd;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xe8) != 0) {
          uVar18 = 0xe;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xec) == 0) {
          if (uVar13 < 0x10) {
            uVar13 = 0x10;
          }
          uVar18 = 0x10;
          *(undefined4 *)(unaff_r7 + 0x48) = 0x10;
          iVar24 = 0x10000;
          goto LAB_0c2e0614;
        }
        uVar18 = 0xf;
        if (uVar13 < 0xf) {
          uVar13 = 0xf;
        }
        uVar5 = 0xf;
        *(undefined4 *)(unaff_r7 + 0x48) = 0xf;
LAB_0c2e1a64:
        if (uVar5 <= uVar13) {
          uVar13 = uVar5;
        }
        *(uint *)(unaff_r7 + 0x30) = uVar5;
        *(uint *)(unaff_r11 + 0x10) = uVar13;
        iVar24 = 1 << uVar18;
        *(uint *)(unaff_r7 + 0x38) = uVar13;
        if (uVar5 <= uVar18) goto LAB_0c2e0694;
        iVar24 = iVar24 - *(int *)(unaff_r7 + uVar18 * 4 + 0xb0);
        if (-1 < iVar24) {
          iVar24 = iVar24 * 2;
          if (uVar18 + 1 < uVar5) {
            iVar15 = unaff_r7 + 0x130;
            iVar24 = iVar24 - *(int *)(iVar15 + (uVar18 + 1) * 4 + -0x80);
            if (iVar24 < 0) goto LAB_0c2e1746;
            iVar24 = iVar24 * 2;
            if (uVar18 + 2 < uVar5) {
              iVar24 = iVar24 - *(int *)(iVar15 + (uVar18 + 2) * 4 + -0x80);
              if (iVar24 < 0) goto LAB_0c2e1746;
              iVar24 = iVar24 * 2;
              if (uVar18 + 3 < uVar5) {
                iVar24 = iVar24 - *(int *)(iVar15 + (uVar18 + 3) * 4 + -0x80);
                if (iVar24 < 0) goto LAB_0c2e1746;
                iVar24 = iVar24 * 2;
                if (uVar18 + 4 < uVar5) {
                  iVar24 = iVar24 - *(int *)(iVar15 + (uVar18 + 4) * 4 + -0x80);
                  if (iVar24 < 0) goto LAB_0c2e1746;
                  iVar24 = iVar24 * 2;
                  if (uVar18 + 5 < uVar5) {
                    iVar24 = iVar24 - *(int *)(iVar15 + (uVar18 + 5) * 4 + -0x80);
                    if (iVar24 < 0) goto LAB_0c2e1746;
                    iVar24 = iVar24 * 2;
                    if (uVar18 + 6 < uVar5) {
                      iVar24 = iVar24 - *(int *)(iVar15 + (uVar18 + 6) * 4 + -0x80);
                      if (iVar24 < 0) goto LAB_0c2e1746;
                      iVar24 = iVar24 * 2;
                      if (uVar18 + 7 < uVar5) {
                        iVar24 = iVar24 - *(int *)(iVar15 + (uVar18 + 7) * 4 + -0x80);
                        if (iVar24 < 0) goto LAB_0c2e1746;
                        iVar24 = iVar24 * 2;
                        if (uVar18 + 8 < uVar5) {
                          iVar24 = iVar24 - *(int *)(iVar15 + (uVar18 + 8) * 4 + -0x80);
                          if (iVar24 < 0) goto LAB_0c2e1746;
                          iVar24 = iVar24 * 2;
                          if (uVar18 + 9 < uVar5) {
                            iVar24 = iVar24 - *(int *)(iVar15 + (uVar18 + 9) * 4 + -0x80);
                            if (iVar24 < 0) goto LAB_0c2e1746;
                            iVar24 = iVar24 * 2;
                            if (uVar18 + 10 < uVar5) {
                              iVar24 = iVar24 - *(int *)(iVar15 + (uVar18 + 10) * 4 + -0x80);
                              if (iVar24 < 0) goto LAB_0c2e1746;
                              iVar24 = iVar24 * 2;
                              if (uVar18 + 0xb < uVar5) {
                                iVar24 = iVar24 - *(int *)(iVar15 + (uVar18 + 0xb) * 4 + -0x80);
                                if (iVar24 < 0) goto LAB_0c2e1746;
                                iVar24 = iVar24 * 2;
                                if (uVar18 + 0xc < uVar5) {
                                  iVar24 = iVar24 - *(int *)(iVar15 + (uVar18 + 0xc) * 4 + -0x80);
                                  if (iVar24 < 0) goto LAB_0c2e1746;
                                  iVar24 = iVar24 * 2;
                                  if (uVar18 == 1) {
                                    uVar18 = 0xe;
                                  }
                                  else {
                                    uVar18 = 0xf;
                                  }
                                  if (uVar18 < uVar5) {
                                    iVar24 = iVar24 - *(int *)(unaff_r7 + 0xe8);
                                    if (iVar24 < 0) goto LAB_0c2e1746;
                                    uVar5 = 0xf;
                                    iVar24 = iVar24 * 2;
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
        uVar18 = 1;
LAB_0c2e1a36:
        if (uVar13 < uVar18) {
          uVar13 = uVar18;
        }
        *(uint *)(unaff_r7 + 0x48) = uVar18;
        if (*(int *)(unaff_r7 + 0xec) != 0) {
          uVar5 = 0xf;
          goto LAB_0c2e1a64;
        }
        iVar24 = 1 << uVar18;
        if (*(int *)(unaff_r7 + 0xe8) != 0) {
          uVar5 = 0xe;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xe4) != 0) {
          uVar5 = 0xd;
          goto LAB_0c2e1a64;
        }
LAB_0c2e0614:
        if (*(int *)(unaff_r7 + 0xe0) != 0) {
          uVar5 = 0xc;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xdc) != 0) {
          uVar5 = 0xb;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xd8) != 0) {
          uVar5 = 10;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xd4) != 0) {
          uVar5 = 9;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xd0) != 0) {
          uVar5 = 8;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xcc) != 0) {
          uVar5 = 7;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 200) != 0) {
          uVar5 = 6;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xc4) != 0) {
          uVar5 = 5;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xc0) != 0) {
          uVar5 = 4;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xbc) != 0) {
          uVar5 = 3;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0xb8) != 0) {
          uVar5 = 2;
          goto LAB_0c2e1a64;
        }
        if (*(int *)(unaff_r7 + 0x38) == 0) {
          *(undefined4 *)(unaff_r11 + 0x10) = 0;
          *(undefined4 *)(unaff_r7 + 0x30) = 0;
          uVar13 = 0;
          uVar5 = 0;
        }
        else if (uVar13 == 1) {
          *(undefined4 *)(unaff_r11 + 0x10) = 1;
          iVar24 = 1 << uVar18;
          *(undefined4 *)(unaff_r7 + 0x38) = 1;
          *(undefined4 *)(unaff_r7 + 0x30) = 1;
          uVar5 = 1;
        }
        else {
          uVar5 = 1;
          uVar13 = 1;
          *(undefined4 *)(unaff_r11 + 0x10) = 1;
          *(undefined4 *)(unaff_r7 + 0x30) = 1;
          *(undefined4 *)(unaff_r7 + 0x38) = 1;
        }
LAB_0c2e0694:
        iVar15 = unaff_r7 + 0x130 + uVar5 * 4;
        iVar9 = iVar24 - *(int *)(iVar15 + -0x80);
        *(int *)(unaff_r7 + 0xc) = iVar9;
        if (-1 < iVar9) {
          *(int *)(iVar15 + -0x80) = iVar24;
          iVar15 = 0;
          iVar24 = uVar5 - 1;
          *(undefined4 *)(unaff_r7 + 0xf4) = 0;
          if (iVar24 != 0) {
            piVar2 = (int *)(unaff_r7 + 0xf8);
            piVar4 = (int *)(unaff_r7 + 0xb4);
            do {
              iVar24 = iVar24 + -1;
              iVar15 = iVar15 + *piVar4;
              *piVar2 = iVar15;
              piVar2 = piVar2 + 1;
              piVar4 = piVar4 + 1;
            } while (iVar24 != 0);
          }
          iVar24 = 0;
          do {
            if (*piVar21 != 0) {
              iVar9 = unaff_r7 + 0x130 + *piVar21 * 4;
              iVar15 = *(int *)(iVar9 + -0x40);
              *(int *)(iVar11 + iVar15 * 4) = iVar24;
              *(int *)(iVar9 + -0x40) = iVar15 + 1;
            }
            iVar24 = iVar24 + 1;
            piVar21 = piVar21 + 1;
          } while (iVar24 != 0x13);
          iVar24 = 0;
          iVar15 = *(int *)(unaff_r7 + *(int *)(unaff_r7 + 0x30) * 4 + 0xf0);
          uVar18 = -uVar13;
          *(undefined4 *)(unaff_r7 + 0xf0) = 0;
          *(undefined4 *)(unaff_r7 + 0x74) = 0;
          if (*(int *)(unaff_r7 + 0x48) <= *(int *)(unaff_r7 + 0x30)) {
            *(int *)(unaff_r7 + 8) = iVar11 + iVar15 * 4;
            *(int *)(unaff_r7 + 0x20) = unaff_r7 + 0xb0 + *(int *)(unaff_r7 + 0x48) * 4;
            *(undefined1 **)(unaff_r7 + 0x2c) = unaff_r11;
            iVar15 = -1;
            uVar22 = 0;
            uVar23 = 0;
            uVar30 = 0;
            *(int *)(unaff_r7 + 0x1c) = iVar11;
            *(undefined4 *)(unaff_r7 + 0x40) = 0;
            do {
              iVar9 = **(int **)(unaff_r7 + 0x20);
              *(int *)(unaff_r7 + 0x44) = iVar9;
              *(int **)(unaff_r7 + 0x20) = *(int **)(unaff_r7 + 0x20) + 1;
              if (iVar9 != 0) {
                *(int *)(unaff_r7 + 0x14) = iVar11;
                *(byte **)(unaff_r7 + 0x18) = pbVar28;
                *(int *)(unaff_r7 + 0x24) = 1 << (*(int *)(unaff_r7 + 0x48) - 1U & 0xff);
                *(uint *)(unaff_r7 + 4) = uVar5;
                *(int **)(unaff_r7 + 0x10) = piVar29;
                do {
                  uVar5 = uVar18 + uVar13;
                  iVar11 = iVar15;
                  if ((int)uVar5 < *(int *)(unaff_r7 + 0x48)) {
                    puVar32 = *(uint **)(unaff_r7 + 0x20);
                    uVar10 = *(int *)(unaff_r7 + 0x48) - uVar5;
                    *(uint *)(unaff_r7 + 0x28) = uVar22;
                    uVar27 = *(int *)(unaff_r7 + 0x30) - uVar5;
                    uVar22 = uVar30;
                    piVar29 = (int *)(unaff_r7 + 0x74 + iVar15 * 4);
                    do {
                      uVar18 = uVar5;
                      uVar23 = 1 << (uVar10 & 0xff);
                      iVar11 = iVar11 + 1;
                      uVar5 = uVar10;
                      if (*(uint *)(unaff_r7 + 0x44) < uVar23) {
                        uVar30 = *(uint *)(unaff_r7 + 0x38);
                        if (uVar27 <= *(uint *)(unaff_r7 + 0x38)) {
                          uVar30 = uVar27;
                        }
                        *(uint *)(unaff_r7 + 0x34) = uVar30;
                        if (uVar10 < uVar30) {
                          uVar5 = uVar10 + 1;
                          if (uVar5 < uVar30) {
                            iVar24 = uVar23 - *(int *)(unaff_r7 + 0x44);
                            if (*puVar32 < (uint)(iVar24 * 2)) {
                              uVar23 = *(uint *)(unaff_r7 + 0x34);
                              uVar5 = uVar10 + 2;
                              iVar24 = iVar24 * 2 - *puVar32;
                              if (uVar5 < uVar23) {
                                if (puVar32[1] < (uint)(iVar24 * 2)) {
                                  uVar5 = uVar10 + 3;
                                  iVar24 = iVar24 * 2 - puVar32[1];
                                  if (uVar5 < uVar23) {
                                    if (puVar32[2] < (uint)(iVar24 * 2)) {
                                      uVar5 = uVar10 + 4;
                                      iVar24 = iVar24 * 2 - puVar32[2];
                                      if (uVar5 < uVar23) {
                                        if (puVar32[3] < (uint)(iVar24 * 2)) {
                                          uVar5 = uVar10 + 5;
                                          iVar24 = iVar24 * 2 - puVar32[3];
                                          if (uVar5 < uVar23) {
                                            if (puVar32[4] < (uint)(iVar24 * 2)) {
                                              uVar5 = uVar10 + 6;
                                              iVar24 = iVar24 * 2 - puVar32[4];
                                              if (uVar5 < uVar23) {
                                                if (puVar32[5] < (uint)(iVar24 * 2)) {
                                                  uVar5 = uVar10 + 7;
                                                  iVar24 = iVar24 * 2 - puVar32[5];
                                                  if (uVar5 < uVar23) {
                                                    if (puVar32[6] < (uint)(iVar24 * 2)) {
                                                      uVar5 = uVar10 + 8;
                                                      iVar24 = iVar24 * 2 - puVar32[6];
                                                      if (uVar5 < uVar23) {
                                                        if (puVar32[7] < (uint)(iVar24 * 2)) {
                                                          uVar5 = uVar10 + 9;
                                                          iVar24 = iVar24 * 2 - puVar32[7];
                                                          if (uVar5 < uVar23) {
                                                            if (puVar32[8] < (uint)(iVar24 * 2)) {
                                                              uVar5 = uVar10 + 10;
                                                              iVar24 = iVar24 * 2 - puVar32[8];
                                                              if (uVar5 < uVar23) {
                                                                if (puVar32[9] < (uint)(iVar24 * 2))
                                                                {
                                                                  uVar5 = uVar10 + 0xb;
                                                                  iVar24 = iVar24 * 2 - puVar32[9];
                                                                  if (uVar5 < uVar23) {
                                                                    if (puVar32[10] <
                                                                        (uint)(iVar24 * 2)) {
                                                                      uVar5 = uVar10 + 0xc;
                                                                      iVar24 = iVar24 * 2 -
                                                                               puVar32[10];
                                                                      if (uVar5 < uVar23) {
                                                                        if (puVar32[0xb] <
                                                                            (uint)(iVar24 * 2)) {
                                                                          uVar5 = uVar10 + 0xd;
                                                                          if (uVar5 < uVar23) {
                                                                            if (puVar32[0xc] <
                                                                                (iVar24 * 2 -
                                                                                puVar32[0xb]) * 2) {
                                                                              uVar5 = 0xf;
                                                                            }
                                                                            else {
                                                                              uVar5 = 0xe;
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
                          uVar23 = 1 << (uVar5 & 0xff);
                        }
                      }
                      uVar30 = uVar22 + uVar23;
                      if (0x5a0 < uVar30) {
                        unaff_r11 = *(undefined1 **)(unaff_r7 + 0x2c);
                        *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x18);
                        piVar29 = *(int **)(unaff_r7 + 0x10);
                        iVar11 = *(int *)(unaff_r7 + 0x14);
                        goto LAB_0c2e16c8;
                      }
                      iVar24 = *(int *)(unaff_r7 + 0x3c) + uVar22 * 8;
                      piVar29[1] = iVar24;
                      if (iVar11 == 0) {
                        *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14) = iVar24;
                      }
                      else {
                        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x28);
                        *(undefined4 *)(unaff_r7 + 0xf0 + iVar11 * 4) =
                             *(undefined4 *)(unaff_r7 + 0x28);
                        *(int *)(unaff_r7 + 0x34) = *piVar29;
                        uVar22 = *(uint *)(unaff_r7 + 0x40) >> (uVar18 - uVar13 & 0xff);
                        iVar15 = *(int *)(unaff_r7 + 0x34);
                        *(char *)(iVar15 + uVar22 * 8) = (char)uVar5;
                        iVar9 = (iVar24 - iVar15 >> 3) - uVar22;
                        iVar15 = iVar15 + uVar22 * 8;
                        *(int *)(unaff_r7 + 0x40) = iVar9;
                        *(char *)(iVar15 + 1) = (char)uVar13;
                        *(int *)(iVar15 + 4) = iVar9;
                      }
                      uVar10 = uVar10 - uVar13;
                      uVar27 = uVar27 - uVar13;
                      uVar22 = uVar30;
                      uVar5 = uVar18 + uVar13;
                      piVar29 = piVar29 + 1;
                    } while ((int)(uVar18 + uVar13) < *(int *)(unaff_r7 + 0x48));
                    uVar22 = *(uint *)(unaff_r7 + 0x28);
                  }
                  puVar32 = *(uint **)(unaff_r7 + 0x1c);
                  uVar5 = *(int *)(unaff_r7 + 0x48) - uVar18;
                  *(uint *)(unaff_r7 + 0x34) = uVar5 & 0xff;
                  if (puVar32 < *(uint **)(unaff_r7 + 8)) {
                    uVar10 = *puVar32;
                    *(uint *)(unaff_r7 + 0x40) = uVar10;
                    *(uint **)(unaff_r7 + 0x1c) = puVar32 + 1;
                    if (uVar10 < 0x13) {
                      cVar31 = '\0';
                    }
                    else {
                      uVar12 = *(undefined4 *)(uVar10 * 4 + -0x4c);
                      cVar31 = (char)uVar12 + 'P';
                      *(undefined4 *)(unaff_r7 + 0x40) = uVar12;
                    }
                  }
                  else {
                    cVar31 = -0x40;
                  }
                  uVar10 = uVar22 >> (uVar18 & 0xff);
                  if (uVar10 < uVar23) {
                    *(uint *)(unaff_r7 + 0x28) = uVar18;
                    do {
                      uVar12 = *(undefined4 *)(unaff_r7 + 0x34);
                      *(char *)(iVar24 + uVar10 * 8) = cVar31;
                      *(char *)(iVar24 + 1 + uVar10 * 8) = (char)uVar12;
                      *(undefined4 *)(iVar24 + 4 + uVar10 * 8) = *(undefined4 *)(unaff_r7 + 0x40);
                      uVar10 = uVar10 + (1 << (uVar5 & 0xff));
                    } while (uVar10 < uVar23);
                    uVar18 = *(uint *)(unaff_r7 + 0x28);
                  }
                  uVar5 = *(uint *)(unaff_r7 + 0x24);
                  if ((uVar5 & uVar22) != 0) {
                    uVar5 = *(uint *)(unaff_r7 + 0x24);
                    do {
                      uVar22 = uVar22 ^ uVar5;
                      uVar5 = uVar5 >> 1;
                    } while ((uVar22 & uVar5) != 0);
                  }
                  uVar22 = uVar22 ^ uVar5;
                  iVar15 = iVar11;
                  if (((1 << (uVar18 & 0xff)) - 1U & uVar22) !=
                      *(uint *)(unaff_r7 + iVar11 * 4 + 0xf0)) {
                    iVar15 = iVar11 + -1;
                    uVar18 = uVar18 - uVar13;
                    if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                        ((1 << (uVar18 & 0xff)) - 1U & uVar22)) {
                      iVar15 = iVar11 + -2;
                      uVar18 = uVar18 - uVar13;
                      if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                          ((1 << (uVar18 & 0xff)) - 1U & uVar22)) {
                        iVar15 = iVar11 + -3;
                        uVar18 = uVar18 - uVar13;
                        if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                            ((1 << (uVar18 & 0xff)) - 1U & uVar22)) {
                          iVar15 = iVar11 + -4;
                          uVar18 = uVar18 - uVar13;
                          if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                              ((1 << (uVar18 & 0xff)) - 1U & uVar22)) {
                            iVar15 = iVar11 + -5;
                            uVar18 = uVar18 - uVar13;
                            if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                                ((1 << (uVar18 & 0xff)) - 1U & uVar22)) {
                              iVar15 = iVar11 + -6;
                              uVar18 = uVar18 - uVar13;
                              if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                                  ((1 << (uVar18 & 0xff)) - 1U & uVar22)) {
                                iVar15 = iVar11 + -7;
                                uVar18 = uVar18 - uVar13;
                                if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                                    ((1 << (uVar18 & 0xff)) - 1U & uVar22)) {
                                  iVar15 = iVar11 + -8;
                                  uVar18 = uVar18 - uVar13;
                                  if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                                      ((1 << (uVar18 & 0xff)) - 1U & uVar22)) {
                                    iVar15 = iVar11 + -9;
                                    uVar18 = uVar18 - uVar13;
                                    if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                                        ((1 << (uVar18 & 0xff)) - 1U & uVar22)) {
                                      iVar15 = iVar11 + -10;
                                      iVar9 = unaff_r7 + 0x130;
                                      uVar18 = uVar18 - uVar13;
                                      if (*(uint *)(iVar9 + iVar15 * 4 + -0x40) !=
                                          ((1 << (uVar18 & 0xff)) - 1U & uVar22)) {
                                        iVar15 = iVar11 + -0xb;
                                        uVar18 = uVar18 - uVar13;
                                        if (*(uint *)(iVar9 + iVar15 * 4 + -0x40) !=
                                            ((1 << (uVar18 & 0xff)) - 1U & uVar22)) {
                                          iVar15 = iVar11 + -0xc;
                                          uVar18 = uVar18 - uVar13;
                                          if (*(uint *)(iVar9 + iVar15 * 4 + -0x40) !=
                                              ((1 << (uVar18 & 0xff)) - 1U & uVar22)) {
                                            iVar15 = iVar11 + -0xd;
                                            uVar18 = uVar18 - uVar13;
                                            if (*(uint *)(iVar9 + iVar15 * 4 + -0x40) !=
                                                ((1 << (uVar18 & 0xff)) - 1U & uVar22)) {
                                              iVar15 = iVar11 + -0xe;
                                              uVar18 = uVar18 - uVar13;
                                              if (*(uint *)(iVar9 + iVar15 * 4 + -0x40) !=
                                                  ((1 << (uVar18 & 0xff)) - 1U & uVar22)) {
                                                uVar18 = uVar18 - uVar13;
                                                iVar15 = iVar11 + -0xf;
                                                if (*(uint *)(iVar9 + iVar15 * 4 + -0x40) !=
                                                    ((1 << (uVar18 & 0xff)) - 1U & uVar22)) {
                                                  iVar15 = iVar11 + -0x10;
                                                  uVar18 = uVar18 - uVar13;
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
                  iVar11 = *(int *)(unaff_r7 + 0x44) + -1;
                  *(int *)(unaff_r7 + 0x44) = iVar11;
                } while (iVar11 != 0);
                uVar5 = *(uint *)(unaff_r7 + 4);
                piVar29 = *(int **)(unaff_r7 + 0x10);
                iVar11 = *(int *)(unaff_r7 + 0x14);
                pbVar28 = *(byte **)(unaff_r7 + 0x18);
              }
              iVar9 = *(int *)(unaff_r7 + 0x48) + 1;
              *(int *)(unaff_r7 + 0x48) = iVar9;
            } while (iVar9 <= *(int *)(unaff_r7 + 0x30));
            unaff_r11 = *(undefined1 **)(unaff_r7 + 0x2c);
          }
          if ((*(int *)(unaff_r7 + 0xc) == 0) || (uVar5 == 1)) {
            pcVar17 = (code *)piVar29[9];
            iVar24 = piVar29[10];
            if (*(int *)(unaff_r11 + 0x10) != 0) {
              (*pcVar17)(iVar24,iVar11);
              iVar24 = *(int *)(unaff_r7 + 0x54);
              uVar22 = *(uint *)(unaff_r7 + 0x58);
              uVar5 = 0;
              *unaff_r11 = 5;
              uVar30 = *(uint *)(unaff_r7 + 0x50);
              *(undefined4 *)(unaff_r11 + 8) = 0;
              uVar13 = (*(uint *)(unaff_r11 + 4) & 0x1f) + 0x102 +
                       ((*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b);
LAB_0c2e02fa:
              uVar18 = *(uint *)(unaff_r11 + 0x10);
              if (uVar30 < uVar18) {
                pbVar6 = pbVar28;
                if (iVar24 != 0) {
                  while( true ) {
                    pbVar28 = pbVar6 + 1;
                    iVar24 = iVar24 + -1;
                    uVar23 = uVar30 & 0xff;
                    uVar30 = uVar30 + 8;
                    uVar22 = uVar22 | (uint)*pbVar6 << uVar23;
                    if (uVar18 <= uVar30) break;
                    pbVar6 = pbVar28;
                    if (iVar24 == 0) goto LAB_0c2e1168;
                  }
                  *(undefined4 *)(unaff_r7 + 100) = 0;
                  goto LAB_0c2e0324;
                }
LAB_0c2e1354:
                *(byte **)(unaff_r7 + 0x48) = pbVar28;
                *(uint *)(unaff_r7 + 0x58) = uVar22;
                *(uint *)(unaff_r7 + 0x50) = uVar30;
                goto LAB_0c2e117a;
              }
LAB_0c2e0324:
              iVar11 = *(int *)(unaff_r11 + 0x14) +
                       (uVar22 & *(uint *)(uVar18 * 4 + 0x2cd99840)) * 8;
              uVar23 = *(uint *)(iVar11 + 4);
              uVar18 = (uint)*(byte *)(iVar11 + 1);
              if (uVar23 < 0x10) {
                uVar22 = uVar22 >> uVar18;
                uVar30 = uVar30 - uVar18;
                *(uint *)(unaff_r11 + 8) = uVar5 + 1;
                *(uint *)(*(int *)(unaff_r11 + 0xc) + uVar5 * 4) = uVar23;
                uVar5 = *(uint *)(unaff_r11 + 8);
              }
              else {
                if (uVar23 == 0x12) {
                  *(undefined4 *)(unaff_r7 + 0x54) = 0xb;
                  *(undefined4 *)(unaff_r7 + 0x58) = 7;
                }
                else {
                  *(undefined4 *)(unaff_r7 + 0x54) = 3;
                  *(uint *)(unaff_r7 + 0x58) = uVar23 - 0xe;
                }
                uVar10 = uVar18 + *(int *)(unaff_r7 + 0x58);
                if (uVar30 < uVar10) {
                  if (iVar24 == 0) goto LAB_0c2e1354;
                  *(uint *)(unaff_r7 + 100) = uVar18;
                  pbVar6 = pbVar28;
                  while( true ) {
                    pbVar28 = pbVar6 + 1;
                    iVar24 = iVar24 + -1;
                    uVar18 = uVar30 & 0xff;
                    uVar30 = uVar30 + 8;
                    uVar22 = uVar22 | (uint)*pbVar6 << uVar18;
                    if (uVar10 <= uVar30) break;
                    pbVar6 = pbVar28;
                    if (iVar24 == 0) goto LAB_0c2e1168;
                  }
                  *(int *)(unaff_r7 + 0x58) = *(int *)(unaff_r7 + 0x58);
                  uVar18 = *(uint *)(unaff_r7 + 100);
                  *(undefined4 *)(unaff_r7 + 100) = 0;
                }
                uVar18 = uVar22 >> (uVar18 & 0xff);
                uVar22 = uVar18 >> (*(uint *)(unaff_r7 + 0x58) & 0xff);
                uVar30 = uVar30 - uVar10;
                uVar18 = (uVar18 & *(uint *)(*(uint *)(unaff_r7 + 0x58) * 4 + 0x2cd99840)) +
                         *(int *)(unaff_r7 + 0x54) + uVar5;
                iVar11 = *(int *)(unaff_r11 + 0xc);
                if (uVar13 < uVar18) {
LAB_0c2e1c74:
                  pcVar17 = (code *)piVar29[9];
                  iVar11 = piVar29[10];
                  *(byte **)(unaff_r7 + 0x48) = pbVar28;
                  (*pcVar17)(iVar11);
                  *unaff_r11 = 9;
                  piVar29[6] = 0x2cbe7988;
                  *(uint *)(unaff_r11 + 0x20) = uVar22;
                  *(uint *)(unaff_r11 + 0x1c) = uVar30;
                  iVar11 = *piVar29;
                  pbVar28 = *(byte **)(unaff_r7 + 0x48);
                  piVar29[1] = iVar24;
LAB_0c2e0830:
                  *piVar29 = (int)pbVar28;
                  piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar11));
                  iVar11 = -3;
                  goto LAB_0c2e025a;
                }
                if (uVar23 == 0x10) {
                  if (uVar5 == 0) goto LAB_0c2e1c74;
                  uVar12 = *(undefined4 *)(iVar11 + (uVar5 + 0x3fffffff) * 4);
                }
                else {
                  uVar12 = 0;
                }
                while( true ) {
                  *(undefined4 *)(iVar11 + uVar5 * 4) = uVar12;
                  uVar5 = uVar5 + 1;
                  if (uVar18 == uVar5) break;
                  iVar11 = *(int *)(unaff_r11 + 0xc);
                }
                *(uint *)(unaff_r11 + 8) = uVar5;
              }
              uVar18 = *(uint *)(unaff_r11 + 4) & 0x1f;
              uVar23 = (*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b;
              uVar13 = uVar18 + 0x102 + uVar23;
              if (uVar13 <= uVar5) goto code_r0x0c2e0370;
              goto LAB_0c2e02fa;
            }
            *(byte **)(unaff_r7 + 0x48) = pbVar28;
          }
          else {
            *(byte **)(unaff_r7 + 0x48) = pbVar28;
            pcVar17 = (code *)piVar29[9];
            iVar24 = piVar29[10];
          }
          goto LAB_0c2e1826;
        }
      }
LAB_0c2e1746:
      *(byte **)(unaff_r7 + 0x48) = pbVar28;
LAB_0c2e16c8:
      piVar29[6] = 0x2cbf4794;
      (*(code *)piVar29[9])(piVar29[10],iVar11);
    }
    (*(code *)piVar29[9])(piVar29[10],*(undefined4 *)(unaff_r11 + 0xc));
    iVar11 = -3;
    *unaff_r11 = 9;
    goto LAB_0c2e0424;
  }
  goto LAB_0c2e1d10;
LAB_0c2e1168:
  *(byte **)(unaff_r7 + 0x48) = pbVar28;
  *(uint *)(unaff_r7 + 0x58) = uVar22;
  *(uint *)(unaff_r7 + 0x50) = uVar30;
  *(int *)(unaff_r7 + 100) = iVar24;
LAB_0c2e117a:
  *(uint *)(unaff_r11 + 0x20) = uVar22;
  iVar11 = *(int *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
  piVar29[1] = 0;
  goto LAB_0c2e0436;
code_r0x0c2e0370:
  *(int *)(unaff_r7 + 0x54) = iVar24;
  *(uint *)(unaff_r7 + 0x58) = uVar22;
  *(uint *)(unaff_r7 + 0x50) = uVar30;
LAB_0c2e0376:
  iVar24 = uVar18 + 0x101;
  *(undefined4 *)(unaff_r11 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0xf0) = 0;
  uVar12 = *(undefined4 *)(unaff_r11 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x6c) = 9;
  *(undefined4 *)(unaff_r7 + 0x70) = 6;
  pcVar17 = (code *)piVar29[8];
  iVar11 = piVar29[10];
  *(undefined4 *)(unaff_r7 + 0x48) = uVar12;
  iVar11 = (*pcVar17)(iVar11,0x120,4);
  *(int *)(unaff_r7 + 0x44) = iVar11;
  if (iVar11 != 0) {
    iVar11 = FUN_0c2df1f4(*(undefined4 *)(unaff_r7 + 0x48),iVar24,0x101,0x2cd9aaf0);
    if (iVar11 == 0) {
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x6c);
      if (*(int *)(unaff_r7 + 0x6c) == 0) {
        *(byte **)(unaff_r7 + 0x48) = pbVar28;
LAB_0c2e03f2:
        piVar29[6] = 0x2cbf4804;
      }
      else {
        iVar11 = FUN_0c2df1f4(*(int *)(unaff_r7 + 0x48) + iVar24 * 4,uVar23 + 1,0,0x2cd9a9fc);
        if (iVar11 == 0) {
          iVar11 = *(int *)(unaff_r7 + 0x70);
          if ((iVar11 != 0) || (iVar24 == 0x101)) {
            (*(code *)piVar29[9])(piVar29[10],*(undefined4 *)(unaff_r7 + 0x44));
            uVar12 = *(undefined4 *)(unaff_r7 + 0x74);
            uVar26 = *(undefined4 *)(unaff_r7 + 0xb0);
            puVar16 = (undefined1 *)(*(code *)piVar29[8])(piVar29[10],1,0x1c);
            if (puVar16 != (undefined1 *)0x0) {
              uVar20 = *(undefined4 *)(unaff_r7 + 0x40);
              puVar16[0x11] = (char)iVar11;
              puVar16[0x10] = (char)uVar20;
              *(undefined4 *)(puVar16 + 0x14) = uVar12;
              *(undefined4 *)(puVar16 + 0x18) = uVar26;
              *puVar16 = 0;
              *(undefined1 **)(unaff_r11 + 4) = puVar16;
              (*(code *)piVar29[9])(piVar29[10],*(undefined4 *)(unaff_r11 + 0xc));
              *unaff_r11 = 6;
              goto LAB_0c2e0a52;
            }
            *(byte **)(unaff_r7 + 0x48) = pbVar28;
            *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
            *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
            iVar11 = *piVar29;
            piVar29[1] = *(int *)(unaff_r7 + 0x54);
            iVar24 = *(int *)(unaff_r7 + 0x48);
            *piVar29 = iVar24;
            piVar29[2] = piVar29[2] + (iVar24 - iVar11);
            iVar11 = -4;
            goto LAB_0c2e025a;
          }
          *(byte **)(unaff_r7 + 0x48) = pbVar28;
LAB_0c2e1da6:
          piVar29[6] = 0x2cbf4860;
        }
        else {
          *(byte **)(unaff_r7 + 0x48) = pbVar28;
          if (iVar11 == -3) {
            piVar29[6] = 0x2cbf4824;
          }
          else {
            if (iVar11 != -5) {
              if (iVar11 == -4) goto LAB_0c2e03fc;
              goto LAB_0c2e1da6;
            }
            piVar29[6] = 0x2cbf4844;
          }
        }
      }
LAB_0c2e03f8:
      iVar11 = -3;
    }
    else {
      *(byte **)(unaff_r7 + 0x48) = pbVar28;
      if (iVar11 == -3) {
        piVar29[6] = 0x2cbf47e0;
        goto LAB_0c2e03f8;
      }
      if (iVar11 != -4) goto LAB_0c2e03f2;
    }
LAB_0c2e03fc:
    pcVar17 = (code *)piVar29[9];
    iVar24 = piVar29[10];
    *(int *)(unaff_r7 + 100) = iVar11;
    (*pcVar17)(iVar24,*(undefined4 *)(unaff_r7 + 0x44));
    iVar11 = *(int *)(unaff_r7 + 100);
    if (iVar11 == -3) {
      pcVar17 = (code *)piVar29[9];
      uVar12 = *(undefined4 *)(unaff_r11 + 0xc);
      iVar11 = piVar29[10];
      *(undefined4 *)(unaff_r7 + 100) = 0xfffffffd;
      (*pcVar17)(iVar11,uVar12);
      iVar11 = *(int *)(unaff_r7 + 100);
      *unaff_r11 = 9;
    }
    goto LAB_0c2e0424;
  }
LAB_0c2e1d10:
  *(byte **)(unaff_r7 + 0x48) = pbVar28;
  iVar11 = -4;
LAB_0c2e0424:
  *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
  piVar29[1] = *(int *)(unaff_r7 + 0x54);
LAB_0c2e0436:
  iVar24 = *piVar29;
  pbVar28 = *(byte **)(unaff_r7 + 0x48);
LAB_0c2e043c:
  *piVar29 = (int)pbVar28;
  piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar24));
  goto LAB_0c2e025a;
LAB_0c2e170e:
  if ((bVar1 & 0x40) != 0) {
    piVar29 = *(int **)(unaff_r7 + 0x58);
    *puVar16 = 9;
    piVar29[6] = 0x2cbe77dc;
    goto LAB_0c2e084a;
  }
LAB_0c2e1716:
  *(uint *)(puVar16 + 0xc) = uVar13;
  *(int *)(puVar16 + 8) = iVar24 + *(int *)(iVar24 + 4) * 8;
  uVar14 = *puVar16;
  goto LAB_0c2e0aa6;
LAB_0c2e11f2:
  piVar29 = *(int **)(unaff_r7 + 0x58);
  *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
  *(int *)(unaff_r7 + 100) = iVar11;
LAB_0c2e11fc:
  *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
  *(uint *)(unaff_r11 + 0x20) = unaff_r8;
  piVar29[1] = 0;
  goto LAB_0c2e1206;
}


