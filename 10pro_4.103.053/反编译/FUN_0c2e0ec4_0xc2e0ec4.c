// FUN_0c2e0ec4 @ 0xc2e0ec4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c2e0ec4(undefined1 *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  int *piVar4;
  uint uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  int iVar13;
  undefined1 *puVar14;
  code *pcVar15;
  uint uVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined4 uVar19;
  int *piVar20;
  uint uVar21;
  uint unaff_r4;
  uint uVar22;
  int iVar23;
  int unaff_r5;
  undefined4 *puVar24;
  byte *unaff_r6;
  undefined4 uVar25;
  int unaff_r7;
  uint uVar26;
  byte *pbVar27;
  uint unaff_r8;
  undefined1 *unaff_r9;
  int *piVar28;
  uint uVar29;
  undefined1 *unaff_r11;
  char cVar30;
  uint *puVar31;
  undefined1 *puVar32;
  bool bVar33;
  
code_r0x0c2e0ec4:
  piVar28 = *(int **)(unaff_r7 + 0x58);
  *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
  *(int *)(unaff_r7 + 100) = param_3;
LAB_0c2e0ecc:
  if (7 < unaff_r4) {
    unaff_r4 = unaff_r4 - 8;
    unaff_r5 = unaff_r5 + 1;
    unaff_r6 = unaff_r6 + -1;
  }
  uVar11 = *(undefined4 *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
  param_3 = FUN_0c2dfdc8(unaff_r11,piVar28,uVar11);
  iVar18 = *(int *)(unaff_r11 + 0x34);
  *(int *)(unaff_r7 + 0x4c) = iVar18;
  if (iVar18 != *(int *)(unaff_r11 + 0x30)) {
    *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
    *(uint *)(unaff_r11 + 0x20) = unaff_r8;
    piVar28[1] = unaff_r5;
    goto LAB_0c2e1206;
  }
  *unaff_r9 = 8;
LAB_0c2e0d32:
  *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
  *(uint *)(unaff_r11 + 0x20) = unaff_r8;
  iVar18 = *piVar28;
  param_3 = 1;
  piVar28[1] = unaff_r5;
  *piVar28 = (int)unaff_r6;
  piVar28[2] = (int)(unaff_r6 + (piVar28[2] - iVar18));
LAB_0c2e0d50:
  *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
  iVar18 = FUN_0c2dfdc8(unaff_r11,piVar28,param_3);
LAB_0c2e0876:
  if (iVar18 != 1) {
    iVar18 = FUN_0c2dfdc8(unaff_r11,piVar28,iVar18);
    *(int *)(unaff_r7 + 100) = iVar18;
    goto LAB_0c2e026c;
  }
  (*(code *)piVar28[9])(piVar28[10],*(undefined4 *)(unaff_r11 + 4));
  pbVar27 = (byte *)*piVar28;
  *(int *)(unaff_r7 + 0x54) = piVar28[1];
  uVar10 = *(uint *)(unaff_r11 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r11 + 0x20);
  uVar16 = *(uint *)(unaff_r11 + 0x30);
  uVar11 = *(undefined4 *)(unaff_r11 + 0x1c);
  *(uint *)(unaff_r7 + 0x4c) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x50) = uVar11;
  if (uVar10 < uVar16) {
    uVar10 = (uVar16 - uVar10) - 1;
  }
  else {
    uVar10 = *(int *)(unaff_r11 + 0x2c) - uVar10;
  }
  if (*(int *)(unaff_r11 + 0x18) != 0) {
    *unaff_r11 = 7;
    *(byte **)(unaff_r7 + 0x48) = pbVar27;
    *(undefined4 *)(unaff_r7 + 100) = 0;
    goto LAB_0c2e0c4a;
  }
  *unaff_r11 = 0;
  *(undefined4 *)(unaff_r7 + 100) = 0;
