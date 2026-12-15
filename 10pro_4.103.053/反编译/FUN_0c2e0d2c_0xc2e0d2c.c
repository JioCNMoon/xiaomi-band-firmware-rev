// FUN_0c2e0d2c @ 0xc2e0d2c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c2e0d2c(undefined1 *param_1)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined1 uVar15;
  int iVar16;
  undefined1 *puVar17;
  code *pcVar18;
  uint uVar19;
  undefined1 *puVar20;
  undefined4 uVar21;
  int *piVar22;
  uint uVar23;
  uint unaff_r4;
  uint uVar24;
  int unaff_r5;
  undefined4 *puVar25;
  byte *unaff_r6;
  undefined4 uVar26;
  int unaff_r7;
  uint uVar27;
  byte *pbVar28;
  uint unaff_r8;
  int *piVar29;
  uint uVar30;
  undefined1 *unaff_r11;
  char cVar31;
  uint *puVar32;
  undefined1 *puVar33;
  bool bVar34;
  
code_r0x0c2e0d2c:
  piVar29 = *(int **)(unaff_r7 + 0x58);
  *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
LAB_0c2e0d32:
  *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
  *(uint *)(unaff_r11 + 0x20) = unaff_r8;
  iVar13 = *piVar29;
  iVar14 = 1;
  piVar29[1] = unaff_r5;
  *piVar29 = (int)unaff_r6;
  piVar29[2] = (int)(unaff_r6 + (piVar29[2] - iVar13));
LAB_0c2e0d50:
  *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
  iVar14 = FUN_0c2dfdc8(unaff_r11,piVar29,iVar14);
LAB_0c2e0876:
  if (iVar14 != 1) {
    iVar14 = FUN_0c2dfdc8(unaff_r11,piVar29,iVar14);
    *(int *)(unaff_r7 + 100) = iVar14;
    goto LAB_0c2e026c;
  }
  (*(code *)piVar29[9])(piVar29[10],*(undefined4 *)(unaff_r11 + 4));
  pbVar28 = (byte *)*piVar29;
  *(int *)(unaff_r7 + 0x54) = piVar29[1];
  uVar12 = *(uint *)(unaff_r11 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r11 + 0x20);
  uVar19 = *(uint *)(unaff_r11 + 0x30);
  uVar5 = *(undefined4 *)(unaff_r11 + 0x1c);
  *(uint *)(unaff_r7 + 0x4c) = uVar12;
  *(undefined4 *)(unaff_r7 + 0x50) = uVar5;
  if (uVar12 < uVar19) {
    uVar12 = (uVar19 - uVar12) - 1;
  }
  else {
    uVar12 = *(int *)(unaff_r11 + 0x2c) - uVar12;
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
    uVar19 = *(uint *)(unaff_r7 + 0x58);
    goto LAB_0c2e08f0;
  }
  iVar14 = *(int *)(unaff_r7 + 0x54);
  pbVar7 = pbVar28;
  while( true ) {
    if (iVar14 == 0) {
      *(byte **)(unaff_r7 + 0x48) = pbVar7;
      *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
      iVar14 = *(int *)(unaff_r7 + 100);
      piVar29[1] = *(int *)(unaff_r7 + 0x54);
      goto LAB_0c2e0436;
    }
    *(int *)(unaff_r7 + 0x54) = iVar14 + -1;
    *(undefined4 *)(unaff_r7 + 100) = 0;
    pbVar28 = pbVar7 + 1;
    uVar19 = *(uint *)(unaff_r7 + 0x58) | (uint)*pbVar7 << (*(uint *)(unaff_r7 + 0x50) & 0xff);
    *(uint *)(unaff_r7 + 0x58) = uVar19;
    *(uint *)(unaff_r7 + 0x50) = *(uint *)(unaff_r7 + 0x50) + 8;
LAB_0c2e08f0:
    uVar6 = (uVar19 << 0x1d) >> 0x1e;
    *(uint *)(unaff_r11 + 0x18) = uVar19 & 1;
    if (uVar6 == 2) {
      *(uint *)(unaff_r7 + 0x58) = uVar19 >> 3;
      *(int *)(unaff_r7 + 0x50) = *(int *)(unaff_r7 + 0x50) + -3;
      *unaff_r11 = 3;
      goto code_r0x0c2e0aee;
    }
    if (uVar6 == 3) {
      iVar14 = *(int *)(unaff_r7 + 0x50);
      *unaff_r11 = 9;
      piVar29[6] = 0x2cbe7888;
      *(int *)(unaff_r11 + 0x1c) = iVar14 + -3;
      *(uint *)(unaff_r11 + 0x20) = uVar19 >> 3;
      iVar13 = *piVar29;
      piVar29[1] = *(int *)(unaff_r7 + 0x54);
      iVar14 = -3;
      *piVar29 = (int)pbVar28;
      piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar13));
      goto LAB_0c2e025a;
    }
    if (uVar6 == 1) break;
    uVar24 = *(int *)(unaff_r7 + 0x50) - 3;
    *unaff_r11 = 1;
    uVar6 = uVar24 & 7;
    *(uint *)(unaff_r7 + 0x58) = (uVar19 >> 3) >> uVar6;
    *(uint *)(unaff_r7 + 0x50) = uVar24 - uVar6;
code_r0x0c2e092a:
    uVar19 = *(uint *)(unaff_r7 + 0x50);
    if (uVar19 < 0x20) {
      if (*(int *)(unaff_r7 + 0x54) == 0) {
        uVar6 = *(uint *)(unaff_r7 + 0x50);
        goto LAB_0c2e138c;
      }
      iVar14 = *(int *)(unaff_r7 + 0x54) + -1;
      uVar6 = uVar19 + 8;
      uVar24 = *(uint *)(unaff_r7 + 0x58) | (uint)*pbVar28 << (uVar19 & 0xff);
      *(uint *)(unaff_r7 + 0x58) = uVar24;
      if (uVar6 < 0x20) {
        if (iVar14 == 0) {
          *(undefined4 *)(unaff_r7 + 100) = 0;
          pbVar28 = pbVar28 + 1;
          goto LAB_0c2e138c;
        }
        iVar13 = *(int *)(unaff_r7 + 0x54);
        uVar24 = uVar24 | (uint)pbVar28[1] << (uVar6 & 0xff);
        uVar6 = uVar19 + 0x10;
        *(uint *)(unaff_r7 + 0x58) = uVar24;
        iVar14 = iVar13 + -2;
        pbVar7 = pbVar28 + 2;
        if (uVar6 < 0x20) {
          if (iVar14 != 0) {
            pbVar7 = pbVar28 + 3;
            uVar23 = uVar6 & 0xff;
            uVar6 = uVar19 + 0x18;
            *(uint *)(unaff_r7 + 0x58) = uVar24 | (uint)pbVar28[2] << uVar23;
            iVar14 = iVar13 + -3;
            if (0x1f < uVar6) goto LAB_0c2e1372;
            if (iVar14 != 0) {
              *(int *)(unaff_r7 + 0x54) = iVar13 + -4;
              *(uint *)(unaff_r7 + 0x58) =
                   *(uint *)(unaff_r7 + 0x58) | (uint)pbVar28[3] << (uVar6 & 0xff);
              *(undefined4 *)(unaff_r7 + 100) = 0;
              uVar6 = *(int *)(unaff_r7 + 0x50) + 0x20;
              pbVar28 = pbVar28 + 4;
              goto LAB_0c2e09c4;
            }
          }
          *(int *)(unaff_r7 + 100) = iVar14;
          pbVar28 = pbVar7;
LAB_0c2e138c:
          uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
          *(uint *)(unaff_r11 + 0x1c) = uVar6;
          *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
          piVar29[1] = 0;
          iVar13 = *piVar29;
          *piVar29 = (int)pbVar28;
          iVar14 = *(int *)(unaff_r7 + 100);
          piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar13));
          goto LAB_0c2e025a;
        }
LAB_0c2e1372:
        *(int *)(unaff_r7 + 0x54) = iVar14;
        *(undefined4 *)(unaff_r7 + 100) = 0;
        pbVar28 = pbVar7;
      }
      else {
        *(int *)(unaff_r7 + 0x54) = iVar14;
        *(undefined4 *)(unaff_r7 + 100) = 0;
        pbVar28 = pbVar28 + 1;
      }
    }
    else {
      uVar6 = *(uint *)(unaff_r7 + 0x50);
    }
LAB_0c2e09c4:
    uVar19 = *(uint *)(unaff_r7 + 0x58) & 0xffff;
    *(uint *)(unaff_r7 + 0x50) = uVar19;
    if (uVar19 != ~*(uint *)(unaff_r7 + 0x58) >> 0x10) {
      *unaff_r11 = 9;
      piVar29[6] = 0x2cbe789c;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
      *(uint *)(unaff_r11 + 0x1c) = uVar6;
      *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
      iVar13 = *piVar29;
      piVar29[1] = *(int *)(unaff_r7 + 0x54);
      *piVar29 = (int)pbVar28;
      iVar14 = -3;
      piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar13));
      goto LAB_0c2e025a;
    }
    *(uint *)(unaff_r11 + 4) = uVar19;
    if (uVar19 != 0) {
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
      *unaff_r11 = 2;
      *(undefined4 *)(unaff_r7 + 0x50) = 0;
      goto code_r0x0c2e0ba2;
    }
    iVar14 = *(int *)(unaff_r11 + 0x18);
    *(int *)(unaff_r7 + 0x58) = iVar14;
    if (iVar14 != 0) {
      *unaff_r11 = 7;
      *(byte **)(unaff_r7 + 0x48) = pbVar28;
      *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x50);
LAB_0c2e0c4a:
      uVar5 = *(undefined4 *)(unaff_r7 + 100);
      *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
      iVar14 = FUN_0c2dfdc8(unaff_r11,piVar29,uVar5);
      iVar13 = *(int *)(unaff_r11 + 0x34);
      *(int *)(unaff_r7 + 0x4c) = iVar13;
      if (iVar13 != *(int *)(unaff_r11 + 0x30)) {
        *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
        piVar29[1] = *(int *)(unaff_r7 + 0x54);
        goto LAB_0c2e0436;
      }
      *unaff_r11 = 8;
LAB_0c2e0230:
      *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
      iVar13 = *piVar29;
      piVar29[1] = *(int *)(unaff_r7 + 0x54);
      iVar16 = *(int *)(unaff_r7 + 0x48);
      *piVar29 = iVar16;
      iVar14 = 1;
      piVar29[2] = piVar29[2] + (iVar16 - iVar13);
LAB_0c2e025a:
      *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
      iVar14 = FUN_0c2dfdc8(unaff_r11,piVar29,iVar14);
      *(int *)(unaff_r7 + 100) = iVar14;