LAB_0c2e08c0:
  if (2 < *(uint *)(unaff_r7 + 0x50)) {
    uVar16 = *(uint *)(unaff_r7 + 0x58);
    goto LAB_0c2e08f0;
  }
  iVar18 = *(int *)(unaff_r7 + 0x54);
  pbVar6 = pbVar27;
  while( true ) {
    if (iVar18 == 0) {
      *(byte **)(unaff_r7 + 0x48) = pbVar6;
      *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
      iVar18 = *(int *)(unaff_r7 + 100);
      piVar28[1] = *(int *)(unaff_r7 + 0x54);
      goto LAB_0c2e0436;
    }
    *(int *)(unaff_r7 + 0x54) = iVar18 + -1;
    *(undefined4 *)(unaff_r7 + 100) = 0;
    pbVar27 = pbVar6 + 1;
    uVar16 = *(uint *)(unaff_r7 + 0x58) | (uint)*pbVar6 << (*(uint *)(unaff_r7 + 0x50) & 0xff);
    *(uint *)(unaff_r7 + 0x58) = uVar16;
    *(uint *)(unaff_r7 + 0x50) = *(uint *)(unaff_r7 + 0x50) + 8;
LAB_0c2e08f0:
    uVar5 = (uVar16 << 0x1d) >> 0x1e;
    *(uint *)(unaff_r11 + 0x18) = uVar16 & 1;
    if (uVar5 == 2) {
      *(uint *)(unaff_r7 + 0x58) = uVar16 >> 3;
      *(int *)(unaff_r7 + 0x50) = *(int *)(unaff_r7 + 0x50) + -3;
      *unaff_r11 = 3;
      goto code_r0x0c2e0aee;
    }
    if (uVar5 == 3) {
      iVar18 = *(int *)(unaff_r7 + 0x50);
      *unaff_r11 = 9;
      piVar28[6] = 0x2cbe7888;
      *(int *)(unaff_r11 + 0x1c) = iVar18 + -3;
      *(uint *)(unaff_r11 + 0x20) = uVar16 >> 3;
      iVar23 = *piVar28;
      piVar28[1] = *(int *)(unaff_r7 + 0x54);
      iVar18 = -3;
      *piVar28 = (int)pbVar27;
      piVar28[2] = (int)(pbVar27 + (piVar28[2] - iVar23));
      goto LAB_0c2e025a;
    }
    if (uVar5 == 1) break;
    uVar22 = *(int *)(unaff_r7 + 0x50) - 3;
    *unaff_r11 = 1;
    uVar5 = uVar22 & 7;
    *(uint *)(unaff_r7 + 0x58) = (uVar16 >> 3) >> uVar5;
    *(uint *)(unaff_r7 + 0x50) = uVar22 - uVar5;
code_r0x0c2e092a:
    uVar16 = *(uint *)(unaff_r7 + 0x50);
    if (uVar16 < 0x20) {
      if (*(int *)(unaff_r7 + 0x54) == 0) {
        uVar5 = *(uint *)(unaff_r7 + 0x50);
        goto LAB_0c2e138c;
      }
      iVar18 = *(int *)(unaff_r7 + 0x54) + -1;
      uVar5 = uVar16 + 8;
      uVar22 = *(uint *)(unaff_r7 + 0x58) | (uint)*pbVar27 << (uVar16 & 0xff);
      *(uint *)(unaff_r7 + 0x58) = uVar22;
      if (uVar5 < 0x20) {
        if (iVar18 == 0) {
          *(undefined4 *)(unaff_r7 + 100) = 0;
          pbVar27 = pbVar27 + 1;
          goto LAB_0c2e138c;
        }
        iVar23 = *(int *)(unaff_r7 + 0x54);
        uVar22 = uVar22 | (uint)pbVar27[1] << (uVar5 & 0xff);
        uVar5 = uVar16 + 0x10;
        *(uint *)(unaff_r7 + 0x58) = uVar22;
        iVar18 = iVar23 + -2;
        pbVar6 = pbVar27 + 2;
        if (uVar5 < 0x20) {
          if (iVar18 != 0) {
            pbVar6 = pbVar27 + 3;
            uVar21 = uVar5 & 0xff;
            uVar5 = uVar16 + 0x18;
            *(uint *)(unaff_r7 + 0x58) = uVar22 | (uint)pbVar27[2] << uVar21;
            iVar18 = iVar23 + -3;
            if (0x1f < uVar5) goto LAB_0c2e1372;
            if (iVar18 != 0) {
              *(int *)(unaff_r7 + 0x54) = iVar23 + -4;
              *(uint *)(unaff_r7 + 0x58) =
                   *(uint *)(unaff_r7 + 0x58) | (uint)pbVar27[3] << (uVar5 & 0xff);
              *(undefined4 *)(unaff_r7 + 100) = 0;
              uVar5 = *(int *)(unaff_r7 + 0x50) + 0x20;
              pbVar27 = pbVar27 + 4;
              goto LAB_0c2e09c4;
            }
          }
          *(int *)(unaff_r7 + 100) = iVar18;
          pbVar27 = pbVar6;
LAB_0c2e138c:
          uVar11 = *(undefined4 *)(unaff_r7 + 0x58);
          *(uint *)(unaff_r11 + 0x1c) = uVar5;
          *(undefined4 *)(unaff_r11 + 0x20) = uVar11;
          piVar28[1] = 0;
          iVar23 = *piVar28;
          *piVar28 = (int)pbVar27;
          iVar18 = *(int *)(unaff_r7 + 100);
          piVar28[2] = (int)(pbVar27 + (piVar28[2] - iVar23));
          goto LAB_0c2e025a;
        }
LAB_0c2e1372:
        *(int *)(unaff_r7 + 0x54) = iVar18;
        *(undefined4 *)(unaff_r7 + 100) = 0;
        pbVar27 = pbVar6;
      }
      else {
        *(int *)(unaff_r7 + 0x54) = iVar18;
        *(undefined4 *)(unaff_r7 + 100) = 0;
        pbVar27 = pbVar27 + 1;
      }
    }
    else {
      uVar5 = *(uint *)(unaff_r7 + 0x50);
    }
LAB_0c2e09c4:
    uVar16 = *(uint *)(unaff_r7 + 0x58) & 0xffff;
    *(uint *)(unaff_r7 + 0x50) = uVar16;
    if (uVar16 != ~*(uint *)(unaff_r7 + 0x58) >> 0x10) {
      *unaff_r11 = 9;
      piVar28[6] = 0x2cbe789c;
      uVar11 = *(undefined4 *)(unaff_r7 + 0x58);
      *(uint *)(unaff_r11 + 0x1c) = uVar5;
      *(undefined4 *)(unaff_r11 + 0x20) = uVar11;
      iVar23 = *piVar28;
      piVar28[1] = *(int *)(unaff_r7 + 0x54);
      *piVar28 = (int)pbVar27;
      iVar18 = -3;
      piVar28[2] = (int)(pbVar27 + (piVar28[2] - iVar23));
      goto LAB_0c2e025a;
    }
    *(uint *)(unaff_r11 + 4) = uVar16;
    if (uVar16 != 0) {
      *(undefined4 *)(unaff_r7 + 0x58) = 0;
      *unaff_r11 = 2;
      *(undefined4 *)(unaff_r7 + 0x50) = 0;
      goto code_r0x0c2e0ba2;
    }
    iVar18 = *(int *)(unaff_r11 + 0x18);
    *(int *)(unaff_r7 + 0x58) = iVar18;
    if (iVar18 != 0) {
      *unaff_r11 = 7;
      *(byte **)(unaff_r7 + 0x48) = pbVar27;
      *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x50);
LAB_0c2e0c4a:
      uVar11 = *(undefined4 *)(unaff_r7 + 100);
      *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
      iVar18 = FUN_0c2dfdc8(unaff_r11,piVar28,uVar11);
      iVar23 = *(int *)(unaff_r11 + 0x34);
      *(int *)(unaff_r7 + 0x4c) = iVar23;
      if (iVar23 != *(int *)(unaff_r11 + 0x30)) {
        *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
        piVar28[1] = *(int *)(unaff_r7 + 0x54);
        goto LAB_0c2e0436;
      }
      *unaff_r11 = 8;
LAB_0c2e0230:
      *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
      iVar23 = *piVar28;
      piVar28[1] = *(int *)(unaff_r7 + 0x54);
      iVar13 = *(int *)(unaff_r7 + 0x48);
      *piVar28 = iVar13;
      iVar18 = 1;
      piVar28[2] = piVar28[2] + (iVar13 - iVar23);
LAB_0c2e025a:
      *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
      iVar18 = FUN_0c2dfdc8(unaff_r11,piVar28,iVar18);
      *(int *)(unaff_r7 + 100) = iVar18;
LAB_0c2e026c:
      if (iVar18 == -3) {
        *(undefined1 *)piVar28[7] = 0xd;
        *(undefined4 *)(piVar28[7] + 4) = 0;
        goto LAB_0c2dfec6;
      }
      if (iVar18 == 0) {
        *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
      }
      else if (iVar18 == 1) {
        pbVar27 = *(byte **)(piVar28[7] + 0x14);
        *(undefined4 *)(piVar28[7] + 4) = *(undefined4 *)(pbVar27 + 0x3c);
        uVar10 = (uint)*pbVar27;
        if (uVar10 - 4 < 2) {
          (*(code *)piVar28[9])(piVar28[10],*(undefined4 *)(pbVar27 + 0xc));
          uVar10 = (uint)*pbVar27;
        }
        if (uVar10 == 6) {
          (*(code *)piVar28[9])(piVar28[10],*(undefined4 *)(pbVar27 + 4));
        }
        *(undefined4 *)(pbVar27 + 0x30) = *(undefined4 *)(pbVar27 + 0x28);
        *(undefined4 *)(pbVar27 + 0x34) = *(undefined4 *)(pbVar27 + 0x28);
        pbVar27[0x1c] = 0;
        pbVar27[0x1d] = 0;
        pbVar27[0x1e] = 0;
        pbVar27[0x1f] = 0;
        pbVar27[0x20] = 0;
        pbVar27[0x21] = 0;
        pbVar27[0x22] = 0;
        pbVar27[0x23] = 0;
        *pbVar27 = 0;
        if (*(code **)(pbVar27 + 0x38) != (code *)0x0) {
          iVar18 = (**(code **)(pbVar27 + 0x38))(0,0);
          *(int *)(pbVar27 + 0x3c) = iVar18;
          piVar28[0xc] = iVar18;
        }
        puVar14 = (undefined1 *)piVar28[7];
        if (*(int *)(puVar14 + 0xc) == 0) {
          uVar11 = *(undefined4 *)(unaff_r7 + 0x60);
          *puVar14 = 8;
          *(undefined4 *)(unaff_r7 + 100) = uVar11;
          goto code_r0x0c2dfef6;
        }
        *puVar14 = 0xc;
        do {
          *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
LAB_0c2dfec6:
          puVar14 = (undefined1 *)piVar28[7];
          switch(*puVar14) {
          case 0:
            if (piVar28[1] == 0) goto LAB_0c2e00b2;
            pbVar27 = (byte *)*piVar28;
            piVar28[1] = piVar28[1] + -1;
            piVar28[2] = piVar28[2] + 1;
            *piVar28 = (int)(pbVar27 + 1);
            uVar10 = (uint)*pbVar27;
            *(uint *)(puVar14 + 4) = uVar10;
            if ((uVar10 & 0xf) != 8) {
              *(undefined1 *)piVar28[7] = 0xd;
              piVar28[6] = 0x2cbe782c;
              *(undefined4 *)(piVar28[7] + 4) = 5;
              break;
            }
            puVar14 = (undefined1 *)piVar28[7];
            if (*(uint *)(puVar14 + 0x10) < (*(uint *)(puVar14 + 4) >> 4) + 8) {
              *puVar14 = 0xd;
              piVar28[6] = 0x2cbe7860;
              *(undefined4 *)(piVar28[7] + 4) = 5;
              break;
            }
            uVar11 = *(undefined4 *)(unaff_r7 + 0x60);
            *puVar14 = 1;
            *(undefined4 *)(unaff_r7 + 100) = uVar11;
          case 1:
            if (piVar28[1] == 0) goto LAB_0c2e00b2;
            pbVar27 = (byte *)*piVar28;
            *piVar28 = (int)(pbVar27 + 1);
            piVar28[1] = piVar28[1] + -1;
            puVar14 = (undefined1 *)piVar28[7];
            piVar28[2] = piVar28[2] + 1;
            uVar10 = (uint)*pbVar27;
            if ((uVar10 + *(int *)(puVar14 + 4) * 0x100) * -0x42108421 < 0x8421085) {
              if ((int)(uVar10 << 0x1a) < 0) {
                uVar11 = *(undefined4 *)(unaff_r7 + 0x60);
                *puVar14 = 2;
                *(undefined4 *)(unaff_r7 + 100) = uVar11;
code_r0x0c2dfffe:
                puVar24 = *(undefined4 **)(unaff_r7 + 0x5c);
                iVar18 = puVar24[1];
                if (iVar18 != 0) {
                  pbVar27 = (byte *)*puVar24;
                  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
                  puVar24[1] = iVar18 + -1;
                  puVar24[2] = puVar24[2] + 1;
                  *puVar24 = pbVar27 + 1;
                  *(uint *)(puVar24[7] + 8) = (uint)*pbVar27 << 0x18;
                  *(undefined1 *)puVar24[7] = 3;
code_r0x0c2e0028:
                  puVar24 = *(undefined4 **)(unaff_r7 + 0x5c);
                  if (puVar24[1] != 0) {
                    puVar24[1] = puVar24[1] + -1;
                    puVar24[2] = puVar24[2] + 1;
                    pbVar27 = (byte *)*puVar24;
                    iVar18 = puVar24[7];
                    uVar11 = *(undefined4 *)(unaff_r7 + 0x60);
                    *puVar24 = pbVar27 + 1;
                    bVar1 = *pbVar27;
                    *(undefined4 *)(unaff_r7 + 100) = uVar11;
                    *(uint *)(iVar18 + 8) = *(int *)(iVar18 + 8) + (uint)bVar1 * 0x10000;
                    *(undefined1 *)puVar24[7] = 4;
code_r0x0c2e0056:
                    puVar24 = *(undefined4 **)(unaff_r7 + 0x5c);
                    if (puVar24[1] != 0) {
                      puVar24[1] = puVar24[1] + -1;
                      puVar24[2] = puVar24[2] + 1;
                      pbVar27 = (byte *)*puVar24;
                      *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
                      *puVar24 = pbVar27 + 1;
                      *(uint *)(puVar24[7] + 8) = *(int *)(puVar24[7] + 8) + (uint)*pbVar27 * 0x100;
                      *(undefined1 *)puVar24[7] = 5;
code_r0x0c2e0084:
                      puVar24 = *(undefined4 **)(unaff_r7 + 0x5c);
                      if (puVar24[1] != 0) {
                        pbVar27 = (byte *)*puVar24;
                        puVar24[1] = puVar24[1] + -1;
                        puVar24[2] = puVar24[2] + 1;
                        *puVar24 = pbVar27 + 1;
                        bVar1 = *pbVar27;
                        iVar18 = puVar24[7];
                        *(undefined4 *)(unaff_r7 + 100) = 2;
                        *(uint *)(iVar18 + 8) = *(int *)(iVar18 + 8) + (uint)bVar1;
                        puVar24[0xc] = *(undefined4 *)((undefined1 *)puVar24[7] + 8);
                        *(undefined1 *)puVar24[7] = 6;
                      }
                    }
                  }
                }
                goto LAB_0c2e00b2;
              }
              *puVar14 = 7;
            }
            else {
              *puVar14 = 0xd;
              piVar28[6] = 0x2cbe7848;
              *(undefined4 *)(piVar28[7] + 4) = 5;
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
            *puVar14 = 0xd;
            iVar18 = *(int *)(unaff_r7 + 0x5c);
            *(undefined4 *)(iVar18 + 0x18) = 0x2cbe79a4;
            *(undefined4 *)(*(int *)(iVar18 + 0x1c) + 4) = 0;
          default:
            *(undefined4 *)(unaff_r7 + 100) = 0xfffffffe;
            return *(undefined4 *)(unaff_r7 + 100);
          case 7:
            goto code_r0x0c2e0168;
          case 8:
code_r0x0c2dfef6:
            iVar18 = piVar28[1];
            if (iVar18 != 0) {
              pbVar27 = (byte *)*piVar28;
              *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
              piVar28[1] = iVar18 + -1;
              piVar28[2] = piVar28[2] + 1;
              *piVar28 = (int)(pbVar27 + 1);
              *(uint *)(piVar28[7] + 8) = (uint)*pbVar27 << 0x18;
              *(undefined1 *)piVar28[7] = 9;
              goto code_r0x0c2dff2c;
            }
            goto LAB_0c2e00b2;
          case 9:
code_r0x0c2dff2c:
            if (piVar28[1] == 0) goto LAB_0c2e00b2;
            pbVar27 = (byte *)*piVar28;
            piVar28[2] = piVar28[2] + 1;
            *piVar28 = (int)(pbVar27 + 1);
            piVar28[1] = piVar28[1] + -1;
            iVar18 = piVar28[7];
            bVar1 = *pbVar27;
            *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
            *(uint *)(iVar18 + 8) = *(int *)(iVar18 + 8) + (uint)bVar1 * 0x10000;
            *(undefined1 *)piVar28[7] = 10;
code_r0x0c2dff66:
            if (piVar28[1] == 0) goto LAB_0c2e00b2;
            pbVar27 = (byte *)*piVar28;
            piVar28[2] = piVar28[2] + 1;
            *piVar28 = (int)(pbVar27 + 1);
            piVar28[1] = piVar28[1] + -1;
            iVar18 = piVar28[7];
            bVar1 = *pbVar27;
            *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
            *(uint *)(iVar18 + 8) = *(int *)(iVar18 + 8) + (uint)bVar1 * 0x100;
            *(undefined1 *)piVar28[7] = 0xb;
code_r0x0c2dffa0:
            if (piVar28[1] == 0) goto LAB_0c2e00b2;
            pbVar27 = (byte *)*piVar28;
            *piVar28 = (int)(pbVar27 + 1);
            piVar28[1] = piVar28[1] + -1;
            piVar28[2] = piVar28[2] + 1;
            *(uint *)(piVar28[7] + 8) = *(int *)(piVar28[7] + 8) + (uint)*pbVar27;
            puVar14 = (undefined1 *)piVar28[7];
            if (*(int *)(puVar14 + 4) == *(int *)(puVar14 + 8)) {
              *puVar14 = 0xc;
code_r0x0c2e01d2:
              *(undefined4 *)(unaff_r7 + 100) = 1;
              return *(undefined4 *)(unaff_r7 + 100);
            }
            *puVar14 = 0xd;
            piVar28[6] = 0x2cbe7958;
            *(undefined4 *)(piVar28[7] + 4) = 5;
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
    iVar18 = *(int *)(unaff_r7 + 0x54);
    pbVar6 = pbVar27;
  }
  puVar14 = (undefined1 *)(*(code *)piVar28[8])(piVar28[10],1,0x1c);
  if (puVar14 == (undefined1 *)0x0) {
    uVar11 = *(undefined4 *)(unaff_r7 + 0x58);
    *(undefined4 *)(unaff_r11 + 4) = 0;
    *(undefined4 *)(unaff_r11 + 0x20) = uVar11;
    *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
    iVar23 = *piVar28;
    piVar28[1] = *(int *)(unaff_r7 + 0x54);
    iVar18 = -4;
    *piVar28 = (int)pbVar27;
    piVar28[2] = (int)(pbVar27 + (piVar28[2] - iVar23));
    goto LAB_0c2e025a;
  }
  *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) >> 3;
  *(int *)(unaff_r7 + 0x50) = *(int *)(unaff_r7 + 0x50) + -3;
  *puVar14 = 0;
  *(undefined2 *)(puVar14 + 0x10) = 0x509;
  *(undefined4 *)(puVar14 + 0x14) = 0x2cd99984;
  *(undefined4 *)(puVar14 + 0x18) = 0x2cd99884;
  *(undefined1 **)(unaff_r11 + 4) = puVar14;
  *unaff_r11 = 6;
LAB_0c2e0a52:
  *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
  iVar18 = *piVar28;
  piVar28[1] = *(int *)(unaff_r7 + 0x54);
  *piVar28 = (int)pbVar27;
  piVar28[2] = (int)(pbVar27 + (piVar28[2] - iVar18));
  param_1 = *(undefined1 **)(unaff_r7 + 0x4c);
  *(undefined1 **)(unaff_r11 + 0x34) = param_1;
  unaff_r9 = *(undefined1 **)(unaff_r11 + 4);
  unaff_r6 = (byte *)*piVar28;
  unaff_r5 = piVar28[1];
  unaff_r4 = *(uint *)(unaff_r11 + 0x1c);
  unaff_r8 = *(uint *)(unaff_r11 + 0x20);
  if (param_1 < *(undefined1 **)(unaff_r11 + 0x30)) {
    puVar14 = *(undefined1 **)(unaff_r11 + 0x30) + (-1 - (int)param_1);
  }
  else {
    puVar14 = (undefined1 *)(*(int *)(unaff_r11 + 0x2c) - (int)param_1);
  }
  uVar12 = *unaff_r9;
  param_3 = *(int *)(unaff_r7 + 100);
  *(int **)(unaff_r7 + 0x58) = piVar28;
LAB_0c2e0aa6:
  puVar17 = param_1;
  switch(uVar12) {
  case 0:
FUN_0c2e0cf2:
    do {
      uVar10 = (uint)(byte)unaff_r9[0x10];
      *unaff_r9 = 1;
      *(uint *)(unaff_r9 + 0xc) = uVar10;
      *(undefined4 *)(unaff_r9 + 8) = *(undefined4 *)(unaff_r9 + 0x14);
      param_1 = puVar17;
LAB_0c2e0d08:
      if (unaff_r4 < uVar10) {
        pbVar27 = unaff_r6;
        if (unaff_r5 != 0) {
          while( true ) {
            unaff_r6 = pbVar27 + 1;
            unaff_r5 = unaff_r5 + -1;
            uVar16 = unaff_r4 & 0xff;
            unaff_r4 = unaff_r4 + 8;
            unaff_r8 = unaff_r8 | (uint)*pbVar27 << uVar16;
            if (uVar10 <= unaff_r4) break;
            param_3 = unaff_r5;
            pbVar27 = unaff_r6;
            if (unaff_r5 == 0) goto LAB_0c2e11f2;
          }
          param_3 = 0;
          goto LAB_0c2e0c78;
        }
LAB_0c2e1792:
        piVar28 = *(int **)(unaff_r7 + 0x58);
        *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
        *(int *)(unaff_r7 + 100) = param_3;
        goto LAB_0c2e11fc;
      }
LAB_0c2e0c78:
      uVar10 = unaff_r8 & *(uint *)(uVar10 * 4 + 0x2cd99840);
      iVar18 = *(int *)(unaff_r9 + 8) + uVar10 * 8;
      bVar1 = *(byte *)(*(int *)(unaff_r9 + 8) + uVar10 * 8);
      uVar10 = (uint)bVar1;
      unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar18 + 1);
      unaff_r4 = unaff_r4 - *(byte *)(iVar18 + 1);
      if (uVar10 == 0) {
        *(undefined4 *)(unaff_r9 + 8) = *(undefined4 *)(iVar18 + 4);
        *unaff_r9 = 6;
FUN_0c2e0cae:
        if (puVar14 == (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(unaff_r11 + 0x2c);
          puVar17 = param_1;
          if (param_1 == puVar7) {
            puVar14 = *(undefined1 **)(unaff_r11 + 0x30);
            param_1 = *(undefined1 **)(unaff_r11 + 0x28);
            puVar17 = puVar7;
            if (puVar14 != param_1) {
              if (param_1 < puVar14) {
                puVar14 = puVar14 + (-1 - (int)param_1);
              }
              else {
                puVar14 = puVar7 + -(int)param_1;
              }
              puVar17 = param_1;
              if (puVar14 != (undefined1 *)0x0) goto LAB_0c2e0ce6;
            }
          }
          *(undefined1 **)(unaff_r11 + 0x34) = puVar17;
          uVar11 = FUN_0c2dfdc8(unaff_r11,*(undefined4 *)(unaff_r7 + 0x58));
          puVar17 = *(undefined1 **)(unaff_r11 + 0x30);
          param_1 = *(undefined1 **)(unaff_r11 + 0x34);
          if (param_1 < puVar17) {
            puVar7 = *(undefined1 **)(unaff_r11 + 0x2c);
            puVar14 = puVar17 + (-1 - (int)param_1);
          }
          else {
            puVar7 = *(undefined1 **)(unaff_r11 + 0x2c);
            puVar14 = puVar7 + -(int)param_1;
          }
          if ((param_1 == puVar7) &&
             (puVar7 = *(undefined1 **)(unaff_r11 + 0x28), puVar17 != puVar7)) {
            if (puVar7 < puVar17) {
              puVar14 = puVar17 + (-1 - (int)puVar7);
              param_1 = puVar7;
            }
            else {
              puVar14 = param_1 + -(int)puVar7;
              param_1 = puVar7;
            }
          }
          if (puVar14 == (undefined1 *)0x0) {
            *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
            *(uint *)(unaff_r11 + 0x20) = unaff_r8;
            piVar28 = *(int **)(unaff_r7 + 0x58);
            iVar18 = *piVar28;
            piVar28[1] = unaff_r5;
            *piVar28 = (int)unaff_r6;
            piVar28[2] = (int)(unaff_r6 + (piVar28[2] - iVar18));
            *(undefined1 **)(unaff_r11 + 0x34) = param_1;
            iVar18 = FUN_0c2dfdc8(unaff_r11,piVar28,uVar11);
            goto LAB_0c2e0876;
          }
        }
LAB_0c2e0ce6:
        puVar14 = puVar14 + -1;
        puVar17 = param_1 + 1;
        *param_1 = (char)*(undefined4 *)(unaff_r9 + 8);
LAB_0c2e0cf0:
        param_3 = 0;
        goto FUN_0c2e0cf2;
      }
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x40) == 0) goto LAB_0c2e1716;
        piVar28 = *(int **)(unaff_r7 + 0x58);
        *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
        *(int *)(unaff_r7 + 100) = param_3;
        if (-1 < (int)(uVar10 << 0x1a)) {
          *unaff_r9 = 9;
          piVar28[6] = 0x2cbe77f4;
          *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
          *(uint *)(unaff_r11 + 0x20) = unaff_r8;
          iVar18 = *piVar28;
          piVar28[1] = unaff_r5;
          param_3 = -3;
          *piVar28 = (int)unaff_r6;
          piVar28[2] = (int)(unaff_r6 + (piVar28[2] - iVar18));
          goto LAB_0c2e0d50;
        }
        *unaff_r9 = 7;
        goto LAB_0c2e0ecc;
      }
      *(uint *)(unaff_r9 + 8) = uVar10 & 0xf;
      *(undefined4 *)(unaff_r9 + 4) = *(undefined4 *)(iVar18 + 4);
      *unaff_r9 = 2;
FUN_0c2e0f20:
      uVar10 = *(uint *)(unaff_r9 + 8);
      if (unaff_r4 < uVar10) {
        pbVar27 = unaff_r6;
        if (unaff_r5 == 0) goto LAB_0c2e1792;
        while( true ) {
          unaff_r6 = pbVar27 + 1;
          unaff_r5 = unaff_r5 + -1;
          uVar16 = unaff_r4 & 0xff;
          unaff_r4 = unaff_r4 + 8;
          unaff_r8 = unaff_r8 | (uint)*pbVar27 << uVar16;
          if (uVar10 <= unaff_r4) break;
          param_3 = unaff_r5;
          pbVar27 = unaff_r6;
          if (unaff_r5 == 0) goto LAB_0c2e11f2;
        }
        param_3 = 0;
      }
      *unaff_r9 = 3;
      unaff_r4 = unaff_r4 - uVar10;
      uVar16 = unaff_r8 & *(uint *)(uVar10 * 4 + 0x2cd99840);
      unaff_r8 = unaff_r8 >> (uVar10 & 0xff);
      uVar10 = (uint)(byte)unaff_r9[0x11];
      *(uint *)(unaff_r9 + 4) = *(int *)(unaff_r9 + 4) + uVar16;
      *(uint *)(unaff_r9 + 0xc) = uVar10;
      *(undefined4 *)(unaff_r9 + 8) = *(undefined4 *)(unaff_r9 + 0x18);
LAB_0c2e0e0e:
      if (unaff_r4 < uVar10) {
        pbVar27 = unaff_r6;
        if (unaff_r5 == 0) goto LAB_0c2e1792;
        while( true ) {
          unaff_r6 = pbVar27 + 1;
          unaff_r5 = unaff_r5 + -1;
          uVar16 = unaff_r4 & 0xff;
          unaff_r4 = unaff_r4 + 8;
          unaff_r8 = unaff_r8 | (uint)*pbVar27 << uVar16;
          if (uVar10 <= unaff_r4) break;
          param_3 = unaff_r5;
          pbVar27 = unaff_r6;
          if (unaff_r5 == 0) goto LAB_0c2e11f2;
        }
        param_3 = 0;
      }
      uVar10 = unaff_r8 & *(uint *)(uVar10 * 4 + 0x2cd99840);
      iVar18 = *(int *)(unaff_r9 + 8) + uVar10 * 8;
      bVar1 = *(byte *)(*(int *)(unaff_r9 + 8) + uVar10 * 8);
      uVar10 = (uint)bVar1;
      unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar18 + 1);
      unaff_r4 = unaff_r4 - *(byte *)(iVar18 + 1);
      if ((bVar1 & 0x10) == 0) goto LAB_0c2e170e;
      *(uint *)(unaff_r9 + 8) = uVar10 & 0xf;
      *(undefined4 *)(unaff_r9 + 0xc) = *(undefined4 *)(iVar18 + 4);
      *unaff_r9 = 4;
FUN_0c2e0e72:
      uVar10 = *(uint *)(unaff_r9 + 8);
      if (unaff_r4 < uVar10) {
        pbVar27 = unaff_r6;
        if (unaff_r5 == 0) goto LAB_0c2e1792;
        while( true ) {
          unaff_r6 = pbVar27 + 1;
          unaff_r5 = unaff_r5 + -1;
          uVar16 = unaff_r4 & 0xff;
          unaff_r4 = unaff_r4 + 8;
          unaff_r8 = unaff_r8 | (uint)*pbVar27 << uVar16;
          if (uVar10 <= unaff_r4) break;
          param_3 = unaff_r5;
          pbVar27 = unaff_r6;
          if (unaff_r5 == 0) goto LAB_0c2e11f2;
        }
        param_3 = 0;
      }
      *unaff_r9 = 5;
      unaff_r4 = unaff_r4 - uVar10;
      uVar16 = unaff_r8 & *(uint *)(uVar10 * 4 + 0x2cd99840);
      unaff_r8 = unaff_r8 >> (uVar10 & 0xff);
      iVar18 = *(int *)(unaff_r9 + 0xc) + uVar16;
      *(int *)(unaff_r9 + 0xc) = iVar18;
      puVar17 = param_1;
LAB_0c2e0d70:
      puVar32 = *(undefined1 **)(unaff_r11 + 0x28);
      puVar7 = puVar17 + -iVar18;
      if (puVar7 < puVar32) {
        do {
          puVar7 = puVar7 + (*(int *)(unaff_r11 + 0x2c) - (int)puVar32);
        } while (puVar7 < puVar32);
      }
      if (*(int *)(unaff_r9 + 4) != 0) {
        do {
          param_1 = puVar17;
          if (puVar14 == (undefined1 *)0x0) {
            if (*(undefined1 **)(unaff_r11 + 0x2c) == puVar17) {
              puVar14 = *(undefined1 **)(unaff_r11 + 0x30);
              param_1 = *(undefined1 **)(unaff_r11 + 0x28);
              if (puVar14 != param_1) {
                if (param_1 < puVar14) {
                  puVar14 = puVar14 + (-1 - (int)param_1);
                }
                else {
                  puVar14 = puVar17 + -(int)param_1;
                }
                puVar17 = param_1;
                if (puVar14 != (undefined1 *)0x0) goto LAB_0c2e0dce;
              }
            }
            *(undefined1 **)(unaff_r11 + 0x34) = puVar17;
            uVar11 = FUN_0c2dfdc8(unaff_r11,*(undefined4 *)(unaff_r7 + 0x58),param_3);
            puVar17 = *(undefined1 **)(unaff_r11 + 0x30);
            param_1 = *(undefined1 **)(unaff_r11 + 0x34);
            if (param_1 < puVar17) {
              puVar32 = *(undefined1 **)(unaff_r11 + 0x2c);
              puVar14 = puVar17 + (-1 - (int)param_1);
            }
            else {
              puVar32 = *(undefined1 **)(unaff_r11 + 0x2c);
              puVar14 = puVar32 + -(int)param_1;
            }
            if ((param_1 == puVar32) &&
               (puVar3 = *(undefined1 **)(unaff_r11 + 0x28), param_1 = puVar32, puVar17 != puVar3))
            {
              param_1 = puVar3;
              if (puVar3 < puVar17) {
                puVar14 = puVar17 + (-1 - (int)puVar3);
              }
              else {
                puVar14 = puVar32 + -(int)puVar3;
              }
            }
            if (puVar14 == (undefined1 *)0x0) {
              *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
              *(uint *)(unaff_r11 + 0x20) = unaff_r8;
              piVar28 = *(int **)(unaff_r7 + 0x58);
              iVar18 = *piVar28;
              piVar28[1] = unaff_r5;
              *piVar28 = (int)unaff_r6;
              piVar28[2] = (int)(unaff_r6 + (piVar28[2] - iVar18));
              goto LAB_0c2e086a;
            }
          }
LAB_0c2e0dce:
          puVar14 = puVar14 + -1;
          puVar17 = param_1 + 1;
          *param_1 = *puVar7;
          iVar18 = *(int *)(unaff_r9 + 4) + -1;
          if (puVar7 + 1 == *(undefined1 **)(unaff_r11 + 0x2c)) {
            puVar7 = *(undefined1 **)(unaff_r11 + 0x28);
            *(int *)(unaff_r9 + 4) = iVar18;
          }
          else {
            *(int *)(unaff_r9 + 4) = iVar18;
            puVar7 = puVar7 + 1;
          }
          if (iVar18 == 0) goto LAB_0c2e0cf0;
          param_3 = 0;
        } while( true );
      }
    } while( true );
  case 1:
    uVar10 = *(uint *)(unaff_r9 + 0xc);
    goto LAB_0c2e0d08;
  case 2:
    goto FUN_0c2e0f20;
  case 3:
    uVar10 = *(uint *)(unaff_r9 + 0xc);
    goto LAB_0c2e0e0e;
  case 4:
    goto FUN_0c2e0e72;
  case 5:
    iVar18 = *(int *)(unaff_r9 + 0xc);
    goto LAB_0c2e0d70;
  case 6:
    goto FUN_0c2e0cae;
  case 7:
    goto code_r0x0c2e0ec4;
  case 8:
    piVar28 = *(int **)(unaff_r7 + 0x58);
    *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
    goto LAB_0c2e0d32;
  case 9:
    piVar28 = *(int **)(unaff_r7 + 0x58);
    goto LAB_0c2e084a;
  default:
    *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
    *(uint *)(unaff_r11 + 0x20) = unaff_r8;
    piVar28 = *(int **)(unaff_r7 + 0x58);
    uVar11 = 0xfffffffe;
    iVar18 = *piVar28;
    *piVar28 = (int)unaff_r6;
    piVar28[1] = unaff_r5;
    piVar28[2] = (int)(unaff_r6 + (piVar28[2] - iVar18));
    goto LAB_0c2e086a;
  }