LAB_0c2e026c:
      if (iVar14 == -3) {
        *(undefined1 *)piVar29[7] = 0xd;
        *(undefined4 *)(piVar29[7] + 4) = 0;
        goto LAB_0c2dfec6;
      }
      if (iVar14 == 0) {
        *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
      }
      else if (iVar14 == 1) {
        pbVar28 = *(byte **)(piVar29[7] + 0x14);
        *(undefined4 *)(piVar29[7] + 4) = *(undefined4 *)(pbVar28 + 0x3c);
        uVar12 = (uint)*pbVar28;
        if (uVar12 - 4 < 2) {
          (*(code *)piVar29[9])(piVar29[10],*(undefined4 *)(pbVar28 + 0xc));
          uVar12 = (uint)*pbVar28;
        }
        if (uVar12 == 6) {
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
          iVar14 = (**(code **)(pbVar28 + 0x38))(0,0);
          *(int *)(pbVar28 + 0x3c) = iVar14;
          piVar29[0xc] = iVar14;
        }
        puVar17 = (undefined1 *)piVar29[7];
        if (*(int *)(puVar17 + 0xc) == 0) {
          uVar5 = *(undefined4 *)(unaff_r7 + 0x60);
          *puVar17 = 8;
          *(undefined4 *)(unaff_r7 + 100) = uVar5;
          goto code_r0x0c2dfef6;
        }
        *puVar17 = 0xc;
        do {
          *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
LAB_0c2dfec6:
          puVar17 = (undefined1 *)piVar29[7];
          switch(*puVar17) {
          case 0:
            if (piVar29[1] == 0) goto LAB_0c2e00b2;
            pbVar28 = (byte *)*piVar29;
            piVar29[1] = piVar29[1] + -1;
            piVar29[2] = piVar29[2] + 1;
            *piVar29 = (int)(pbVar28 + 1);
            uVar12 = (uint)*pbVar28;
            *(uint *)(puVar17 + 4) = uVar12;
            if ((uVar12 & 0xf) != 8) {
              *(undefined1 *)piVar29[7] = 0xd;
              piVar29[6] = 0x2cbe782c;
              *(undefined4 *)(piVar29[7] + 4) = 5;
              break;
            }
            puVar17 = (undefined1 *)piVar29[7];
            if (*(uint *)(puVar17 + 0x10) < (*(uint *)(puVar17 + 4) >> 4) + 8) {
              *puVar17 = 0xd;
              piVar29[6] = 0x2cbe7860;
              *(undefined4 *)(piVar29[7] + 4) = 5;
              break;
            }
            uVar5 = *(undefined4 *)(unaff_r7 + 0x60);
            *puVar17 = 1;
            *(undefined4 *)(unaff_r7 + 100) = uVar5;
          case 1:
            if (piVar29[1] == 0) goto LAB_0c2e00b2;
            pbVar28 = (byte *)*piVar29;
            *piVar29 = (int)(pbVar28 + 1);
            piVar29[1] = piVar29[1] + -1;
            puVar17 = (undefined1 *)piVar29[7];
            piVar29[2] = piVar29[2] + 1;
            uVar12 = (uint)*pbVar28;
            if ((uVar12 + *(int *)(puVar17 + 4) * 0x100) * -0x42108421 < 0x8421085) {
              if ((int)(uVar12 << 0x1a) < 0) {
                uVar5 = *(undefined4 *)(unaff_r7 + 0x60);
                *puVar17 = 2;
                *(undefined4 *)(unaff_r7 + 100) = uVar5;
code_r0x0c2dfffe:
                puVar25 = *(undefined4 **)(unaff_r7 + 0x5c);
                iVar14 = puVar25[1];
                if (iVar14 != 0) {
                  pbVar28 = (byte *)*puVar25;
                  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
                  puVar25[1] = iVar14 + -1;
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
                    iVar14 = puVar25[7];
                    uVar5 = *(undefined4 *)(unaff_r7 + 0x60);
                    *puVar25 = pbVar28 + 1;
                    bVar1 = *pbVar28;
                    *(undefined4 *)(unaff_r7 + 100) = uVar5;
                    *(uint *)(iVar14 + 8) = *(int *)(iVar14 + 8) + (uint)bVar1 * 0x10000;
                    *(undefined1 *)puVar25[7] = 4;
code_r0x0c2e0056:
                    puVar25 = *(undefined4 **)(unaff_r7 + 0x5c);
                    if (puVar25[1] != 0) {
                      puVar25[1] = puVar25[1] + -1;
                      puVar25[2] = puVar25[2] + 1;
                      pbVar28 = (byte *)*puVar25;
                      *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
                      *puVar25 = pbVar28 + 1;
                      *(uint *)(puVar25[7] + 8) = *(int *)(puVar25[7] + 8) + (uint)*pbVar28 * 0x100;
                      *(undefined1 *)puVar25[7] = 5;
code_r0x0c2e0084:
                      puVar25 = *(undefined4 **)(unaff_r7 + 0x5c);
                      if (puVar25[1] != 0) {
                        pbVar28 = (byte *)*puVar25;
                        puVar25[1] = puVar25[1] + -1;
                        puVar25[2] = puVar25[2] + 1;
                        *puVar25 = pbVar28 + 1;
                        bVar1 = *pbVar28;
                        iVar14 = puVar25[7];
                        *(undefined4 *)(unaff_r7 + 100) = 2;
                        *(uint *)(iVar14 + 8) = *(int *)(iVar14 + 8) + (uint)bVar1;
                        puVar25[0xc] = *(undefined4 *)((undefined1 *)puVar25[7] + 8);
                        *(undefined1 *)puVar25[7] = 6;
                      }
                    }
                  }
                }
                goto LAB_0c2e00b2;
              }
              *puVar17 = 7;
            }
            else {
              *puVar17 = 0xd;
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
            *puVar17 = 0xd;
            iVar14 = *(int *)(unaff_r7 + 0x5c);
            *(undefined4 *)(iVar14 + 0x18) = 0x2cbe79a4;
            *(undefined4 *)(*(int *)(iVar14 + 0x1c) + 4) = 0;
          default:
            *(undefined4 *)(unaff_r7 + 100) = 0xfffffffe;
            return *(undefined4 *)(unaff_r7 + 100);
          case 7:
            goto code_r0x0c2e0168;
          case 8:
code_r0x0c2dfef6:
            iVar14 = piVar29[1];
            if (iVar14 != 0) {
              pbVar28 = (byte *)*piVar29;
              *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
              piVar29[1] = iVar14 + -1;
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
            iVar14 = piVar29[7];
            bVar1 = *pbVar28;
            *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
            *(uint *)(iVar14 + 8) = *(int *)(iVar14 + 8) + (uint)bVar1 * 0x10000;
            *(undefined1 *)piVar29[7] = 10;
code_r0x0c2dff66:
            if (piVar29[1] == 0) goto LAB_0c2e00b2;
            pbVar28 = (byte *)*piVar29;
            piVar29[2] = piVar29[2] + 1;
            *piVar29 = (int)(pbVar28 + 1);
            piVar29[1] = piVar29[1] + -1;
            iVar14 = piVar29[7];
            bVar1 = *pbVar28;
            *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
            *(uint *)(iVar14 + 8) = *(int *)(iVar14 + 8) + (uint)bVar1 * 0x100;
            *(undefined1 *)piVar29[7] = 0xb;
code_r0x0c2dffa0:
            if (piVar29[1] == 0) goto LAB_0c2e00b2;
            pbVar28 = (byte *)*piVar29;
            *piVar29 = (int)(pbVar28 + 1);
            piVar29[1] = piVar29[1] + -1;
            piVar29[2] = piVar29[2] + 1;
            *(uint *)(piVar29[7] + 8) = *(int *)(piVar29[7] + 8) + (uint)*pbVar28;
            puVar17 = (undefined1 *)piVar29[7];
            if (*(int *)(puVar17 + 4) == *(int *)(puVar17 + 8)) {
              *puVar17 = 0xc;
code_r0x0c2e01d2:
              *(undefined4 *)(unaff_r7 + 100) = 1;
              return *(undefined4 *)(unaff_r7 + 100);
            }
            *puVar17 = 0xd;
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
    iVar14 = *(int *)(unaff_r7 + 0x54);
    pbVar7 = pbVar28;
  }
  puVar17 = (undefined1 *)(*(code *)piVar29[8])(piVar29[10],1,0x1c);
  if (puVar17 == (undefined1 *)0x0) {
    uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
    *(undefined4 *)(unaff_r11 + 4) = 0;
    *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
    *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
    iVar13 = *piVar29;
    piVar29[1] = *(int *)(unaff_r7 + 0x54);
    iVar14 = -4;
    *piVar29 = (int)pbVar28;
    piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar13));
    goto LAB_0c2e025a;
  }
  *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) >> 3;
  *(int *)(unaff_r7 + 0x50) = *(int *)(unaff_r7 + 0x50) + -3;
  *puVar17 = 0;
  *(undefined2 *)(puVar17 + 0x10) = 0x509;
  *(undefined4 *)(puVar17 + 0x14) = 0x2cd99984;
  *(undefined4 *)(puVar17 + 0x18) = 0x2cd99884;
  *(undefined1 **)(unaff_r11 + 4) = puVar17;
  *unaff_r11 = 6;
LAB_0c2e0a52:
  *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
  iVar14 = *piVar29;
  piVar29[1] = *(int *)(unaff_r7 + 0x54);
  *piVar29 = (int)pbVar28;
  piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar14));
  param_1 = *(undefined1 **)(unaff_r7 + 0x4c);
  *(undefined1 **)(unaff_r11 + 0x34) = param_1;
  puVar17 = *(undefined1 **)(unaff_r11 + 4);
  unaff_r6 = (byte *)*piVar29;
  unaff_r5 = piVar29[1];
  unaff_r4 = *(uint *)(unaff_r11 + 0x1c);
  unaff_r8 = *(uint *)(unaff_r11 + 0x20);
  if (param_1 < *(undefined1 **)(unaff_r11 + 0x30)) {
    puVar8 = *(undefined1 **)(unaff_r11 + 0x30) + (-1 - (int)param_1);
  }
  else {
    puVar8 = (undefined1 *)(*(int *)(unaff_r11 + 0x2c) - (int)param_1);
  }
  uVar15 = *puVar17;
  iVar14 = *(int *)(unaff_r7 + 100);
  *(int **)(unaff_r7 + 0x58) = piVar29;
LAB_0c2e0aa6:
  puVar20 = param_1;
  switch(uVar15) {
  case 0:
FUN_0c2e0cf2:
    do {
      uVar12 = (uint)(byte)puVar17[0x10];
      *puVar17 = 1;
      *(uint *)(puVar17 + 0xc) = uVar12;
      *(undefined4 *)(puVar17 + 8) = *(undefined4 *)(puVar17 + 0x14);
      param_1 = puVar20;
code_r0x0c2e0d08:
      if (unaff_r4 < uVar12) {
        pbVar28 = unaff_r6;
        if (unaff_r5 != 0) {
          while( true ) {
            unaff_r6 = pbVar28 + 1;
            unaff_r5 = unaff_r5 + -1;
            uVar19 = unaff_r4 & 0xff;
            unaff_r4 = unaff_r4 + 8;
            unaff_r8 = unaff_r8 | (uint)*pbVar28 << uVar19;
            if (uVar12 <= unaff_r4) break;
            iVar14 = unaff_r5;
            pbVar28 = unaff_r6;
            if (unaff_r5 == 0) goto LAB_0c2e11f2;
          }
          iVar14 = 0;
          goto LAB_0c2e0c78;
        }
LAB_0c2e1792:
        piVar29 = *(int **)(unaff_r7 + 0x58);
        *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
        *(int *)(unaff_r7 + 100) = iVar14;
        goto LAB_0c2e11fc;
      }
LAB_0c2e0c78:
      uVar12 = unaff_r8 & *(uint *)(uVar12 * 4 + 0x2cd99840);
      iVar13 = *(int *)(puVar17 + 8) + uVar12 * 8;
      bVar1 = *(byte *)(*(int *)(puVar17 + 8) + uVar12 * 8);
      uVar12 = (uint)bVar1;
      unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar13 + 1);
      unaff_r4 = unaff_r4 - *(byte *)(iVar13 + 1);
      if (uVar12 == 0) {
        *(undefined4 *)(puVar17 + 8) = *(undefined4 *)(iVar13 + 4);
        *puVar17 = 6;
FUN_0c2e0cae:
        if (puVar8 == (undefined1 *)0x0) {
          puVar9 = *(undefined1 **)(unaff_r11 + 0x2c);
          puVar20 = param_1;
          if (param_1 == puVar9) {
            puVar8 = *(undefined1 **)(unaff_r11 + 0x30);
            param_1 = *(undefined1 **)(unaff_r11 + 0x28);
            puVar20 = puVar9;
            if (puVar8 != param_1) {
              if (param_1 < puVar8) {
                puVar8 = puVar8 + (-1 - (int)param_1);
              }
              else {
                puVar8 = puVar9 + -(int)param_1;
              }
              puVar20 = param_1;
              if (puVar8 != (undefined1 *)0x0) goto LAB_0c2e0ce6;
            }
          }
          *(undefined1 **)(unaff_r11 + 0x34) = puVar20;
          uVar5 = FUN_0c2dfdc8(unaff_r11,*(undefined4 *)(unaff_r7 + 0x58));
          puVar20 = *(undefined1 **)(unaff_r11 + 0x30);
          param_1 = *(undefined1 **)(unaff_r11 + 0x34);
          if (param_1 < puVar20) {
            puVar9 = *(undefined1 **)(unaff_r11 + 0x2c);
            puVar8 = puVar20 + (-1 - (int)param_1);
          }
          else {
            puVar9 = *(undefined1 **)(unaff_r11 + 0x2c);
            puVar8 = puVar9 + -(int)param_1;
          }
          if ((param_1 == puVar9) &&
             (puVar9 = *(undefined1 **)(unaff_r11 + 0x28), puVar20 != puVar9)) {
            if (puVar9 < puVar20) {
              puVar8 = puVar20 + (-1 - (int)puVar9);
              param_1 = puVar9;
            }
            else {
              puVar8 = param_1 + -(int)puVar9;
              param_1 = puVar9;
            }
          }
          if (puVar8 == (undefined1 *)0x0) {
            *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
            *(uint *)(unaff_r11 + 0x20) = unaff_r8;
            piVar29 = *(int **)(unaff_r7 + 0x58);
            iVar14 = *piVar29;
            piVar29[1] = unaff_r5;
            *piVar29 = (int)unaff_r6;
            piVar29[2] = (int)(unaff_r6 + (piVar29[2] - iVar14));
            *(undefined1 **)(unaff_r11 + 0x34) = param_1;
            iVar14 = FUN_0c2dfdc8(unaff_r11,piVar29,uVar5);
            goto LAB_0c2e0876;
          }
        }
LAB_0c2e0ce6:
        puVar8 = puVar8 + -1;
        puVar20 = param_1 + 1;
        *param_1 = (char)*(undefined4 *)(puVar17 + 8);
LAB_0c2e0cf0:
        iVar14 = 0;
        goto FUN_0c2e0cf2;
      }
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) goto LAB_0c2e1716;
        piVar29 = *(int **)(unaff_r7 + 0x58);
        *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
        *(int *)(unaff_r7 + 100) = iVar14;
        if (-1 < (int)(uVar12 << 0x1a)) {
          *puVar17 = 9;
          piVar29[6] = 0x2cbe77f4;
          *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
          *(uint *)(unaff_r11 + 0x20) = unaff_r8;
          iVar13 = *piVar29;
          piVar29[1] = unaff_r5;
          iVar14 = -3;
          *piVar29 = (int)unaff_r6;
          piVar29[2] = (int)(unaff_r6 + (piVar29[2] - iVar13));
          goto LAB_0c2e0d50;
        }
        *puVar17 = 7;
        goto LAB_0c2e0ecc;
      }
      *(uint *)(puVar17 + 8) = uVar12 & 0xf;
      *(undefined4 *)(puVar17 + 4) = *(undefined4 *)(iVar13 + 4);
      *puVar17 = 2;
FUN_0c2e0f20:
      uVar12 = *(uint *)(puVar17 + 8);
      if (unaff_r4 < uVar12) {
        pbVar28 = unaff_r6;
        if (unaff_r5 == 0) goto LAB_0c2e1792;
        while( true ) {
          unaff_r6 = pbVar28 + 1;
          unaff_r5 = unaff_r5 + -1;
          uVar19 = unaff_r4 & 0xff;
          unaff_r4 = unaff_r4 + 8;
          unaff_r8 = unaff_r8 | (uint)*pbVar28 << uVar19;
          if (uVar12 <= unaff_r4) break;
          iVar14 = unaff_r5;
          pbVar28 = unaff_r6;
          if (unaff_r5 == 0) goto LAB_0c2e11f2;
        }
        iVar14 = 0;
      }
      *puVar17 = 3;
      unaff_r4 = unaff_r4 - uVar12;
      uVar19 = unaff_r8 & *(uint *)(uVar12 * 4 + 0x2cd99840);
      unaff_r8 = unaff_r8 >> (uVar12 & 0xff);
      uVar12 = (uint)(byte)puVar17[0x11];
      *(uint *)(puVar17 + 4) = *(int *)(puVar17 + 4) + uVar19;
      *(uint *)(puVar17 + 0xc) = uVar12;
      *(undefined4 *)(puVar17 + 8) = *(undefined4 *)(puVar17 + 0x18);
LAB_0c2e0e0e:
      if (unaff_r4 < uVar12) {
        pbVar28 = unaff_r6;
        if (unaff_r5 == 0) goto LAB_0c2e1792;
        while( true ) {
          unaff_r6 = pbVar28 + 1;
          unaff_r5 = unaff_r5 + -1;
          uVar19 = unaff_r4 & 0xff;
          unaff_r4 = unaff_r4 + 8;
          unaff_r8 = unaff_r8 | (uint)*pbVar28 << uVar19;
          if (uVar12 <= unaff_r4) break;
          iVar14 = unaff_r5;
          pbVar28 = unaff_r6;
          if (unaff_r5 == 0) goto LAB_0c2e11f2;
        }
        iVar14 = 0;
      }
      uVar12 = unaff_r8 & *(uint *)(uVar12 * 4 + 0x2cd99840);
      iVar13 = *(int *)(puVar17 + 8) + uVar12 * 8;
      bVar1 = *(byte *)(*(int *)(puVar17 + 8) + uVar12 * 8);
      uVar12 = (uint)bVar1;
      unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar13 + 1);
      unaff_r4 = unaff_r4 - *(byte *)(iVar13 + 1);
      if ((bVar1 & 0x10) == 0) goto LAB_0c2e170e;
      *(uint *)(puVar17 + 8) = uVar12 & 0xf;
      *(undefined4 *)(puVar17 + 0xc) = *(undefined4 *)(iVar13 + 4);
      *puVar17 = 4;
FUN_0c2e0e72:
      uVar12 = *(uint *)(puVar17 + 8);
      if (unaff_r4 < uVar12) {
        pbVar28 = unaff_r6;
        if (unaff_r5 == 0) goto LAB_0c2e1792;
        while( true ) {
          unaff_r6 = pbVar28 + 1;
          unaff_r5 = unaff_r5 + -1;
          uVar19 = unaff_r4 & 0xff;
          unaff_r4 = unaff_r4 + 8;
          unaff_r8 = unaff_r8 | (uint)*pbVar28 << uVar19;
          if (uVar12 <= unaff_r4) break;
          iVar14 = unaff_r5;
          pbVar28 = unaff_r6;
          if (unaff_r5 == 0) goto LAB_0c2e11f2;
        }
        iVar14 = 0;
      }
      *puVar17 = 5;
      unaff_r4 = unaff_r4 - uVar12;
      uVar19 = unaff_r8 & *(uint *)(uVar12 * 4 + 0x2cd99840);
      unaff_r8 = unaff_r8 >> (uVar12 & 0xff);
      iVar13 = *(int *)(puVar17 + 0xc) + uVar19;
      *(int *)(puVar17 + 0xc) = iVar13;
      puVar20 = param_1;