code_r0x0c2e0168:
  unaff_r11 = *(undefined1 **)(puVar14 + 0x14);
  *(int *)(unaff_r7 + 0x48) = *piVar28;
  uVar10 = *(uint *)(unaff_r11 + 0x30);
  *(int *)(unaff_r7 + 0x54) = piVar28[1];
  uVar16 = *(uint *)(unaff_r11 + 0x34);
  bVar33 = uVar10 <= uVar16;
  if (bVar33) {
    uVar10 = *(uint *)(unaff_r11 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r11 + 0x20);
  uVar11 = *(undefined4 *)(unaff_r11 + 0x1c);
  if (!bVar33) {
    uVar10 = uVar10 - uVar16;
  }
  *(uint *)(unaff_r7 + 0x4c) = uVar16;
  if (bVar33) {
    uVar10 = uVar10 - uVar16;
  }
  uVar12 = *unaff_r11;
  pbVar27 = *(byte **)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x50) = uVar11;
  if (!bVar33) {
    uVar10 = uVar10 - 1;
  }
  do {
    switch(uVar12) {
    case 0:
      goto LAB_0c2e08c0;
    case 1:
      goto code_r0x0c2e092a;
    case 2:
code_r0x0c2e0ba2:
      if (*(int *)(unaff_r7 + 0x54) == 0) {
        *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
        piVar28[1] = *(int *)(unaff_r7 + 0x54);
        iVar23 = *piVar28;
        iVar18 = *(int *)(unaff_r7 + 100);
        goto LAB_0c2e043c;
      }
      if (uVar10 == 0) {
        if (*(int *)(unaff_r11 + 0x2c) == *(int *)(unaff_r7 + 0x4c)) {
          uVar10 = *(uint *)(unaff_r11 + 0x30);
          uVar16 = *(uint *)(unaff_r11 + 0x28);
          if (uVar10 != uVar16) {
            if (uVar16 < uVar10) {
              uVar10 = (uVar10 - uVar16) - 1;
            }
            else {
              uVar10 = *(int *)(unaff_r7 + 0x4c) - uVar16;
            }
            *(uint *)(unaff_r7 + 0x4c) = uVar16;
            if (uVar10 != 0) goto LAB_0c2e0bf0;
          }
        }
        uVar11 = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
        iVar18 = FUN_0c2dfdc8(unaff_r11,piVar28,uVar11);
        uVar10 = *(uint *)(unaff_r11 + 0x34);
        uVar16 = *(uint *)(unaff_r11 + 0x30);
        *(uint *)(unaff_r7 + 0x4c) = uVar10;
        if (uVar10 < uVar16) {
          iVar23 = *(int *)(unaff_r11 + 0x2c);
          uVar10 = (uVar16 - uVar10) - 1;
        }
        else {
          iVar23 = *(int *)(unaff_r11 + 0x2c);
          uVar10 = iVar23 - uVar10;
        }
        if (*(int *)(unaff_r7 + 0x4c) == iVar23) {
          uVar5 = *(uint *)(unaff_r11 + 0x28);
          *(uint *)(unaff_r7 + 0x4c) = uVar5;
          if (uVar16 == uVar5) {
            *(int *)(unaff_r7 + 0x4c) = iVar23;
          }
          else if (uVar5 < uVar16) {
            uVar10 = (uVar16 - uVar5) - 1;
          }
          else {
            uVar10 = iVar23 - *(int *)(unaff_r7 + 0x4c);
          }
        }
        if (uVar10 == 0) {
          *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
          *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
          piVar28[1] = *(int *)(unaff_r7 + 0x54);
          iVar23 = *piVar28;
          goto LAB_0c2e043c;
        }
      }
LAB_0c2e0bf0:
      uVar5 = *(uint *)(unaff_r7 + 0x54);
      iVar18 = *(int *)(unaff_r7 + 0x4c);
      uVar16 = *(uint *)(unaff_r11 + 4);
      if (uVar5 <= *(uint *)(unaff_r11 + 4)) {
        uVar16 = uVar5;
      }
      if (uVar10 <= uVar16) {
        uVar16 = uVar10;
      }
      func_0x0c595e30(iVar18,pbVar27,uVar16);
      *(uint *)(unaff_r7 + 0x4c) = iVar18 + uVar16;
      iVar18 = *(int *)(unaff_r11 + 4);
      pbVar27 = pbVar27 + uVar16;
      *(uint *)(unaff_r7 + 0x54) = uVar5 - uVar16;
      uVar10 = uVar10 - uVar16;
      *(uint *)(unaff_r11 + 4) = iVar18 - uVar16;
      if (iVar18 - uVar16 == 0) {
        if (*(int *)(unaff_r11 + 0x18) == 0) {
          *unaff_r11 = 0;
          *(undefined4 *)(unaff_r7 + 100) = 0;
          goto LAB_0c2e08c0;
        }
        *(undefined4 *)(unaff_r7 + 100) = 0;
        *(byte **)(unaff_r7 + 0x48) = pbVar27;
        *unaff_r11 = 7;
        goto LAB_0c2e0c4a;
      }
      *(undefined4 *)(unaff_r7 + 100) = 0;
      uVar12 = *unaff_r11;
      break;
    case 3:
      goto code_r0x0c2e0aee;
    case 4:
      uVar10 = *(uint *)(unaff_r11 + 8);
      if ((*(uint *)(unaff_r11 + 4) >> 10) + 4 <= uVar10) goto joined_r0x0c2e04cc;
      goto LAB_0c2e0470;
    case 5:
      uVar5 = *(uint *)(unaff_r11 + 8);
      uVar16 = *(uint *)(unaff_r11 + 4) & 0x1f;
      uVar22 = (*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b;
      uVar10 = uVar16 + 0x102 + uVar22;
      if (uVar10 <= uVar5) goto LAB_0c2e0376;
      iVar23 = *(int *)(unaff_r7 + 0x54);
      uVar21 = *(uint *)(unaff_r7 + 0x58);
      uVar29 = *(uint *)(unaff_r7 + 0x50);
      goto LAB_0c2e02fa;
    case 6:
      goto LAB_0c2e0a52;
    case 7:
      *(byte **)(unaff_r7 + 0x48) = pbVar27;
      goto LAB_0c2e0c4a;
    case 8:
      *(byte **)(unaff_r7 + 0x48) = pbVar27;
      goto LAB_0c2e0230;
    case 9:
      *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
      piVar28[1] = *(int *)(unaff_r7 + 0x54);
      iVar18 = *piVar28;
      goto LAB_0c2e0830;
    default:
      *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
      piVar28[1] = *(int *)(unaff_r7 + 0x54);
      iVar18 = *piVar28;
      *piVar28 = (int)pbVar27;
      piVar28[2] = (int)(pbVar27 + (piVar28[2] - iVar18));
      iVar18 = -2;
      goto LAB_0c2e025a;
    }
  } while( true );
code_r0x0c2e0aee:
  uVar10 = *(uint *)(unaff_r7 + 0x50);
  if (uVar10 < 0xe) {
    if (*(int *)(unaff_r7 + 0x54) == 0) {
      uVar16 = *(uint *)(unaff_r7 + 0x50);
LAB_0c2e1758:
      uVar11 = *(undefined4 *)(unaff_r7 + 0x58);
      iVar18 = *(int *)(unaff_r7 + 100);
      *(uint *)(unaff_r11 + 0x1c) = uVar16;
      *(undefined4 *)(unaff_r11 + 0x20) = uVar11;
      iVar23 = *piVar28;
      piVar28[1] = 0;
      *piVar28 = (int)pbVar27;
      piVar28[2] = (int)(pbVar27 + (piVar28[2] - iVar23));
      goto LAB_0c2e025a;
    }
    iVar18 = *(int *)(unaff_r7 + 0x54) + -1;
    uVar16 = uVar10 + 8;
    uVar10 = *(uint *)(unaff_r7 + 0x58) | (uint)*pbVar27 << (uVar10 & 0xff);
    *(uint *)(unaff_r7 + 0x58) = uVar10;
    if (uVar16 < 0xe) {
      if (iVar18 == 0) {
        *(undefined4 *)(unaff_r7 + 100) = 0;
        pbVar27 = pbVar27 + 1;
        goto LAB_0c2e1758;
      }
      *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) + -2;
      uVar10 = uVar10 | (uint)pbVar27[1] << (uVar16 & 0xff);
      *(uint *)(unaff_r7 + 0x58) = uVar10;
      uVar16 = *(int *)(unaff_r7 + 0x50) + 0x10;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      pbVar27 = pbVar27 + 2;
    }
    else {
      *(int *)(unaff_r7 + 0x54) = iVar18;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      pbVar27 = pbVar27 + 1;
    }
  }
  else {
    uVar16 = *(uint *)(unaff_r7 + 0x50);
    uVar10 = *(uint *)(unaff_r7 + 0x58);
  }
  *(uint *)(unaff_r11 + 4) = uVar10 & 0x3fff;
  if ((0x1d < (uVar10 & 0x1f)) || (uVar5 = ((uVar10 & 0x3fff) << 0x16) >> 0x1b, 0x1d < uVar5)) {
    *unaff_r11 = 9;
    piVar28[6] = _FUN_0c2e1a0c;
    uVar11 = *(undefined4 *)(unaff_r7 + 0x58);
    *(uint *)(unaff_r11 + 0x1c) = uVar16;
    *(undefined4 *)(unaff_r11 + 0x20) = uVar11;
    iVar23 = *piVar28;
    piVar28[1] = *(int *)(unaff_r7 + 0x54);
    *piVar28 = (int)pbVar27;
    iVar18 = -3;
    piVar28[2] = (int)(pbVar27 + (piVar28[2] - iVar23));
    goto LAB_0c2e025a;
  }
  iVar18 = (*(code *)piVar28[8])(piVar28[10],(uVar10 & 0x1f) + 0x102 + uVar5,4);
  *(int *)(unaff_r11 + 0xc) = iVar18;
  if (iVar18 == 0) {
    uVar11 = *(undefined4 *)(unaff_r7 + 0x58);
    *(uint *)(unaff_r11 + 0x1c) = uVar16;
    *(undefined4 *)(unaff_r11 + 0x20) = uVar11;
    iVar23 = *piVar28;
    piVar28[1] = *(int *)(unaff_r7 + 0x54);
    iVar18 = -4;
    *piVar28 = (int)pbVar27;
    piVar28[2] = (int)(pbVar27 + (piVar28[2] - iVar23));
    goto LAB_0c2e025a;
  }
  uVar10 = 0;
  *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) >> 0xe;
  *(uint *)(unaff_r7 + 0x50) = uVar16 - 0xe;
  *unaff_r11 = 4;
  *(undefined4 *)(unaff_r11 + 8) = 0;
LAB_0c2e0470:
  iVar23 = *(int *)(unaff_r7 + 0x54);
  uVar5 = *(uint *)(unaff_r7 + 0x58);
  uVar16 = *(uint *)(unaff_r7 + 0x50);
  iVar18 = *(int *)(unaff_r7 + 100);
  pbVar6 = pbVar27;
  do {
    pbVar27 = pbVar6;
    if (uVar16 < 3) {
      if (iVar23 == 0) {
        *(uint *)(unaff_r11 + 0x1c) = uVar16;
        *(byte **)(unaff_r7 + 0x48) = pbVar6;
        *(uint *)(unaff_r7 + 0x50) = uVar16;
        *(uint *)(unaff_r11 + 0x20) = uVar5;
        *(undefined4 *)(unaff_r7 + 0x54) = 0;
        *(uint *)(unaff_r7 + 0x58) = uVar5;
        *(int *)(unaff_r7 + 100) = iVar18;
        piVar28[1] = 0;
        goto LAB_0c2e0436;
      }
      iVar18 = 0;
      pbVar27 = pbVar6 + 1;
      iVar23 = iVar23 + -1;
      uVar5 = uVar5 | (uint)*pbVar6 << (uVar16 & 0xff);
      uVar16 = uVar16 + 8;
    }
    iVar13 = *(int *)(uVar10 * 4 + 0x2cd997f4);
    *(uint *)(unaff_r11 + 8) = uVar10 + 1;
    *(uint *)(*(int *)(unaff_r11 + 0xc) + iVar13 * 4) = uVar5 & 7;
    uVar10 = *(uint *)(unaff_r11 + 8);
    uVar16 = uVar16 - 3;
    uVar5 = uVar5 >> 3;
    pbVar6 = pbVar27;
  } while (uVar10 < (*(uint *)(unaff_r11 + 4) >> 10) + 4);
  *(int *)(unaff_r7 + 0x54) = iVar23;
  *(uint *)(unaff_r7 + 0x58) = uVar5;
  *(uint *)(unaff_r7 + 0x50) = uVar16;
  *(int *)(unaff_r7 + 100) = iVar18;