LAB_0c2e0d70:
      puVar33 = *(undefined1 **)(unaff_r11 + 0x28);
      puVar9 = puVar20 + -iVar13;
      if (puVar9 < puVar33) {
        do {
          puVar9 = puVar9 + (*(int *)(unaff_r11 + 0x2c) - (int)puVar33);
        } while (puVar9 < puVar33);
      }
      if (*(int *)(puVar17 + 4) != 0) {
        do {
          param_1 = puVar20;
          if (puVar8 == (undefined1 *)0x0) {
            if (*(undefined1 **)(unaff_r11 + 0x2c) == puVar20) {
              puVar8 = *(undefined1 **)(unaff_r11 + 0x30);
              param_1 = *(undefined1 **)(unaff_r11 + 0x28);
              if (puVar8 != param_1) {
                if (param_1 < puVar8) {
                  puVar8 = puVar8 + (-1 - (int)param_1);
                }
                else {
                  puVar8 = puVar20 + -(int)param_1;
                }
                puVar20 = param_1;
                if (puVar8 != (undefined1 *)0x0) goto LAB_0c2e0dce;
              }
            }
            *(undefined1 **)(unaff_r11 + 0x34) = puVar20;
            uVar5 = FUN_0c2dfdc8(unaff_r11,*(undefined4 *)(unaff_r7 + 0x58),iVar14);
            puVar20 = *(undefined1 **)(unaff_r11 + 0x30);
            param_1 = *(undefined1 **)(unaff_r11 + 0x34);
            if (param_1 < puVar20) {
              puVar33 = *(undefined1 **)(unaff_r11 + 0x2c);
              puVar8 = puVar20 + (-1 - (int)param_1);
            }
            else {
              puVar33 = *(undefined1 **)(unaff_r11 + 0x2c);
              puVar8 = puVar33 + -(int)param_1;
            }
            if ((param_1 == puVar33) &&
               (puVar3 = *(undefined1 **)(unaff_r11 + 0x28), param_1 = puVar33, puVar20 != puVar3))
            {
              param_1 = puVar3;
              if (puVar3 < puVar20) {
                puVar8 = puVar20 + (-1 - (int)puVar3);
              }
              else {
                puVar8 = puVar33 + -(int)puVar3;
              }
            }
            if (puVar8 == (undefined1 *)0x0) {
              *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
              *(uint *)(unaff_r11 + 0x20) = unaff_r8;
              piVar29 = *(int **)(unaff_r7 + 0x58);
              iVar14 = *piVar29;
              piVar29[1] = unaff_r5;
              *piVar29 = (int)unaff_r6;
              piVar29[2] = (int)(unaff_r6 + (piVar29[2] - iVar14));
              goto LAB_0c2e086a;
            }
          }
LAB_0c2e0dce:
          puVar8 = puVar8 + -1;
          puVar20 = param_1 + 1;
          *param_1 = *puVar9;
          iVar14 = *(int *)(puVar17 + 4) + -1;
          if (puVar9 + 1 == *(undefined1 **)(unaff_r11 + 0x2c)) {
            puVar9 = *(undefined1 **)(unaff_r11 + 0x28);
            *(int *)(puVar17 + 4) = iVar14;
          }
          else {
            *(int *)(puVar17 + 4) = iVar14;
            puVar9 = puVar9 + 1;
          }
          if (iVar14 == 0) goto LAB_0c2e0cf0;
          iVar14 = 0;
        } while( true );
      }
    } while( true );
  case 1:
    uVar12 = *(uint *)(puVar17 + 0xc);
    goto code_r0x0c2e0d08;
  case 2:
    goto FUN_0c2e0f20;
  case 3:
    uVar12 = *(uint *)(puVar17 + 0xc);
    goto LAB_0c2e0e0e;
  case 4:
    goto FUN_0c2e0e72;
  case 5:
    iVar13 = *(int *)(puVar17 + 0xc);
    goto LAB_0c2e0d70;
  case 6:
    goto FUN_0c2e0cae;
  case 7:
    piVar29 = *(int **)(unaff_r7 + 0x58);
    *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
    *(int *)(unaff_r7 + 100) = iVar14;
LAB_0c2e0ecc:
    if (7 < unaff_r4) {
      unaff_r4 = unaff_r4 - 8;
      unaff_r5 = unaff_r5 + 1;
      unaff_r6 = unaff_r6 + -1;
    }
    uVar5 = *(undefined4 *)(unaff_r7 + 100);
    *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
    iVar14 = FUN_0c2dfdc8(unaff_r11,piVar29,uVar5);
    iVar13 = *(int *)(unaff_r11 + 0x34);
    *(int *)(unaff_r7 + 0x4c) = iVar13;
    if (iVar13 == *(int *)(unaff_r11 + 0x30)) {
      *puVar17 = 8;
      goto LAB_0c2e0d32;
    }
    *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
    *(uint *)(unaff_r11 + 0x20) = unaff_r8;
    piVar29[1] = unaff_r5;
LAB_0c2e1206:
    iVar13 = *piVar29;
    *piVar29 = (int)unaff_r6;
    piVar29[2] = (int)(unaff_r6 + (piVar29[2] - iVar13));
    goto LAB_0c2e0d50;
  case 8:
    goto code_r0x0c2e0d2c;
  case 9:
    piVar29 = *(int **)(unaff_r7 + 0x58);
    goto LAB_0c2e084a;
  default:
    *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
    *(uint *)(unaff_r11 + 0x20) = unaff_r8;
    piVar29 = *(int **)(unaff_r7 + 0x58);
    uVar5 = 0xfffffffe;
    iVar14 = *piVar29;
    *piVar29 = (int)unaff_r6;
    piVar29[1] = unaff_r5;
    piVar29[2] = (int)(unaff_r6 + (piVar29[2] - iVar14));
    goto LAB_0c2e086a;
  }
code_r0x0c2e0168:
  unaff_r11 = *(undefined1 **)(puVar17 + 0x14);
  *(int *)(unaff_r7 + 0x48) = *piVar29;
  uVar12 = *(uint *)(unaff_r11 + 0x30);
  *(int *)(unaff_r7 + 0x54) = piVar29[1];
  uVar19 = *(uint *)(unaff_r11 + 0x34);
  bVar34 = uVar12 <= uVar19;
  if (bVar34) {
    uVar12 = *(uint *)(unaff_r11 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r11 + 0x20);
  uVar5 = *(undefined4 *)(unaff_r11 + 0x1c);
  if (!bVar34) {
    uVar12 = uVar12 - uVar19;
  }
  *(uint *)(unaff_r7 + 0x4c) = uVar19;
  if (bVar34) {
    uVar12 = uVar12 - uVar19;
  }
  uVar15 = *unaff_r11;
  pbVar28 = *(byte **)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x50) = uVar5;
  if (!bVar34) {
    uVar12 = uVar12 - 1;
  }
  do {
    switch(uVar15) {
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
        iVar13 = *piVar29;
        iVar14 = *(int *)(unaff_r7 + 100);
        goto LAB_0c2e043c;
      }
      if (uVar12 == 0) {
        if (*(int *)(unaff_r11 + 0x2c) == *(int *)(unaff_r7 + 0x4c)) {
          uVar12 = *(uint *)(unaff_r11 + 0x30);
          uVar19 = *(uint *)(unaff_r11 + 0x28);
          if (uVar12 != uVar19) {
            if (uVar19 < uVar12) {
              uVar12 = (uVar12 - uVar19) - 1;
            }
            else {
              uVar12 = *(int *)(unaff_r7 + 0x4c) - uVar19;
            }
            *(uint *)(unaff_r7 + 0x4c) = uVar19;
            if (uVar12 != 0) goto LAB_0c2e0bf0;
          }
        }
        uVar5 = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
        iVar14 = FUN_0c2dfdc8(unaff_r11,piVar29,uVar5);
        uVar12 = *(uint *)(unaff_r11 + 0x34);
        uVar19 = *(uint *)(unaff_r11 + 0x30);
        *(uint *)(unaff_r7 + 0x4c) = uVar12;
        if (uVar12 < uVar19) {
          iVar13 = *(int *)(unaff_r11 + 0x2c);
          uVar12 = (uVar19 - uVar12) - 1;
        }
        else {
          iVar13 = *(int *)(unaff_r11 + 0x2c);
          uVar12 = iVar13 - uVar12;
        }
        if (*(int *)(unaff_r7 + 0x4c) == iVar13) {
          uVar6 = *(uint *)(unaff_r11 + 0x28);
          *(uint *)(unaff_r7 + 0x4c) = uVar6;
          if (uVar19 == uVar6) {
            *(int *)(unaff_r7 + 0x4c) = iVar13;
          }
          else if (uVar6 < uVar19) {
            uVar12 = (uVar19 - uVar6) - 1;
          }
          else {
            uVar12 = iVar13 - *(int *)(unaff_r7 + 0x4c);
          }
        }
        if (uVar12 == 0) {
          *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
          *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
          piVar29[1] = *(int *)(unaff_r7 + 0x54);
          iVar13 = *piVar29;
          goto LAB_0c2e043c;
        }
      }
LAB_0c2e0bf0:
      uVar6 = *(uint *)(unaff_r7 + 0x54);
      iVar14 = *(int *)(unaff_r7 + 0x4c);
      uVar19 = *(uint *)(unaff_r11 + 4);
      if (uVar6 <= *(uint *)(unaff_r11 + 4)) {
        uVar19 = uVar6;
      }
      if (uVar12 <= uVar19) {
        uVar19 = uVar12;
      }
      func_0x0c595e30(iVar14,pbVar28,uVar19);
      *(uint *)(unaff_r7 + 0x4c) = iVar14 + uVar19;
      iVar14 = *(int *)(unaff_r11 + 4);
      pbVar28 = pbVar28 + uVar19;
      *(uint *)(unaff_r7 + 0x54) = uVar6 - uVar19;
      uVar12 = uVar12 - uVar19;
      *(uint *)(unaff_r11 + 4) = iVar14 - uVar19;
      if (iVar14 - uVar19 == 0) {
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
      uVar15 = *unaff_r11;
      break;
    case 3:
      goto code_r0x0c2e0aee;
    case 4:
      uVar12 = *(uint *)(unaff_r11 + 8);
      if ((*(uint *)(unaff_r11 + 4) >> 10) + 4 <= uVar12) goto joined_r0x0c2e04cc;
      goto LAB_0c2e0470;
    case 5:
      uVar6 = *(uint *)(unaff_r11 + 8);
      uVar19 = *(uint *)(unaff_r11 + 4) & 0x1f;
      uVar24 = (*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b;
      uVar12 = uVar19 + 0x102 + uVar24;
      if (uVar12 <= uVar6) goto LAB_0c2e0376;
      iVar13 = *(int *)(unaff_r7 + 0x54);
      uVar23 = *(uint *)(unaff_r7 + 0x58);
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
      iVar14 = *piVar29;
      goto LAB_0c2e0830;
    default:
      *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
      piVar29[1] = *(int *)(unaff_r7 + 0x54);
      iVar14 = *piVar29;
      *piVar29 = (int)pbVar28;
      piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar14));
      iVar14 = -2;
      goto LAB_0c2e025a;
    }
  } while( true );