joined_r0x0c2e04cc:
  while (uVar10 < 0x13) {
    iVar18 = *(int *)(uVar10 * 4 + 0x2cd997f4);
    *(uint *)(unaff_r11 + 8) = uVar10 + 1;
    *(undefined4 *)(*(int *)(unaff_r11 + 0xc) + iVar18 * 4) = 0;
    uVar10 = *(uint *)(unaff_r11 + 8);
  }
  *(undefined4 *)(unaff_r11 + 0x10) = 7;
  pcVar15 = (code *)piVar28[8];
  iVar18 = piVar28[10];
  piVar20 = *(int **)(unaff_r11 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r11 + 0x24);
  iVar18 = (*pcVar15)(iVar18,0x13,4);
  if (iVar18 != 0) {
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
    piVar2 = piVar20;
    do {
      piVar4 = piVar2 + 1;
      iVar23 = unaff_r7 + 0x130 + *piVar2 * 4;
      *(int *)(iVar23 + -0x80) = *(int *)(iVar23 + -0x80) + 1;
      piVar2 = piVar4;
    } while (piVar20 + 0x13 != piVar4);
    if (*(int *)(unaff_r7 + 0xb0) == 0x13) {
      *(byte **)(unaff_r7 + 0x48) = pbVar27;
      *(undefined4 *)(unaff_r11 + 0x10) = 0;
      *(undefined4 *)(unaff_r11 + 0x14) = 0;
      pcVar15 = (code *)piVar28[9];
      iVar23 = piVar28[10];
LAB_0c2e1826:
      piVar28[6] = 0x2cbf47bc;
      (*pcVar15)(iVar23,iVar18);
    }
    else {
      uVar10 = *(uint *)(unaff_r11 + 0x10);
      *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0xb4);
      if (*(int *)(unaff_r7 + 0xb4) == 0) {
        if (*(int *)(unaff_r7 + 0xb8) != 0) {
          uVar16 = 2;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xbc) != 0) {
          uVar16 = 3;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xc0) != 0) {
          uVar16 = 4;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xc4) != 0) {
          uVar16 = 5;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 200) != 0) {
          uVar16 = 6;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xcc) != 0) {
          uVar16 = 7;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xd0) != 0) {
          uVar16 = 8;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xd4) != 0) {
          uVar16 = 9;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xd8) != 0) {
          uVar16 = 10;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xdc) != 0) {
          uVar16 = 0xb;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xe0) != 0) {
          uVar16 = 0xc;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xe4) != 0) {
          uVar16 = 0xd;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xe8) != 0) {
          uVar16 = 0xe;
          goto LAB_0c2e1a36;
        }
        if (*(int *)(unaff_r7 + 0xec) == 0) {
          if (uVar10 < 0x10) {
            uVar10 = 0x10;
          }
          uVar16 = 0x10;
          *(undefined4 *)(unaff_r7 + 0x48) = 0x10;
          iVar23 = 0x10000;
          goto LAB_0c2e0614;
        }
        uVar16 = 0xf;
        if (uVar10 < 0xf) {
          uVar10 = 0xf;
        }
        uVar5 = 0xf;
        *(undefined4 *)(unaff_r7 + 0x48) = 0xf;
LAB_0c2e1a64:
        if (uVar5 <= uVar10) {
          uVar10 = uVar5;
        }
        *(uint *)(unaff_r7 + 0x30) = uVar5;
        *(uint *)(unaff_r11 + 0x10) = uVar10;
        iVar23 = 1 << uVar16;
        *(uint *)(unaff_r7 + 0x38) = uVar10;
        if (uVar5 <= uVar16) goto LAB_0c2e0694;
        iVar23 = iVar23 - *(int *)(unaff_r7 + uVar16 * 4 + 0xb0);
        if (-1 < iVar23) {
          iVar23 = iVar23 * 2;
          if (uVar16 + 1 < uVar5) {
            iVar13 = unaff_r7 + 0x130;
            iVar23 = iVar23 - *(int *)(iVar13 + (uVar16 + 1) * 4 + -0x80);
            if (iVar23 < 0) goto LAB_0c2e1746;
            iVar23 = iVar23 * 2;
            if (uVar16 + 2 < uVar5) {
              iVar23 = iVar23 - *(int *)(iVar13 + (uVar16 + 2) * 4 + -0x80);
              if (iVar23 < 0) goto LAB_0c2e1746;
              iVar23 = iVar23 * 2;
              if (uVar16 + 3 < uVar5) {
                iVar23 = iVar23 - *(int *)(iVar13 + (uVar16 + 3) * 4 + -0x80);
                if (iVar23 < 0) goto LAB_0c2e1746;
                iVar23 = iVar23 * 2;
                if (uVar16 + 4 < uVar5) {
                  iVar23 = iVar23 - *(int *)(iVar13 + (uVar16 + 4) * 4 + -0x80);
                  if (iVar23 < 0) goto LAB_0c2e1746;
                  iVar23 = iVar23 * 2;
                  if (uVar16 + 5 < uVar5) {
                    iVar23 = iVar23 - *(int *)(iVar13 + (uVar16 + 5) * 4 + -0x80);
                    if (iVar23 < 0) goto LAB_0c2e1746;
                    iVar23 = iVar23 * 2;
                    if (uVar16 + 6 < uVar5) {
                      iVar23 = iVar23 - *(int *)(iVar13 + (uVar16 + 6) * 4 + -0x80);
                      if (iVar23 < 0) goto LAB_0c2e1746;
                      iVar23 = iVar23 * 2;
                      if (uVar16 + 7 < uVar5) {
                        iVar23 = iVar23 - *(int *)(iVar13 + (uVar16 + 7) * 4 + -0x80);
                        if (iVar23 < 0) goto LAB_0c2e1746;
                        iVar23 = iVar23 * 2;
                        if (uVar16 + 8 < uVar5) {
                          iVar23 = iVar23 - *(int *)(iVar13 + (uVar16 + 8) * 4 + -0x80);
                          if (iVar23 < 0) goto LAB_0c2e1746;
                          iVar23 = iVar23 * 2;
                          if (uVar16 + 9 < uVar5) {
                            iVar23 = iVar23 - *(int *)(iVar13 + (uVar16 + 9) * 4 + -0x80);
                            if (iVar23 < 0) goto LAB_0c2e1746;
                            iVar23 = iVar23 * 2;
                            if (uVar16 + 10 < uVar5) {
                              iVar23 = iVar23 - *(int *)(iVar13 + (uVar16 + 10) * 4 + -0x80);
                              if (iVar23 < 0) goto LAB_0c2e1746;
                              iVar23 = iVar23 * 2;
                              if (uVar16 + 0xb < uVar5) {
                                iVar23 = iVar23 - *(int *)(iVar13 + (uVar16 + 0xb) * 4 + -0x80);
                                if (iVar23 < 0) goto LAB_0c2e1746;
                                iVar23 = iVar23 * 2;
                                if (uVar16 + 0xc < uVar5) {
                                  iVar23 = iVar23 - *(int *)(iVar13 + (uVar16 + 0xc) * 4 + -0x80);
                                  if (iVar23 < 0) goto LAB_0c2e1746;
                                  iVar23 = iVar23 * 2;
                                  if (uVar16 == 1) {
                                    uVar16 = 0xe;
                                  }
                                  else {
                                    uVar16 = 0xf;
                                  }
                                  if (uVar16 < uVar5) {
                                    iVar23 = iVar23 - *(int *)(unaff_r7 + 0xe8);
                                    if (iVar23 < 0) goto LAB_0c2e1746;
                                    uVar5 = 0xf;
                                    iVar23 = iVar23 * 2;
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
        uVar16 = 1;
LAB_0c2e1a36:
        if (uVar10 < uVar16) {
          uVar10 = uVar16;
        }
        *(uint *)(unaff_r7 + 0x48) = uVar16;
        if (*(int *)(unaff_r7 + 0xec) != 0) {
          uVar5 = 0xf;
          goto LAB_0c2e1a64;
        }
        iVar23 = 1 << uVar16;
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
          uVar10 = 0;
          uVar5 = 0;
        }
        else if (uVar10 == 1) {
          *(undefined4 *)(unaff_r11 + 0x10) = 1;
          iVar23 = 1 << uVar16;
          *(undefined4 *)(unaff_r7 + 0x38) = 1;
          *(undefined4 *)(unaff_r7 + 0x30) = 1;
          uVar5 = 1;
        }
        else {
          uVar5 = 1;
          uVar10 = 1;
          *(undefined4 *)(unaff_r11 + 0x10) = 1;
          *(undefined4 *)(unaff_r7 + 0x30) = 1;
          *(undefined4 *)(unaff_r7 + 0x38) = 1;
        }
LAB_0c2e0694:
        iVar13 = unaff_r7 + 0x130 + uVar5 * 4;
        iVar8 = iVar23 - *(int *)(iVar13 + -0x80);
        *(int *)(unaff_r7 + 0xc) = iVar8;
        if (-1 < iVar8) {
          *(int *)(iVar13 + -0x80) = iVar23;
          iVar13 = 0;
          iVar23 = uVar5 - 1;
          *(undefined4 *)(unaff_r7 + 0xf4) = 0;
          if (iVar23 != 0) {
            piVar2 = (int *)(unaff_r7 + 0xf8);
            piVar4 = (int *)(unaff_r7 + 0xb4);
            do {
              iVar23 = iVar23 + -1;
              iVar13 = iVar13 + *piVar4;
              *piVar2 = iVar13;
              piVar2 = piVar2 + 1;
              piVar4 = piVar4 + 1;
            } while (iVar23 != 0);
          }
          iVar23 = 0;
          do {
            if (*piVar20 != 0) {
              iVar8 = unaff_r7 + 0x130 + *piVar20 * 4;
              iVar13 = *(int *)(iVar8 + -0x40);
              *(int *)(iVar18 + iVar13 * 4) = iVar23;
              *(int *)(iVar8 + -0x40) = iVar13 + 1;
            }
            iVar23 = iVar23 + 1;
            piVar20 = piVar20 + 1;
          } while (iVar23 != 0x13);
          iVar23 = 0;
          iVar13 = *(int *)(unaff_r7 + *(int *)(unaff_r7 + 0x30) * 4 + 0xf0);
          uVar16 = -uVar10;
          *(undefined4 *)(unaff_r7 + 0xf0) = 0;
          *(undefined4 *)(unaff_r7 + 0x74) = 0;
          if (*(int *)(unaff_r7 + 0x48) <= *(int *)(unaff_r7 + 0x30)) {
            *(int *)(unaff_r7 + 8) = iVar18 + iVar13 * 4;
            *(int *)(unaff_r7 + 0x20) = unaff_r7 + 0xb0 + *(int *)(unaff_r7 + 0x48) * 4;
            *(undefined1 **)(unaff_r7 + 0x2c) = unaff_r11;
            iVar13 = -1;
            uVar21 = 0;
            uVar22 = 0;
            uVar29 = 0;
            *(int *)(unaff_r7 + 0x1c) = iVar18;
            *(undefined4 *)(unaff_r7 + 0x40) = 0;
            do {
              iVar8 = **(int **)(unaff_r7 + 0x20);
              *(int *)(unaff_r7 + 0x44) = iVar8;
              *(int **)(unaff_r7 + 0x20) = *(int **)(unaff_r7 + 0x20) + 1;
              if (iVar8 != 0) {
                *(int *)(unaff_r7 + 0x14) = iVar18;
                *(byte **)(unaff_r7 + 0x18) = pbVar27;
                *(int *)(unaff_r7 + 0x24) = 1 << (*(int *)(unaff_r7 + 0x48) - 1U & 0xff);
                *(uint *)(unaff_r7 + 4) = uVar5;
                *(int **)(unaff_r7 + 0x10) = piVar28;
                do {
                  uVar5 = uVar16 + uVar10;
                  iVar18 = iVar13;
                  if ((int)uVar5 < *(int *)(unaff_r7 + 0x48)) {
                    puVar31 = *(uint **)(unaff_r7 + 0x20);
                    uVar9 = *(int *)(unaff_r7 + 0x48) - uVar5;
                    *(uint *)(unaff_r7 + 0x28) = uVar21;
                    uVar26 = *(int *)(unaff_r7 + 0x30) - uVar5;
                    uVar21 = uVar29;
                    piVar28 = (int *)(unaff_r7 + 0x74 + iVar13 * 4);
                    do {
                      uVar16 = uVar5;
                      uVar22 = 1 << (uVar9 & 0xff);
                      iVar18 = iVar18 + 1;
                      uVar5 = uVar9;
                      if (*(uint *)(unaff_r7 + 0x44) < uVar22) {
                        uVar29 = *(uint *)(unaff_r7 + 0x38);
                        if (uVar26 <= *(uint *)(unaff_r7 + 0x38)) {
                          uVar29 = uVar26;
                        }
                        *(uint *)(unaff_r7 + 0x34) = uVar29;
                        if (uVar9 < uVar29) {
                          uVar5 = uVar9 + 1;
                          if (uVar5 < uVar29) {
                            iVar23 = uVar22 - *(int *)(unaff_r7 + 0x44);
                            if (*puVar31 < (uint)(iVar23 * 2)) {
                              uVar22 = *(uint *)(unaff_r7 + 0x34);
                              uVar5 = uVar9 + 2;
                              iVar23 = iVar23 * 2 - *puVar31;
                              if (uVar5 < uVar22) {
                                if (puVar31[1] < (uint)(iVar23 * 2)) {
                                  uVar5 = uVar9 + 3;
                                  iVar23 = iVar23 * 2 - puVar31[1];
                                  if (uVar5 < uVar22) {
                                    if (puVar31[2] < (uint)(iVar23 * 2)) {
                                      uVar5 = uVar9 + 4;
                                      iVar23 = iVar23 * 2 - puVar31[2];
                                      if (uVar5 < uVar22) {
                                        if (puVar31[3] < (uint)(iVar23 * 2)) {
                                          uVar5 = uVar9 + 5;
                                          iVar23 = iVar23 * 2 - puVar31[3];
                                          if (uVar5 < uVar22) {
                                            if (puVar31[4] < (uint)(iVar23 * 2)) {
                                              uVar5 = uVar9 + 6;
                                              iVar23 = iVar23 * 2 - puVar31[4];
                                              if (uVar5 < uVar22) {
                                                if (puVar31[5] < (uint)(iVar23 * 2)) {
                                                  uVar5 = uVar9 + 7;
                                                  iVar23 = iVar23 * 2 - puVar31[5];
                                                  if (uVar5 < uVar22) {
                                                    if (puVar31[6] < (uint)(iVar23 * 2)) {
                                                      uVar5 = uVar9 + 8;
                                                      iVar23 = iVar23 * 2 - puVar31[6];
                                                      if (uVar5 < uVar22) {
                                                        if (puVar31[7] < (uint)(iVar23 * 2)) {
                                                          uVar5 = uVar9 + 9;
                                                          iVar23 = iVar23 * 2 - puVar31[7];
                                                          if (uVar5 < uVar22) {
                                                            if (puVar31[8] < (uint)(iVar23 * 2)) {
                                                              uVar5 = uVar9 + 10;
                                                              iVar23 = iVar23 * 2 - puVar31[8];
                                                              if (uVar5 < uVar22) {
                                                                if (puVar31[9] < (uint)(iVar23 * 2))
                                                                {
                                                                  uVar5 = uVar9 + 0xb;
                                                                  iVar23 = iVar23 * 2 - puVar31[9];
                                                                  if (uVar5 < uVar22) {
                                                                    if (puVar31[10] <
                                                                        (uint)(iVar23 * 2)) {
                                                                      uVar5 = uVar9 + 0xc;
                                                                      iVar23 = iVar23 * 2 -
                                                                               puVar31[10];
                                                                      if (uVar5 < uVar22) {
                                                                        if (puVar31[0xb] <
                                                                            (uint)(iVar23 * 2)) {
                                                                          uVar5 = uVar9 + 0xd;
                                                                          if (uVar5 < uVar22) {
                                                                            if (puVar31[0xc] <
                                                                                (iVar23 * 2 -
                                                                                puVar31[0xb]) * 2) {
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
                          uVar22 = 1 << (uVar5 & 0xff);
                        }
                      }
                      uVar29 = uVar21 + uVar22;
                      if (0x5a0 < uVar29) {
                        unaff_r11 = *(undefined1 **)(unaff_r7 + 0x2c);
                        *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x18);
                        piVar28 = *(int **)(unaff_r7 + 0x10);
                        iVar18 = *(int *)(unaff_r7 + 0x14);
                        goto LAB_0c2e16c8;
                      }
                      iVar23 = *(int *)(unaff_r7 + 0x3c) + uVar21 * 8;
                      piVar28[1] = iVar23;
                      if (iVar18 == 0) {
                        *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14) = iVar23;
                      }
                      else {
                        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x28);
                        *(undefined4 *)(unaff_r7 + 0xf0 + iVar18 * 4) =
                             *(undefined4 *)(unaff_r7 + 0x28);
                        *(int *)(unaff_r7 + 0x34) = *piVar28;
                        uVar21 = *(uint *)(unaff_r7 + 0x40) >> (uVar16 - uVar10 & 0xff);
                        iVar13 = *(int *)(unaff_r7 + 0x34);
                        *(char *)(iVar13 + uVar21 * 8) = (char)uVar5;
                        iVar8 = (iVar23 - iVar13 >> 3) - uVar21;
                        iVar13 = iVar13 + uVar21 * 8;
                        *(int *)(unaff_r7 + 0x40) = iVar8;
                        *(char *)(iVar13 + 1) = (char)uVar10;
                        *(int *)(iVar13 + 4) = iVar8;
                      }
                      uVar9 = uVar9 - uVar10;
                      uVar26 = uVar26 - uVar10;
                      uVar21 = uVar29;
                      uVar5 = uVar16 + uVar10;
                      piVar28 = piVar28 + 1;
                    } while ((int)(uVar16 + uVar10) < *(int *)(unaff_r7 + 0x48));
                    uVar21 = *(uint *)(unaff_r7 + 0x28);
                  }
                  puVar31 = *(uint **)(unaff_r7 + 0x1c);
                  uVar5 = *(int *)(unaff_r7 + 0x48) - uVar16;
                  *(uint *)(unaff_r7 + 0x34) = uVar5 & 0xff;
                  if (puVar31 < *(uint **)(unaff_r7 + 8)) {
                    uVar9 = *puVar31;
                    *(uint *)(unaff_r7 + 0x40) = uVar9;
                    *(uint **)(unaff_r7 + 0x1c) = puVar31 + 1;
                    if (uVar9 < 0x13) {
                      cVar30 = '\0';
                    }
                    else {
                      uVar11 = *(undefined4 *)(uVar9 * 4 + -0x4c);
                      cVar30 = (char)uVar11 + 'P';
                      *(undefined4 *)(unaff_r7 + 0x40) = uVar11;
                    }
                  }
                  else {
                    cVar30 = -0x40;
                  }
                  uVar9 = uVar21 >> (uVar16 & 0xff);
                  if (uVar9 < uVar22) {
                    *(uint *)(unaff_r7 + 0x28) = uVar16;
                    do {
                      uVar11 = *(undefined4 *)(unaff_r7 + 0x34);
                      *(char *)(iVar23 + uVar9 * 8) = cVar30;
                      *(char *)(iVar23 + 1 + uVar9 * 8) = (char)uVar11;
                      *(undefined4 *)(iVar23 + 4 + uVar9 * 8) = *(undefined4 *)(unaff_r7 + 0x40);
                      uVar9 = uVar9 + (1 << (uVar5 & 0xff));
                    } while (uVar9 < uVar22);
                    uVar16 = *(uint *)(unaff_r7 + 0x28);
                  }
                  uVar5 = *(uint *)(unaff_r7 + 0x24);
                  if ((uVar5 & uVar21) != 0) {
                    uVar5 = *(uint *)(unaff_r7 + 0x24);
                    do {
                      uVar21 = uVar21 ^ uVar5;
                      uVar5 = uVar5 >> 1;
                    } while ((uVar21 & uVar5) != 0);
                  }
                  uVar21 = uVar21 ^ uVar5;
                  iVar13 = iVar18;
                  if (((1 << (uVar16 & 0xff)) - 1U & uVar21) !=
                      *(uint *)(unaff_r7 + iVar18 * 4 + 0xf0)) {
                    iVar13 = iVar18 + -1;
                    uVar16 = uVar16 - uVar10;
                    if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                        ((1 << (uVar16 & 0xff)) - 1U & uVar21)) {
                      iVar13 = iVar18 + -2;
                      uVar16 = uVar16 - uVar10;
                      if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                          ((1 << (uVar16 & 0xff)) - 1U & uVar21)) {
                        iVar13 = iVar18 + -3;
                        uVar16 = uVar16 - uVar10;
                        if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                            ((1 << (uVar16 & 0xff)) - 1U & uVar21)) {
                          iVar13 = iVar18 + -4;
                          uVar16 = uVar16 - uVar10;
                          if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                              ((1 << (uVar16 & 0xff)) - 1U & uVar21)) {
                            iVar13 = iVar18 + -5;
                            uVar16 = uVar16 - uVar10;
                            if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                                ((1 << (uVar16 & 0xff)) - 1U & uVar21)) {
                              iVar13 = iVar18 + -6;
                              uVar16 = uVar16 - uVar10;
                              if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                                  ((1 << (uVar16 & 0xff)) - 1U & uVar21)) {
                                iVar13 = iVar18 + -7;
                                uVar16 = uVar16 - uVar10;
                                if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                                    ((1 << (uVar16 & 0xff)) - 1U & uVar21)) {
                                  iVar13 = iVar18 + -8;
                                  uVar16 = uVar16 - uVar10;
                                  if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                                      ((1 << (uVar16 & 0xff)) - 1U & uVar21)) {
                                    iVar13 = iVar18 + -9;
                                    uVar16 = uVar16 - uVar10;
                                    if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                                        ((1 << (uVar16 & 0xff)) - 1U & uVar21)) {
                                      iVar13 = iVar18 + -10;
                                      iVar8 = unaff_r7 + 0x130;
                                      uVar16 = uVar16 - uVar10;
                                      if (*(uint *)(iVar8 + iVar13 * 4 + -0x40) !=
                                          ((1 << (uVar16 & 0xff)) - 1U & uVar21)) {
                                        iVar13 = iVar18 + -0xb;
                                        uVar16 = uVar16 - uVar10;
                                        if (*(uint *)(iVar8 + iVar13 * 4 + -0x40) !=
                                            ((1 << (uVar16 & 0xff)) - 1U & uVar21)) {
                                          iVar13 = iVar18 + -0xc;
                                          uVar16 = uVar16 - uVar10;
                                          if (*(uint *)(iVar8 + iVar13 * 4 + -0x40) !=
                                              ((1 << (uVar16 & 0xff)) - 1U & uVar21)) {
                                            iVar13 = iVar18 + -0xd;
                                            uVar16 = uVar16 - uVar10;
                                            if (*(uint *)(iVar8 + iVar13 * 4 + -0x40) !=
                                                ((1 << (uVar16 & 0xff)) - 1U & uVar21)) {
                                              iVar13 = iVar18 + -0xe;
                                              uVar16 = uVar16 - uVar10;
                                              if (*(uint *)(iVar8 + iVar13 * 4 + -0x40) !=
                                                  ((1 << (uVar16 & 0xff)) - 1U & uVar21)) {
                                                uVar16 = uVar16 - uVar10;
                                                iVar13 = iVar18 + -0xf;
                                                if (*(uint *)(iVar8 + iVar13 * 4 + -0x40) !=
                                                    ((1 << (uVar16 & 0xff)) - 1U & uVar21)) {
                                                  iVar13 = iVar18 + -0x10;
                                                  uVar16 = uVar16 - uVar10;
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
                  iVar18 = *(int *)(unaff_r7 + 0x44) + -1;
                  *(int *)(unaff_r7 + 0x44) = iVar18;
                } while (iVar18 != 0);
                uVar5 = *(uint *)(unaff_r7 + 4);
                piVar28 = *(int **)(unaff_r7 + 0x10);
                iVar18 = *(int *)(unaff_r7 + 0x14);
                pbVar27 = *(byte **)(unaff_r7 + 0x18);
              }
              iVar8 = *(int *)(unaff_r7 + 0x48) + 1;
              *(int *)(unaff_r7 + 0x48) = iVar8;
            } while (iVar8 <= *(int *)(unaff_r7 + 0x30));
            unaff_r11 = *(undefined1 **)(unaff_r7 + 0x2c);
          }
          if ((*(int *)(unaff_r7 + 0xc) == 0) || (uVar5 == 1)) {
            pcVar15 = (code *)piVar28[9];
            iVar23 = piVar28[10];
            if (*(int *)(unaff_r11 + 0x10) != 0) {
              (*pcVar15)(iVar23,iVar18);
              iVar23 = *(int *)(unaff_r7 + 0x54);
              uVar21 = *(uint *)(unaff_r7 + 0x58);
              uVar5 = 0;
              *unaff_r11 = 5;
              uVar29 = *(uint *)(unaff_r7 + 0x50);
              *(undefined4 *)(unaff_r11 + 8) = 0;
              uVar10 = (*(uint *)(unaff_r11 + 4) & 0x1f) + 0x102 +
                       ((*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b);
LAB_0c2e02fa:
              uVar16 = *(uint *)(unaff_r11 + 0x10);
              if (uVar29 < uVar16) {
                pbVar6 = pbVar27;
                if (iVar23 != 0) {
                  while( true ) {
                    pbVar27 = pbVar6 + 1;
                    iVar23 = iVar23 + -1;
                    uVar22 = uVar29 & 0xff;
                    uVar29 = uVar29 + 8;
                    uVar21 = uVar21 | (uint)*pbVar6 << uVar22;
                    if (uVar16 <= uVar29) break;
                    pbVar6 = pbVar27;
                    if (iVar23 == 0) goto LAB_0c2e1168;
                  }
                  *(undefined4 *)(unaff_r7 + 100) = 0;
                  goto LAB_0c2e0324;
                }
LAB_0c2e1354:
                *(byte **)(unaff_r7 + 0x48) = pbVar27;
                *(uint *)(unaff_r7 + 0x58) = uVar21;
                *(uint *)(unaff_r7 + 0x50) = uVar29;
                goto LAB_0c2e117a;
              }
LAB_0c2e0324:
              iVar18 = *(int *)(unaff_r11 + 0x14) +
                       (uVar21 & *(uint *)(uVar16 * 4 + 0x2cd99840)) * 8;
              uVar22 = *(uint *)(iVar18 + 4);
              uVar16 = (uint)*(byte *)(iVar18 + 1);
              if (uVar22 < 0x10) {
                uVar21 = uVar21 >> uVar16;
                uVar29 = uVar29 - uVar16;
                *(uint *)(unaff_r11 + 8) = uVar5 + 1;
                *(uint *)(*(int *)(unaff_r11 + 0xc) + uVar5 * 4) = uVar22;
                uVar5 = *(uint *)(unaff_r11 + 8);
              }
              else {
                if (uVar22 == 0x12) {
                  *(undefined4 *)(unaff_r7 + 0x54) = 0xb;
                  *(undefined4 *)(unaff_r7 + 0x58) = 7;
                }
                else {
                  *(undefined4 *)(unaff_r7 + 0x54) = 3;
                  *(uint *)(unaff_r7 + 0x58) = uVar22 - 0xe;
                }
                uVar9 = uVar16 + *(int *)(unaff_r7 + 0x58);
                if (uVar29 < uVar9) {
                  if (iVar23 == 0) goto LAB_0c2e1354;
                  *(uint *)(unaff_r7 + 100) = uVar16;
                  pbVar6 = pbVar27;
                  while( true ) {
                    pbVar27 = pbVar6 + 1;
                    iVar23 = iVar23 + -1;
                    uVar16 = uVar29 & 0xff;
                    uVar29 = uVar29 + 8;
                    uVar21 = uVar21 | (uint)*pbVar6 << uVar16;
                    if (uVar9 <= uVar29) break;
                    pbVar6 = pbVar27;
                    if (iVar23 == 0) goto LAB_0c2e1168;
                  }
                  *(int *)(unaff_r7 + 0x58) = *(int *)(unaff_r7 + 0x58);
                  uVar16 = *(uint *)(unaff_r7 + 100);
                  *(undefined4 *)(unaff_r7 + 100) = 0;
                }
                uVar16 = uVar21 >> (uVar16 & 0xff);
                uVar21 = uVar16 >> (*(uint *)(unaff_r7 + 0x58) & 0xff);
                uVar29 = uVar29 - uVar9;
                uVar16 = (uVar16 & *(uint *)(*(uint *)(unaff_r7 + 0x58) * 4 + 0x2cd99840)) +
                         *(int *)(unaff_r7 + 0x54) + uVar5;
                iVar18 = *(int *)(unaff_r11 + 0xc);
                if (uVar10 < uVar16) {
LAB_0c2e1c74:
                  pcVar15 = (code *)piVar28[9];
                  iVar18 = piVar28[10];
                  *(byte **)(unaff_r7 + 0x48) = pbVar27;
                  (*pcVar15)(iVar18);
                  *unaff_r11 = 9;
                  piVar28[6] = 0x2cbe7988;
                  *(uint *)(unaff_r11 + 0x20) = uVar21;
                  *(uint *)(unaff_r11 + 0x1c) = uVar29;
                  iVar18 = *piVar28;
                  pbVar27 = *(byte **)(unaff_r7 + 0x48);
                  piVar28[1] = iVar23;
LAB_0c2e0830:
                  *piVar28 = (int)pbVar27;
                  piVar28[2] = (int)(pbVar27 + (piVar28[2] - iVar18));
                  iVar18 = -3;
                  goto LAB_0c2e025a;
                }
                if (uVar22 == 0x10) {
                  if (uVar5 == 0) goto LAB_0c2e1c74;
                  uVar11 = *(undefined4 *)(iVar18 + (uVar5 + 0x3fffffff) * 4);
                }
                else {
                  uVar11 = 0;
                }
                while( true ) {
                  *(undefined4 *)(iVar18 + uVar5 * 4) = uVar11;
                  uVar5 = uVar5 + 1;
                  if (uVar16 == uVar5) break;
                  iVar18 = *(int *)(unaff_r11 + 0xc);
                }
                *(uint *)(unaff_r11 + 8) = uVar5;
              }
              uVar16 = *(uint *)(unaff_r11 + 4) & 0x1f;
              uVar22 = (*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b;
              uVar10 = uVar16 + 0x102 + uVar22;
              if (uVar10 <= uVar5) goto code_r0x0c2e0370;
              goto LAB_0c2e02fa;
            }
            *(byte **)(unaff_r7 + 0x48) = pbVar27;
          }
          else {
            *(byte **)(unaff_r7 + 0x48) = pbVar27;
            pcVar15 = (code *)piVar28[9];
            iVar23 = piVar28[10];
          }
          goto LAB_0c2e1826;
        }
      }
LAB_0c2e1746:
      *(byte **)(unaff_r7 + 0x48) = pbVar27;
LAB_0c2e16c8:
      piVar28[6] = 0x2cbf4794;
      (*(code *)piVar28[9])(piVar28[10],iVar18);
    }
    (*(code *)piVar28[9])(piVar28[10],*(undefined4 *)(unaff_r11 + 0xc));
    iVar18 = -3;
    *unaff_r11 = 9;
    goto LAB_0c2e0424;
  }
  goto LAB_0c2e1d10;
LAB_0c2e1168:
  *(byte **)(unaff_r7 + 0x48) = pbVar27;
  *(uint *)(unaff_r7 + 0x58) = uVar21;
  *(uint *)(unaff_r7 + 0x50) = uVar29;
  *(int *)(unaff_r7 + 100) = iVar23;
LAB_0c2e117a:
  *(uint *)(unaff_r11 + 0x20) = uVar21;
  iVar18 = *(int *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
  piVar28[1] = 0;
  goto LAB_0c2e0436;
code_r0x0c2e0370:
  *(int *)(unaff_r7 + 0x54) = iVar23;
  *(uint *)(unaff_r7 + 0x58) = uVar21;
  *(uint *)(unaff_r7 + 0x50) = uVar29;
LAB_0c2e0376:
  iVar23 = uVar16 + 0x101;
  *(undefined4 *)(unaff_r11 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0xf0) = 0;
  uVar11 = *(undefined4 *)(unaff_r11 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x6c) = 9;
  *(undefined4 *)(unaff_r7 + 0x70) = 6;
  pcVar15 = (code *)piVar28[8];
  iVar18 = piVar28[10];
  *(undefined4 *)(unaff_r7 + 0x48) = uVar11;
  iVar18 = (*pcVar15)(iVar18,0x120,4);
  *(int *)(unaff_r7 + 0x44) = iVar18;
  if (iVar18 != 0) {
    iVar18 = FUN_0c2df1f4(*(undefined4 *)(unaff_r7 + 0x48),iVar23,0x101,0x2cd9aaf0);
    if (iVar18 == 0) {
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x6c);
      if (*(int *)(unaff_r7 + 0x6c) == 0) {
        *(byte **)(unaff_r7 + 0x48) = pbVar27;
LAB_0c2e03f2:
        piVar28[6] = 0x2cbf4804;
      }
      else {
        iVar18 = FUN_0c2df1f4(*(int *)(unaff_r7 + 0x48) + iVar23 * 4,uVar22 + 1,0,0x2cd9a9fc);
        if (iVar18 == 0) {
          iVar18 = *(int *)(unaff_r7 + 0x70);
          if ((iVar18 != 0) || (iVar23 == 0x101)) {
            (*(code *)piVar28[9])(piVar28[10],*(undefined4 *)(unaff_r7 + 0x44));
            uVar11 = *(undefined4 *)(unaff_r7 + 0x74);
            uVar25 = *(undefined4 *)(unaff_r7 + 0xb0);
            puVar14 = (undefined1 *)(*(code *)piVar28[8])(piVar28[10],1,0x1c);
            if (puVar14 != (undefined1 *)0x0) {
              uVar19 = *(undefined4 *)(unaff_r7 + 0x40);
              puVar14[0x11] = (char)iVar18;
              puVar14[0x10] = (char)uVar19;
              *(undefined4 *)(puVar14 + 0x14) = uVar11;
              *(undefined4 *)(puVar14 + 0x18) = uVar25;
              *puVar14 = 0;
              *(undefined1 **)(unaff_r11 + 4) = puVar14;
              (*(code *)piVar28[9])(piVar28[10],*(undefined4 *)(unaff_r11 + 0xc));
              *unaff_r11 = 6;
              goto LAB_0c2e0a52;
            }
            *(byte **)(unaff_r7 + 0x48) = pbVar27;
            *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
            *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
            iVar18 = *piVar28;
            piVar28[1] = *(int *)(unaff_r7 + 0x54);
            iVar23 = *(int *)(unaff_r7 + 0x48);
            *piVar28 = iVar23;
            piVar28[2] = piVar28[2] + (iVar23 - iVar18);
            iVar18 = -4;
            goto LAB_0c2e025a;
          }
          *(byte **)(unaff_r7 + 0x48) = pbVar27;
LAB_0c2e1da6:
          piVar28[6] = 0x2cbf4860;
        }
        else {
          *(byte **)(unaff_r7 + 0x48) = pbVar27;
          if (iVar18 == -3) {
            piVar28[6] = 0x2cbf4824;
          }
          else {
            if (iVar18 != -5) {
              if (iVar18 == -4) goto LAB_0c2e03fc;
              goto LAB_0c2e1da6;
            }
            piVar28[6] = 0x2cbf4844;
          }
        }
      }
LAB_0c2e03f8:
      iVar18 = -3;
    }
    else {
      *(byte **)(unaff_r7 + 0x48) = pbVar27;
      if (iVar18 == -3) {
        piVar28[6] = 0x2cbf47e0;
        goto LAB_0c2e03f8;
      }
      if (iVar18 != -4) goto LAB_0c2e03f2;
    }
LAB_0c2e03fc:
    pcVar15 = (code *)piVar28[9];
    iVar23 = piVar28[10];
    *(int *)(unaff_r7 + 100) = iVar18;
    (*pcVar15)(iVar23,*(undefined4 *)(unaff_r7 + 0x44));
    iVar18 = *(int *)(unaff_r7 + 100);
    if (iVar18 == -3) {
      pcVar15 = (code *)piVar28[9];
      uVar11 = *(undefined4 *)(unaff_r11 + 0xc);
      iVar18 = piVar28[10];
      *(undefined4 *)(unaff_r7 + 100) = 0xfffffffd;
      (*pcVar15)(iVar18,uVar11);
      iVar18 = *(int *)(unaff_r7 + 100);
      *unaff_r11 = 9;
    }
    goto LAB_0c2e0424;
  }
LAB_0c2e1d10:
  *(byte **)(unaff_r7 + 0x48) = pbVar27;
  iVar18 = -4;
LAB_0c2e0424:
  *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
  piVar28[1] = *(int *)(unaff_r7 + 0x54);
LAB_0c2e0436:
  iVar23 = *piVar28;
  pbVar27 = *(byte **)(unaff_r7 + 0x48);
LAB_0c2e043c:
  *piVar28 = (int)pbVar27;
  piVar28[2] = (int)(pbVar27 + (piVar28[2] - iVar23));
  goto LAB_0c2e025a;
LAB_0c2e170e:
  if ((bVar1 & 0x40) == 0) {
LAB_0c2e1716:
    *(uint *)(unaff_r9 + 0xc) = uVar10;
    *(int *)(unaff_r9 + 8) = iVar18 + *(int *)(iVar18 + 4) * 8;
    uVar12 = *unaff_r9;
    goto LAB_0c2e0aa6;
  }
  piVar28 = *(int **)(unaff_r7 + 0x58);
  *unaff_r9 = 9;
  piVar28[6] = 0x2cbe77dc;
LAB_0c2e084a:
  *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
  *(uint *)(unaff_r11 + 0x20) = unaff_r8;
  iVar18 = *piVar28;
  uVar11 = 0xfffffffd;
  piVar28[1] = unaff_r5;
  *piVar28 = (int)unaff_r6;
  piVar28[2] = (int)(unaff_r6 + (piVar28[2] - iVar18));
LAB_0c2e086a:
  *(undefined1 **)(unaff_r11 + 0x34) = param_1;
  iVar18 = FUN_0c2dfdc8(unaff_r11,piVar28,uVar11);
  goto LAB_0c2e0876;
LAB_0c2e11f2:
  piVar28 = *(int **)(unaff_r7 + 0x58);
  *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
  *(int *)(unaff_r7 + 100) = param_3;
LAB_0c2e11fc:
  *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
  *(uint *)(unaff_r11 + 0x20) = unaff_r8;
  piVar28[1] = 0;
LAB_0c2e1206:
  iVar18 = *piVar28;
  *piVar28 = (int)unaff_r6;
  piVar28[2] = (int)(unaff_r6 + (piVar28[2] - iVar18));
  goto LAB_0c2e0d50;
}