code_r0x0c2e0aee:
  uVar12 = *(uint *)(unaff_r7 + 0x50);
  if (uVar12 < 0xe) {
    if (*(int *)(unaff_r7 + 0x54) == 0) {
      uVar19 = *(uint *)(unaff_r7 + 0x50);
LAB_0c2e1758:
      uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
      iVar14 = *(int *)(unaff_r7 + 100);
      *(uint *)(unaff_r11 + 0x1c) = uVar19;
      *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
      iVar13 = *piVar29;
      piVar29[1] = 0;
      *piVar29 = (int)pbVar28;
      piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar13));
      goto LAB_0c2e025a;
    }
    iVar14 = *(int *)(unaff_r7 + 0x54) + -1;
    uVar19 = uVar12 + 8;
    uVar12 = *(uint *)(unaff_r7 + 0x58) | (uint)*pbVar28 << (uVar12 & 0xff);
    *(uint *)(unaff_r7 + 0x58) = uVar12;
    if (uVar19 < 0xe) {
      if (iVar14 == 0) {
        *(undefined4 *)(unaff_r7 + 100) = 0;
        pbVar28 = pbVar28 + 1;
        goto LAB_0c2e1758;
      }
      *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) + -2;
      uVar12 = uVar12 | (uint)pbVar28[1] << (uVar19 & 0xff);
      *(uint *)(unaff_r7 + 0x58) = uVar12;
      uVar19 = *(int *)(unaff_r7 + 0x50) + 0x10;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      pbVar28 = pbVar28 + 2;
    }
    else {
      *(int *)(unaff_r7 + 0x54) = iVar14;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      pbVar28 = pbVar28 + 1;
    }
  }
  else {
    uVar19 = *(uint *)(unaff_r7 + 0x50);
    uVar12 = *(uint *)(unaff_r7 + 0x58);
  }
  *(uint *)(unaff_r11 + 4) = uVar12 & 0x3fff;
  if ((0x1d < (uVar12 & 0x1f)) || (uVar6 = ((uVar12 & 0x3fff) << 0x16) >> 0x1b, 0x1d < uVar6)) {
    *unaff_r11 = 9;
    piVar29[6] = _FUN_0c2e1a0c;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
    *(uint *)(unaff_r11 + 0x1c) = uVar19;
    *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
    iVar13 = *piVar29;
    piVar29[1] = *(int *)(unaff_r7 + 0x54);
    *piVar29 = (int)pbVar28;
    iVar14 = -3;
    piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar13));
    goto LAB_0c2e025a;
  }
  iVar14 = (*(code *)piVar29[8])(piVar29[10],(uVar12 & 0x1f) + 0x102 + uVar6,4);
  *(int *)(unaff_r11 + 0xc) = iVar14;
  if (iVar14 == 0) {
    uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
    *(uint *)(unaff_r11 + 0x1c) = uVar19;
    *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
    iVar13 = *piVar29;
    piVar29[1] = *(int *)(unaff_r7 + 0x54);
    iVar14 = -4;
    *piVar29 = (int)pbVar28;
    piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar13));
    goto LAB_0c2e025a;
  }
  uVar12 = 0;
  *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) >> 0xe;
  *(uint *)(unaff_r7 + 0x50) = uVar19 - 0xe;
  *unaff_r11 = 4;
  *(undefined4 *)(unaff_r11 + 8) = 0;
LAB_0c2e0470:
  iVar13 = *(int *)(unaff_r7 + 0x54);
  uVar6 = *(uint *)(unaff_r7 + 0x58);
  uVar19 = *(uint *)(unaff_r7 + 0x50);
  iVar14 = *(int *)(unaff_r7 + 100);
  pbVar7 = pbVar28;
  do {
    pbVar28 = pbVar7;
    if (uVar19 < 3) {
      if (iVar13 == 0) {
        *(uint *)(unaff_r11 + 0x1c) = uVar19;
        *(byte **)(unaff_r7 + 0x48) = pbVar7;
        *(uint *)(unaff_r7 + 0x50) = uVar19;
        *(uint *)(unaff_r11 + 0x20) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x54) = 0;
        *(uint *)(unaff_r7 + 0x58) = uVar6;
        *(int *)(unaff_r7 + 100) = iVar14;
        piVar29[1] = 0;
        goto LAB_0c2e0436;
      }
      iVar14 = 0;
      pbVar28 = pbVar7 + 1;
      iVar13 = iVar13 + -1;
      uVar6 = uVar6 | (uint)*pbVar7 << (uVar19 & 0xff);
      uVar19 = uVar19 + 8;
    }
    iVar16 = *(int *)(uVar12 * 4 + 0x2cd997f4);
    *(uint *)(unaff_r11 + 8) = uVar12 + 1;
    *(uint *)(*(int *)(unaff_r11 + 0xc) + iVar16 * 4) = uVar6 & 7;
    uVar12 = *(uint *)(unaff_r11 + 8);
    uVar19 = uVar19 - 3;
    uVar6 = uVar6 >> 3;
    pbVar7 = pbVar28;
  } while (uVar12 < (*(uint *)(unaff_r11 + 4) >> 10) + 4);
  *(int *)(unaff_r7 + 0x54) = iVar13;
  *(uint *)(unaff_r7 + 0x58) = uVar6;
  *(uint *)(unaff_r7 + 0x50) = uVar19;
  *(int *)(unaff_r7 + 100) = iVar14;
joined_r0x0c2e04cc:
  while (uVar12 < 0x13) {
    iVar14 = *(int *)(uVar12 * 4 + 0x2cd997f4);
    *(uint *)(unaff_r11 + 8) = uVar12 + 1;
    *(undefined4 *)(*(int *)(unaff_r11 + 0xc) + iVar14 * 4) = 0;
    uVar12 = *(uint *)(unaff_r11 + 8);
  }
  *(undefined4 *)(unaff_r11 + 0x10) = 7;
  pcVar18 = (code *)piVar29[8];
  iVar14 = piVar29[10];
  piVar22 = *(int **)(unaff_r11 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r11 + 0x24);
  iVar14 = (*pcVar18)(iVar14,0x13,4);
  if (iVar14 != 0) {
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
    piVar2 = piVar22;
    do {
      piVar4 = piVar2 + 1;
      iVar13 = unaff_r7 + 0x130 + *piVar2 * 4;
      *(int *)(iVar13 + -0x80) = *(int *)(iVar13 + -0x80) + 1;
      piVar2 = piVar4;
    } while (piVar22 + 0x13 != piVar4);
    if (*(int *)(unaff_r7 + 0xb0) == 0x13) {
      *(byte **)(unaff_r7 + 0x48) = pbVar28;
      *(undefined4 *)(unaff_r11 + 0x10) = 0;
      *(undefined4 *)(unaff_r11 + 0x14) = 0;
      pcVar18 = (code *)piVar29[9];
      iVar13 = piVar29[10];
LAB_0c2e1826:
      piVar29[6] = 0x2cbf47bc;
      (*pcVar18)(iVar13,iVar14);
    }
    else {
      uVar12 = *(uint *)(unaff_r11 + 0x10);
      *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0xb4);
      if (*(int *)(unaff_r7 + 0xb4) == 0) {
        if (*(int *)(unaff_r7 + 0xb8) != 0) {
          uVar19 = 2;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xbc) != 0) {
          uVar19 = 3;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xc0) != 0) {
          uVar19 = 4;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xc4) != 0) {
          uVar19 = 5;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 200) != 0) {
          uVar19 = 6;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xcc) != 0) {
          uVar19 = 7;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xd0) != 0) {
          uVar19 = 8;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xd4) != 0) {
          uVar19 = 9;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xd8) != 0) {
          uVar19 = 10;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xdc) != 0) {
          uVar19 = 0xb;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xe0) != 0) {
          uVar19 = 0xc;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xe4) != 0) {
          uVar19 = 0xd;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xe8) != 0) {
          uVar19 = 0xe;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xec) == 0) {
          if (uVar12 < 0x10) {
            uVar12 = 0x10;
          }
          uVar19 = 0x10;
          *(undefined4 *)(unaff_r7 + 0x48) = 0x10;
          iVar13 = 0x10000;
          goto LAB_0c2e0614;
        }
        uVar19 = 0xf;
        if (uVar12 < 0xf) {
          uVar12 = 0xf;
        }
        uVar6 = 0xf;
        *(undefined4 *)(unaff_r7 + 0x48) = 0xf;
LAB_0c2e1a64:
        if (uVar6 <= uVar12) {
          uVar12 = uVar6;
        }
        *(uint *)(unaff_r7 + 0x30) = uVar6;
        *(uint *)(unaff_r11 + 0x10) = uVar12;
        iVar13 = 1 << uVar19;
        *(uint *)(unaff_r7 + 0x38) = uVar12;
        if (uVar6 <= uVar19) goto LAB_0c2e0694;
        iVar13 = iVar13 - *(int *)(unaff_r7 + uVar19 * 4 + 0xb0);
        if (-1 < iVar13) {
          iVar13 = iVar13 * 2;
          if (uVar19 + 1 < uVar6) {
            iVar16 = unaff_r7 + 0x130;
            iVar13 = iVar13 - *(int *)(iVar16 + (uVar19 + 1) * 4 + -0x80);
            if (iVar13 < 0) goto LAB_0c2e1746;
            iVar13 = iVar13 * 2;
            if (uVar19 + 2 < uVar6) {
              iVar13 = iVar13 - *(int *)(iVar16 + (uVar19 + 2) * 4 + -0x80);
              if (iVar13 < 0) goto LAB_0c2e1746;
              iVar13 = iVar13 * 2;
              if (uVar19 + 3 < uVar6) {
                iVar13 = iVar13 - *(int *)(iVar16 + (uVar19 + 3) * 4 + -0x80);
                if (iVar13 < 0) goto LAB_0c2e1746;
                iVar13 = iVar13 * 2;
                if (uVar19 + 4 < uVar6) {
                  iVar13 = iVar13 - *(int *)(iVar16 + (uVar19 + 4) * 4 + -0x80);
                  if (iVar13 < 0) goto LAB_0c2e1746;
                  iVar13 = iVar13 * 2;
                  if (uVar19 + 5 < uVar6) {
                    iVar13 = iVar13 - *(int *)(iVar16 + (uVar19 + 5) * 4 + -0x80);
                    if (iVar13 < 0) goto LAB_0c2e1746;
                    iVar13 = iVar13 * 2;
                    if (uVar19 + 6 < uVar6) {
                      iVar13 = iVar13 - *(int *)(iVar16 + (uVar19 + 6) * 4 + -0x80);
                      if (iVar13 < 0) goto LAB_0c2e1746;
                      iVar13 = iVar13 * 2;
                      if (uVar19 + 7 < uVar6) {
                        iVar13 = iVar13 - *(int *)(iVar16 + (uVar19 + 7) * 4 + -0x80);
                        if (iVar13 < 0) goto LAB_0c2e1746;
                        iVar13 = iVar13 * 2;
                        if (uVar19 + 8 < uVar6) {
                          iVar13 = iVar13 - *(int *)(iVar16 + (uVar19 + 8) * 4 + -0x80);
                          if (iVar13 < 0) goto LAB_0c2e1746;
                          iVar13 = iVar13 * 2;
                          if (uVar19 + 9 < uVar6) {
                            iVar13 = iVar13 - *(int *)(iVar16 + (uVar19 + 9) * 4 + -0x80);
                            if (iVar13 < 0) goto LAB_0c2e1746;
                            iVar13 = iVar13 * 2;
                            if (uVar19 + 10 < uVar6) {
                              iVar13 = iVar13 - *(int *)(iVar16 + (uVar19 + 10) * 4 + -0x80);
                              if (iVar13 < 0) goto LAB_0c2e1746;
                              iVar13 = iVar13 * 2;
                              if (uVar19 + 0xb < uVar6) {
                                iVar13 = iVar13 - *(int *)(iVar16 + (uVar19 + 0xb) * 4 + -0x80);
                                if (iVar13 < 0) goto LAB_0c2e1746;
                                iVar13 = iVar13 * 2;
                                if (uVar19 + 0xc < uVar6) {
                                  iVar13 = iVar13 - *(int *)(iVar16 + (uVar19 + 0xc) * 4 + -0x80);
                                  if (iVar13 < 0) goto LAB_0c2e1746;
                                  iVar13 = iVar13 * 2;
                                  if (uVar19 == 1) {
                                    uVar19 = 0xe;
                                  }
                                  else {
                                    uVar19 = 0xf;
                                  }
                                  if (uVar19 < uVar6) {
                                    iVar13 = iVar13 - *(int *)(unaff_r7 + 0xe8);
                                    if (iVar13 < 0) goto LAB_0c2e1746;
                                    uVar6 = 0xf;
                                    iVar13 = iVar13 * 2;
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
        uVar19 = 1;
LAB_0c2e1a36:
        if (uVar12 < uVar19) {
          uVar12 = uVar19;
        }
        *(uint *)(unaff_r7 + 0x48) = uVar19;
        if (*(int *)(unaff_r7 + 0xec) != 0) {
          uVar6 = 0xf;
          goto LAB_0c2e1a64;
        }
        iVar13 = 1 << uVar19;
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
          uVar12 = 0;
          uVar6 = 0;
        }
        else if (uVar12 == 1) {
          *(undefined4 *)(unaff_r11 + 0x10) = 1;
          iVar13 = 1 << uVar19;
          *(undefined4 *)(unaff_r7 + 0x38) = 1;
          *(undefined4 *)(unaff_r7 + 0x30) = 1;
          uVar6 = 1;
        }
        else {
          uVar6 = 1;
          uVar12 = 1;
          *(undefined4 *)(unaff_r11 + 0x10) = 1;
          *(undefined4 *)(unaff_r7 + 0x30) = 1;
          *(undefined4 *)(unaff_r7 + 0x38) = 1;
        }
LAB_0c2e0694:
        iVar16 = unaff_r7 + 0x130 + uVar6 * 4;
        iVar10 = iVar13 - *(int *)(iVar16 + -0x80);
        *(int *)(unaff_r7 + 0xc) = iVar10;
        if (-1 < iVar10) {
          *(int *)(iVar16 + -0x80) = iVar13;
          iVar16 = 0;
          iVar13 = uVar6 - 1;
          *(undefined4 *)(unaff_r7 + 0xf4) = 0;
          if (iVar13 != 0) {
            piVar2 = (int *)(unaff_r7 + 0xf8);
            piVar4 = (int *)(unaff_r7 + 0xb4);
            do {
              iVar13 = iVar13 + -1;
              iVar16 = iVar16 + *piVar4;
              *piVar2 = iVar16;
              piVar2 = piVar2 + 1;
              piVar4 = piVar4 + 1;
            } while (iVar13 != 0);
          }
          iVar13 = 0;
          do {
            if (*piVar22 != 0) {
              iVar10 = unaff_r7 + 0x130 + *piVar22 * 4;
              iVar16 = *(int *)(iVar10 + -0x40);
              *(int *)(iVar14 + iVar16 * 4) = iVar13;
              *(int *)(iVar10 + -0x40) = iVar16 + 1;
            }
            iVar13 = iVar13 + 1;
            piVar22 = piVar22 + 1;
          } while (iVar13 != 0x13);
          iVar13 = 0;
          iVar16 = *(int *)(unaff_r7 + *(int *)(unaff_r7 + 0x30) * 4 + 0xf0);
          uVar19 = -uVar12;
          *(undefined4 *)(unaff_r7 + 0xf0) = 0;
          *(undefined4 *)(unaff_r7 + 0x74) = 0;
          if (*(int *)(unaff_r7 + 0x48) <= *(int *)(unaff_r7 + 0x30)) {
            *(int *)(unaff_r7 + 8) = iVar14 + iVar16 * 4;
            *(int *)(unaff_r7 + 0x20) = unaff_r7 + 0xb0 + *(int *)(unaff_r7 + 0x48) * 4;
            *(undefined1 **)(unaff_r7 + 0x2c) = unaff_r11;
            iVar16 = -1;
            uVar23 = 0;
            uVar24 = 0;
            uVar30 = 0;
            *(int *)(unaff_r7 + 0x1c) = iVar14;
            *(undefined4 *)(unaff_r7 + 0x40) = 0;
            do {
              iVar10 = **(int **)(unaff_r7 + 0x20);
              *(int *)(unaff_r7 + 0x44) = iVar10;
              *(int **)(unaff_r7 + 0x20) = *(int **)(unaff_r7 + 0x20) + 1;
              if (iVar10 != 0) {
                *(int *)(unaff_r7 + 0x14) = iVar14;
                *(byte **)(unaff_r7 + 0x18) = pbVar28;
                *(int *)(unaff_r7 + 0x24) = 1 << (*(int *)(unaff_r7 + 0x48) - 1U & 0xff);
                *(uint *)(unaff_r7 + 4) = uVar6;
                *(int **)(unaff_r7 + 0x10) = piVar29;
                do {
                  uVar6 = uVar19 + uVar12;
                  iVar14 = iVar16;
                  if ((int)uVar6 < *(int *)(unaff_r7 + 0x48)) {
                    puVar32 = *(uint **)(unaff_r7 + 0x20);
                    uVar11 = *(int *)(unaff_r7 + 0x48) - uVar6;
                    *(uint *)(unaff_r7 + 0x28) = uVar23;
                    uVar27 = *(int *)(unaff_r7 + 0x30) - uVar6;
                    uVar23 = uVar30;
                    piVar29 = (int *)(unaff_r7 + 0x74 + iVar16 * 4);
                    do {
                      uVar19 = uVar6;
                      uVar24 = 1 << (uVar11 & 0xff);
                      iVar14 = iVar14 + 1;
                      uVar6 = uVar11;
                      if (*(uint *)(unaff_r7 + 0x44) < uVar24) {
                        uVar30 = *(uint *)(unaff_r7 + 0x38);
                        if (uVar27 <= *(uint *)(unaff_r7 + 0x38)) {
                          uVar30 = uVar27;
                        }
                        *(uint *)(unaff_r7 + 0x34) = uVar30;
                        if (uVar11 < uVar30) {
                          uVar6 = uVar11 + 1;
                          if (uVar6 < uVar30) {
                            iVar13 = uVar24 - *(int *)(unaff_r7 + 0x44);
                            if (*puVar32 < (uint)(iVar13 * 2)) {
                              uVar24 = *(uint *)(unaff_r7 + 0x34);
                              uVar6 = uVar11 + 2;
                              iVar13 = iVar13 * 2 - *puVar32;
                              if (uVar6 < uVar24) {
                                if (puVar32[1] < (uint)(iVar13 * 2)) {
                                  uVar6 = uVar11 + 3;
                                  iVar13 = iVar13 * 2 - puVar32[1];
                                  if (uVar6 < uVar24) {
                                    if (puVar32[2] < (uint)(iVar13 * 2)) {
                                      uVar6 = uVar11 + 4;
                                      iVar13 = iVar13 * 2 - puVar32[2];
                                      if (uVar6 < uVar24) {
                                        if (puVar32[3] < (uint)(iVar13 * 2)) {
                                          uVar6 = uVar11 + 5;
                                          iVar13 = iVar13 * 2 - puVar32[3];
                                          if (uVar6 < uVar24) {
                                            if (puVar32[4] < (uint)(iVar13 * 2)) {
                                              uVar6 = uVar11 + 6;
                                              iVar13 = iVar13 * 2 - puVar32[4];
                                              if (uVar6 < uVar24) {
                                                if (puVar32[5] < (uint)(iVar13 * 2)) {
                                                  uVar6 = uVar11 + 7;
                                                  iVar13 = iVar13 * 2 - puVar32[5];
                                                  if (uVar6 < uVar24) {
                                                    if (puVar32[6] < (uint)(iVar13 * 2)) {
                                                      uVar6 = uVar11 + 8;
                                                      iVar13 = iVar13 * 2 - puVar32[6];
                                                      if (uVar6 < uVar24) {
                                                        if (puVar32[7] < (uint)(iVar13 * 2)) {
                                                          uVar6 = uVar11 + 9;
                                                          iVar13 = iVar13 * 2 - puVar32[7];
                                                          if (uVar6 < uVar24) {
                                                            if (puVar32[8] < (uint)(iVar13 * 2)) {
                                                              uVar6 = uVar11 + 10;
                                                              iVar13 = iVar13 * 2 - puVar32[8];
                                                              if (uVar6 < uVar24) {
                                                                if (puVar32[9] < (uint)(iVar13 * 2))
                                                                {
                                                                  uVar6 = uVar11 + 0xb;
                                                                  iVar13 = iVar13 * 2 - puVar32[9];
                                                                  if (uVar6 < uVar24) {
                                                                    if (puVar32[10] <
                                                                        (uint)(iVar13 * 2)) {
                                                                      uVar6 = uVar11 + 0xc;
                                                                      iVar13 = iVar13 * 2 -
                                                                               puVar32[10];
                                                                      if (uVar6 < uVar24) {
                                                                        if (puVar32[0xb] <
                                                                            (uint)(iVar13 * 2)) {
                                                                          uVar6 = uVar11 + 0xd;
                                                                          if (uVar6 < uVar24) {
                                                                            if (puVar32[0xc] <
                                                                                (iVar13 * 2 -
                                                                                puVar32[0xb]) * 2) {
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
                          uVar24 = 1 << (uVar6 & 0xff);
                        }
                      }
                      uVar30 = uVar23 + uVar24;
                      if (0x5a0 < uVar30) {
                        unaff_r11 = *(undefined1 **)(unaff_r7 + 0x2c);
                        *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x18);
                        piVar29 = *(int **)(unaff_r7 + 0x10);
                        iVar14 = *(int *)(unaff_r7 + 0x14);
                        goto LAB_0c2e16c8;
                      }
                      iVar13 = *(int *)(unaff_r7 + 0x3c) + uVar23 * 8;
                      piVar29[1] = iVar13;
                      if (iVar14 == 0) {
                        *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14) = iVar13;
                      }
                      else {
                        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x28);
                        *(undefined4 *)(unaff_r7 + 0xf0 + iVar14 * 4) =
                             *(undefined4 *)(unaff_r7 + 0x28);
                        *(int *)(unaff_r7 + 0x34) = *piVar29;
                        uVar23 = *(uint *)(unaff_r7 + 0x40) >> (uVar19 - uVar12 & 0xff);
                        iVar16 = *(int *)(unaff_r7 + 0x34);
                        *(char *)(iVar16 + uVar23 * 8) = (char)uVar6;
                        iVar10 = (iVar13 - iVar16 >> 3) - uVar23;
                        iVar16 = iVar16 + uVar23 * 8;
                        *(int *)(unaff_r7 + 0x40) = iVar10;
                        *(char *)(iVar16 + 1) = (char)uVar12;
                        *(int *)(iVar16 + 4) = iVar10;
                      }
                      uVar11 = uVar11 - uVar12;
                      uVar27 = uVar27 - uVar12;
                      uVar23 = uVar30;
                      uVar6 = uVar19 + uVar12;
                      piVar29 = piVar29 + 1;
                    } while ((int)(uVar19 + uVar12) < *(int *)(unaff_r7 + 0x48));
                    uVar23 = *(uint *)(unaff_r7 + 0x28);
                  }
                  puVar32 = *(uint **)(unaff_r7 + 0x1c);
                  uVar6 = *(int *)(unaff_r7 + 0x48) - uVar19;
                  *(uint *)(unaff_r7 + 0x34) = uVar6 & 0xff;
                  if (puVar32 < *(uint **)(unaff_r7 + 8)) {
                    uVar11 = *puVar32;
                    *(uint *)(unaff_r7 + 0x40) = uVar11;
                    *(uint **)(unaff_r7 + 0x1c) = puVar32 + 1;
                    if (uVar11 < 0x13) {
                      cVar31 = '\0';
                    }
                    else {
                      uVar5 = *(undefined4 *)(uVar11 * 4 + -0x4c);
                      cVar31 = (char)uVar5 + 'P';
                      *(undefined4 *)(unaff_r7 + 0x40) = uVar5;
                    }
                  }
                  else {
                    cVar31 = -0x40;
                  }
                  uVar11 = uVar23 >> (uVar19 & 0xff);
                  if (uVar11 < uVar24) {
                    *(uint *)(unaff_r7 + 0x28) = uVar19;
                    do {
                      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
                      *(char *)(iVar13 + uVar11 * 8) = cVar31;
                      *(char *)(iVar13 + 1 + uVar11 * 8) = (char)uVar5;
                      *(undefined4 *)(iVar13 + 4 + uVar11 * 8) = *(undefined4 *)(unaff_r7 + 0x40);
                      uVar11 = uVar11 + (1 << (uVar6 & 0xff));
                    } while (uVar11 < uVar24);
                    uVar19 = *(uint *)(unaff_r7 + 0x28);
                  }
                  uVar6 = *(uint *)(unaff_r7 + 0x24);
                  if ((uVar6 & uVar23) != 0) {
                    uVar6 = *(uint *)(unaff_r7 + 0x24);
                    do {
                      uVar23 = uVar23 ^ uVar6;
                      uVar6 = uVar6 >> 1;
                    } while ((uVar23 & uVar6) != 0);
                  }
                  uVar23 = uVar23 ^ uVar6;
                  iVar16 = iVar14;
                  if (((1 << (uVar19 & 0xff)) - 1U & uVar23) !=
                      *(uint *)(unaff_r7 + iVar14 * 4 + 0xf0)) {
                    iVar16 = iVar14 + -1;
                    uVar19 = uVar19 - uVar12;
                    if (*(uint *)(unaff_r7 + iVar16 * 4 + 0xf0) !=
                        ((1 << (uVar19 & 0xff)) - 1U & uVar23)) {
                      iVar16 = iVar14 + -2;
                      uVar19 = uVar19 - uVar12;
                      if (*(uint *)(unaff_r7 + iVar16 * 4 + 0xf0) !=
                          ((1 << (uVar19 & 0xff)) - 1U & uVar23)) {
                        iVar16 = iVar14 + -3;
                        uVar19 = uVar19 - uVar12;
                        if (*(uint *)(unaff_r7 + iVar16 * 4 + 0xf0) !=
                            ((1 << (uVar19 & 0xff)) - 1U & uVar23)) {
                          iVar16 = iVar14 + -4;
                          uVar19 = uVar19 - uVar12;
                          if (*(uint *)(unaff_r7 + iVar16 * 4 + 0xf0) !=
                              ((1 << (uVar19 & 0xff)) - 1U & uVar23)) {
                            iVar16 = iVar14 + -5;
                            uVar19 = uVar19 - uVar12;
                            if (*(uint *)(unaff_r7 + iVar16 * 4 + 0xf0) !=
                                ((1 << (uVar19 & 0xff)) - 1U & uVar23)) {
                              iVar16 = iVar14 + -6;
                              uVar19 = uVar19 - uVar12;
                              if (*(uint *)(unaff_r7 + iVar16 * 4 + 0xf0) !=
                                  ((1 << (uVar19 & 0xff)) - 1U & uVar23)) {
                                iVar16 = iVar14 + -7;
                                uVar19 = uVar19 - uVar12;
                                if (*(uint *)(unaff_r7 + iVar16 * 4 + 0xf0) !=
                                    ((1 << (uVar19 & 0xff)) - 1U & uVar23)) {
                                  iVar16 = iVar14 + -8;
                                  uVar19 = uVar19 - uVar12;
                                  if (*(uint *)(unaff_r7 + iVar16 * 4 + 0xf0) !=
                                      ((1 << (uVar19 & 0xff)) - 1U & uVar23)) {
                                    iVar16 = iVar14 + -9;
                                    uVar19 = uVar19 - uVar12;
                                    if (*(uint *)(unaff_r7 + iVar16 * 4 + 0xf0) !=
                                        ((1 << (uVar19 & 0xff)) - 1U & uVar23)) {
                                      iVar16 = iVar14 + -10;
                                      iVar10 = unaff_r7 + 0x130;
                                      uVar19 = uVar19 - uVar12;
                                      if (*(uint *)(iVar10 + iVar16 * 4 + -0x40) !=
                                          ((1 << (uVar19 & 0xff)) - 1U & uVar23)) {
                                        iVar16 = iVar14 + -0xb;
                                        uVar19 = uVar19 - uVar12;
                                        if (*(uint *)(iVar10 + iVar16 * 4 + -0x40) !=
                                            ((1 << (uVar19 & 0xff)) - 1U & uVar23)) {
                                          iVar16 = iVar14 + -0xc;
                                          uVar19 = uVar19 - uVar12;
                                          if (*(uint *)(iVar10 + iVar16 * 4 + -0x40) !=
                                              ((1 << (uVar19 & 0xff)) - 1U & uVar23)) {
                                            iVar16 = iVar14 + -0xd;
                                            uVar19 = uVar19 - uVar12;
                                            if (*(uint *)(iVar10 + iVar16 * 4 + -0x40) !=
                                                ((1 << (uVar19 & 0xff)) - 1U & uVar23)) {
                                              iVar16 = iVar14 + -0xe;
                                              uVar19 = uVar19 - uVar12;
                                              if (*(uint *)(iVar10 + iVar16 * 4 + -0x40) !=
                                                  ((1 << (uVar19 & 0xff)) - 1U & uVar23)) {
                                                uVar19 = uVar19 - uVar12;
                                                iVar16 = iVar14 + -0xf;
                                                if (*(uint *)(iVar10 + iVar16 * 4 + -0x40) !=
                                                    ((1 << (uVar19 & 0xff)) - 1U & uVar23)) {
                                                  iVar16 = iVar14 + -0x10;
                                                  uVar19 = uVar19 - uVar12;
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
                  iVar14 = *(int *)(unaff_r7 + 0x44) + -1;
                  *(int *)(unaff_r7 + 0x44) = iVar14;
                } while (iVar14 != 0);
                uVar6 = *(uint *)(unaff_r7 + 4);
                piVar29 = *(int **)(unaff_r7 + 0x10);
                iVar14 = *(int *)(unaff_r7 + 0x14);
                pbVar28 = *(byte **)(unaff_r7 + 0x18);
              }
              iVar10 = *(int *)(unaff_r7 + 0x48) + 1;
              *(int *)(unaff_r7 + 0x48) = iVar10;
            } while (iVar10 <= *(int *)(unaff_r7 + 0x30));
            unaff_r11 = *(undefined1 **)(unaff_r7 + 0x2c);
          }
          if ((*(int *)(unaff_r7 + 0xc) == 0) || (uVar6 == 1)) {
            pcVar18 = (code *)piVar29[9];
            iVar13 = piVar29[10];
            if (*(int *)(unaff_r11 + 0x10) != 0) {
              (*pcVar18)(iVar13,iVar14);
              iVar13 = *(int *)(unaff_r7 + 0x54);
              uVar23 = *(uint *)(unaff_r7 + 0x58);
              uVar6 = 0;
              *unaff_r11 = 5;
              uVar30 = *(uint *)(unaff_r7 + 0x50);
              *(undefined4 *)(unaff_r11 + 8) = 0;
              uVar12 = (*(uint *)(unaff_r11 + 4) & 0x1f) + 0x102 +
                       ((*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b);
LAB_0c2e02fa:
              uVar19 = *(uint *)(unaff_r11 + 0x10);
              if (uVar30 < uVar19) {
                pbVar7 = pbVar28;
                if (iVar13 != 0) {
                  while( true ) {
                    pbVar28 = pbVar7 + 1;
                    iVar13 = iVar13 + -1;
                    uVar24 = uVar30 & 0xff;
                    uVar30 = uVar30 + 8;
                    uVar23 = uVar23 | (uint)*pbVar7 << uVar24;
                    if (uVar19 <= uVar30) break;
                    pbVar7 = pbVar28;
                    if (iVar13 == 0) goto LAB_0c2e1168;
                  }
                  *(undefined4 *)(unaff_r7 + 100) = 0;
                  goto LAB_0c2e0324;
                }
LAB_0c2e1354:
                *(byte **)(unaff_r7 + 0x48) = pbVar28;
                *(uint *)(unaff_r7 + 0x58) = uVar23;
                *(uint *)(unaff_r7 + 0x50) = uVar30;
                goto LAB_0c2e117a;
              }
LAB_0c2e0324:
              iVar14 = *(int *)(unaff_r11 + 0x14) +
                       (uVar23 & *(uint *)(uVar19 * 4 + 0x2cd99840)) * 8;
              uVar24 = *(uint *)(iVar14 + 4);
              uVar19 = (uint)*(byte *)(iVar14 + 1);
              if (uVar24 < 0x10) {
                uVar23 = uVar23 >> uVar19;
                uVar30 = uVar30 - uVar19;
                *(uint *)(unaff_r11 + 8) = uVar6 + 1;
                *(uint *)(*(int *)(unaff_r11 + 0xc) + uVar6 * 4) = uVar24;
                uVar6 = *(uint *)(unaff_r11 + 8);
              }
              else {
                if (uVar24 == 0x12) {
                  *(undefined4 *)(unaff_r7 + 0x54) = 0xb;
                  *(undefined4 *)(unaff_r7 + 0x58) = 7;
                }
                else {
                  *(undefined4 *)(unaff_r7 + 0x54) = 3;
                  *(uint *)(unaff_r7 + 0x58) = uVar24 - 0xe;
                }
                uVar11 = uVar19 + *(int *)(unaff_r7 + 0x58);
                if (uVar30 < uVar11) {
                  if (iVar13 == 0) goto LAB_0c2e1354;
                  *(uint *)(unaff_r7 + 100) = uVar19;
                  pbVar7 = pbVar28;
                  while( true ) {
                    pbVar28 = pbVar7 + 1;
                    iVar13 = iVar13 + -1;
                    uVar19 = uVar30 & 0xff;
                    uVar30 = uVar30 + 8;
                    uVar23 = uVar23 | (uint)*pbVar7 << uVar19;
                    if (uVar11 <= uVar30) break;
                    pbVar7 = pbVar28;
                    if (iVar13 == 0) goto LAB_0c2e1168;
                  }
                  *(int *)(unaff_r7 + 0x58) = *(int *)(unaff_r7 + 0x58);
                  uVar19 = *(uint *)(unaff_r7 + 100);
                  *(undefined4 *)(unaff_r7 + 100) = 0;
                }
                uVar19 = uVar23 >> (uVar19 & 0xff);
                uVar23 = uVar19 >> (*(uint *)(unaff_r7 + 0x58) & 0xff);
                uVar30 = uVar30 - uVar11;
                uVar19 = (uVar19 & *(uint *)(*(uint *)(unaff_r7 + 0x58) * 4 + 0x2cd99840)) +
                         *(int *)(unaff_r7 + 0x54) + uVar6;
                iVar14 = *(int *)(unaff_r11 + 0xc);
                if (uVar12 < uVar19) {
LAB_0c2e1c74:
                  pcVar18 = (code *)piVar29[9];
                  iVar14 = piVar29[10];
                  *(byte **)(unaff_r7 + 0x48) = pbVar28;
                  (*pcVar18)(iVar14);
                  *unaff_r11 = 9;
                  piVar29[6] = 0x2cbe7988;
                  *(uint *)(unaff_r11 + 0x20) = uVar23;
                  *(uint *)(unaff_r11 + 0x1c) = uVar30;
                  iVar14 = *piVar29;
                  pbVar28 = *(byte **)(unaff_r7 + 0x48);
                  piVar29[1] = iVar13;
LAB_0c2e0830:
                  *piVar29 = (int)pbVar28;
                  piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar14));
                  iVar14 = -3;
                  goto LAB_0c2e025a;
                }
                if (uVar24 == 0x10) {
                  if (uVar6 == 0) goto LAB_0c2e1c74;
                  uVar5 = *(undefined4 *)(iVar14 + (uVar6 + 0x3fffffff) * 4);
                }
                else {
                  uVar5 = 0;
                }
                while( true ) {
                  *(undefined4 *)(iVar14 + uVar6 * 4) = uVar5;
                  uVar6 = uVar6 + 1;
                  if (uVar19 == uVar6) break;
                  iVar14 = *(int *)(unaff_r11 + 0xc);
                }
                *(uint *)(unaff_r11 + 8) = uVar6;
              }
              uVar19 = *(uint *)(unaff_r11 + 4) & 0x1f;
              uVar24 = (*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b;
              uVar12 = uVar19 + 0x102 + uVar24;
              if (uVar12 <= uVar6) goto code_r0x0c2e0370;
              goto LAB_0c2e02fa;
            }
            *(byte **)(unaff_r7 + 0x48) = pbVar28;
          }
          else {
            *(byte **)(unaff_r7 + 0x48) = pbVar28;
            pcVar18 = (code *)piVar29[9];
            iVar13 = piVar29[10];
          }
          goto LAB_0c2e1826;
        }
      }
LAB_0c2e1746:
      *(byte **)(unaff_r7 + 0x48) = pbVar28;
LAB_0c2e16c8:
      piVar29[6] = 0x2cbf4794;
      (*(code *)piVar29[9])(piVar29[10],iVar14);
    }
    (*(code *)piVar29[9])(piVar29[10],*(undefined4 *)(unaff_r11 + 0xc));
    iVar14 = -3;
    *unaff_r11 = 9;
    goto LAB_0c2e0424;
  }
  goto LAB_0c2e1d10;
LAB_0c2e1168:
  *(byte **)(unaff_r7 + 0x48) = pbVar28;
  *(uint *)(unaff_r7 + 0x58) = uVar23;
  *(uint *)(unaff_r7 + 0x50) = uVar30;
  *(int *)(unaff_r7 + 100) = iVar13;
LAB_0c2e117a:
  *(uint *)(unaff_r11 + 0x20) = uVar23;
  iVar14 = *(int *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
  piVar29[1] = 0;
  goto LAB_0c2e0436;
code_r0x0c2e0370:
  *(int *)(unaff_r7 + 0x54) = iVar13;
  *(uint *)(unaff_r7 + 0x58) = uVar23;
  *(uint *)(unaff_r7 + 0x50) = uVar30;
LAB_0c2e0376:
  iVar13 = uVar19 + 0x101;
  *(undefined4 *)(unaff_r11 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0xf0) = 0;
  uVar5 = *(undefined4 *)(unaff_r11 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x6c) = 9;
  *(undefined4 *)(unaff_r7 + 0x70) = 6;
  pcVar18 = (code *)piVar29[8];
  iVar14 = piVar29[10];
  *(undefined4 *)(unaff_r7 + 0x48) = uVar5;
  iVar14 = (*pcVar18)(iVar14,0x120,4);
  *(int *)(unaff_r7 + 0x44) = iVar14;
  if (iVar14 != 0) {
    iVar14 = FUN_0c2df1f4(*(undefined4 *)(unaff_r7 + 0x48),iVar13,0x101,0x2cd9aaf0);
    if (iVar14 == 0) {
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x6c);
      if (*(int *)(unaff_r7 + 0x6c) == 0) {
        *(byte **)(unaff_r7 + 0x48) = pbVar28;
LAB_0c2e03f2:
        piVar29[6] = 0x2cbf4804;
      }
      else {
        iVar14 = FUN_0c2df1f4(*(int *)(unaff_r7 + 0x48) + iVar13 * 4,uVar24 + 1,0,0x2cd9a9fc);
        if (iVar14 == 0) {
          iVar14 = *(int *)(unaff_r7 + 0x70);
          if ((iVar14 != 0) || (iVar13 == 0x101)) {
            (*(code *)piVar29[9])(piVar29[10],*(undefined4 *)(unaff_r7 + 0x44));
            uVar5 = *(undefined4 *)(unaff_r7 + 0x74);
            uVar26 = *(undefined4 *)(unaff_r7 + 0xb0);
            puVar17 = (undefined1 *)(*(code *)piVar29[8])(piVar29[10],1,0x1c);
            if (puVar17 != (undefined1 *)0x0) {
              uVar21 = *(undefined4 *)(unaff_r7 + 0x40);
              puVar17[0x11] = (char)iVar14;
              puVar17[0x10] = (char)uVar21;
              *(undefined4 *)(puVar17 + 0x14) = uVar5;
              *(undefined4 *)(puVar17 + 0x18) = uVar26;
              *puVar17 = 0;
              *(undefined1 **)(unaff_r11 + 4) = puVar17;
              (*(code *)piVar29[9])(piVar29[10],*(undefined4 *)(unaff_r11 + 0xc));
              *unaff_r11 = 6;
              goto LAB_0c2e0a52;
            }
            *(byte **)(unaff_r7 + 0x48) = pbVar28;
            *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
            *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
            iVar14 = *piVar29;
            piVar29[1] = *(int *)(unaff_r7 + 0x54);
            iVar13 = *(int *)(unaff_r7 + 0x48);
            *piVar29 = iVar13;
            piVar29[2] = piVar29[2] + (iVar13 - iVar14);
            iVar14 = -4;
            goto LAB_0c2e025a;
          }
          *(byte **)(unaff_r7 + 0x48) = pbVar28;
LAB_0c2e1da6:
          piVar29[6] = 0x2cbf4860;
        }
        else {
          *(byte **)(unaff_r7 + 0x48) = pbVar28;
          if (iVar14 == -3) {
            piVar29[6] = 0x2cbf4824;
          }
          else {
            if (iVar14 != -5) {
              if (iVar14 == -4) goto LAB_0c2e03fc;
              goto LAB_0c2e1da6;
            }
            piVar29[6] = 0x2cbf4844;
          }
        }
      }
LAB_0c2e03f8:
      iVar14 = -3;
    }
    else {
      *(byte **)(unaff_r7 + 0x48) = pbVar28;
      if (iVar14 == -3) {
        piVar29[6] = 0x2cbf47e0;
        goto LAB_0c2e03f8;
      }
      if (iVar14 != -4) goto LAB_0c2e03f2;
    }
LAB_0c2e03fc:
    pcVar18 = (code *)piVar29[9];
    iVar13 = piVar29[10];
    *(int *)(unaff_r7 + 100) = iVar14;
    (*pcVar18)(iVar13,*(undefined4 *)(unaff_r7 + 0x44));
    iVar14 = *(int *)(unaff_r7 + 100);
    if (iVar14 == -3) {
      pcVar18 = (code *)piVar29[9];
      uVar5 = *(undefined4 *)(unaff_r11 + 0xc);
      iVar14 = piVar29[10];
      *(undefined4 *)(unaff_r7 + 100) = 0xfffffffd;
      (*pcVar18)(iVar14,uVar5);
      iVar14 = *(int *)(unaff_r7 + 100);
      *unaff_r11 = 9;
    }
    goto LAB_0c2e0424;
  }
LAB_0c2e1d10:
  *(byte **)(unaff_r7 + 0x48) = pbVar28;
  iVar14 = -4;
LAB_0c2e0424:
  *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
  piVar29[1] = *(int *)(unaff_r7 + 0x54);
LAB_0c2e0436:
  iVar13 = *piVar29;
  pbVar28 = *(byte **)(unaff_r7 + 0x48);
LAB_0c2e043c:
  *piVar29 = (int)pbVar28;
  piVar29[2] = (int)(pbVar28 + (piVar29[2] - iVar13));
  goto LAB_0c2e025a;
LAB_0c2e170e:
  if ((bVar1 & 0x40) == 0) {
LAB_0c2e1716:
    *(uint *)(puVar17 + 0xc) = uVar12;
    *(int *)(puVar17 + 8) = iVar13 + *(int *)(iVar13 + 4) * 8;
    uVar15 = *puVar17;
    goto LAB_0c2e0aa6;
  }
  piVar29 = *(int **)(unaff_r7 + 0x58);
  *puVar17 = 9;
  piVar29[6] = 0x2cbe77dc;
LAB_0c2e084a:
  *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
  *(uint *)(unaff_r11 + 0x20) = unaff_r8;
  iVar14 = *piVar29;
  uVar5 = 0xfffffffd;
  piVar29[1] = unaff_r5;
  *piVar29 = (int)unaff_r6;
  piVar29[2] = (int)(unaff_r6 + (piVar29[2] - iVar14));
LAB_0c2e086a:
  *(undefined1 **)(unaff_r11 + 0x34) = param_1;
  iVar14 = FUN_0c2dfdc8(unaff_r11,piVar29,uVar5);
  goto LAB_0c2e0876;
LAB_0c2e11f2:
  piVar29 = *(int **)(unaff_r7 + 0x58);
  *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
  *(int *)(unaff_r7 + 100) = iVar14;
LAB_0c2e11fc:
  *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
  *(uint *)(unaff_r11 + 0x20) = unaff_r8;
  piVar29[1] = 0;
  goto LAB_0c2e1206;
}


