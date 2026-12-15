// FUN_0c2e0ebe @ 0xc2e0ebe  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c2e0ebe(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined1 uVar12;
  int iVar13;
  undefined1 *puVar14;
  code *pcVar15;
  uint uVar16;
  undefined4 uVar17;
  int *piVar18;
  uint uVar19;
  uint unaff_r4;
  uint uVar20;
  int iVar21;
  int unaff_r5;
  undefined4 *puVar22;
  byte *unaff_r6;
  undefined4 uVar23;
  int unaff_r7;
  uint uVar24;
  byte *pbVar25;
  uint unaff_r8;
  undefined1 *unaff_r9;
  int *piVar26;
  uint uVar27;
  undefined1 *unaff_r11;
  uint uVar28;
  char cVar29;
  uint *puVar30;
  undefined1 *puVar31;
  bool bVar32;
  
code_r0x0c2e0ebe:
  uVar28 = *(uint *)(unaff_r9 + 0xc);
LAB_0c2e0d08:
  if (unaff_r4 < uVar28) {
    pbVar25 = unaff_r6;
    if (unaff_r5 == 0) goto LAB_0c2e1792;
    while( true ) {
      unaff_r6 = pbVar25 + 1;
      unaff_r5 = unaff_r5 + -1;
      uVar16 = unaff_r4 & 0xff;
      unaff_r4 = unaff_r4 + 8;
      unaff_r8 = unaff_r8 | (uint)*pbVar25 << uVar16;
      if (uVar28 <= unaff_r4) break;
      param_3 = unaff_r5;
      pbVar25 = unaff_r6;
      if (unaff_r5 == 0) goto LAB_0c2e11f2;
    }
    param_3 = 0;
  }
  uVar28 = unaff_r8 & *(uint *)(uVar28 * 4 + 0x2cd99840);
  iVar9 = *(int *)(unaff_r9 + 8) + uVar28 * 8;
  bVar1 = *(byte *)(*(int *)(unaff_r9 + 8) + uVar28 * 8);
  uVar28 = (uint)bVar1;
  unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar9 + 1);
  unaff_r4 = unaff_r4 - *(byte *)(iVar9 + 1);
  if (uVar28 == 0) {
    *(undefined4 *)(unaff_r9 + 8) = *(undefined4 *)(iVar9 + 4);
    *unaff_r9 = 6;
    goto FUN_0c2e0cae;
  }
  if ((bVar1 & 0x10) != 0) {
    *(uint *)(unaff_r9 + 8) = uVar28 & 0xf;
    *(undefined4 *)(unaff_r9 + 4) = *(undefined4 *)(iVar9 + 4);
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
  iVar9 = *piVar26;
  piVar26[1] = unaff_r5;
  param_3 = -3;
  *piVar26 = (int)unaff_r6;
  piVar26[2] = (int)(unaff_r6 + (piVar26[2] - iVar9));
LAB_0c2e0d50:
  do {
    *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
    iVar9 = FUN_0c2dfdc8(unaff_r11,piVar26,param_3);
LAB_0c2e0876:
    if (iVar9 != 1) {
      iVar9 = FUN_0c2dfdc8(unaff_r11,piVar26,iVar9);
      *(int *)(unaff_r7 + 100) = iVar9;
      goto LAB_0c2e026c;
    }
    (*(code *)piVar26[9])(piVar26[10],*(undefined4 *)(unaff_r11 + 4));
    pbVar25 = (byte *)*piVar26;
    *(int *)(unaff_r7 + 0x54) = piVar26[1];
    uVar28 = *(uint *)(unaff_r11 + 0x34);
    *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r11 + 0x20);
    uVar16 = *(uint *)(unaff_r11 + 0x30);
    uVar5 = *(undefined4 *)(unaff_r11 + 0x1c);
    *(uint *)(unaff_r7 + 0x4c) = uVar28;
    *(undefined4 *)(unaff_r7 + 0x50) = uVar5;
    if (uVar28 < uVar16) {
      uVar28 = (uVar16 - uVar28) - 1;
    }
    else {
      uVar28 = *(int *)(unaff_r11 + 0x2c) - uVar28;
    }
    if (*(int *)(unaff_r11 + 0x18) != 0) {
      *unaff_r11 = 7;
      *(byte **)(unaff_r7 + 0x48) = pbVar25;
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
    iVar9 = *(int *)(unaff_r7 + 0x54);
    pbVar7 = pbVar25;
    while( true ) {
      if (iVar9 == 0) {
        *(byte **)(unaff_r7 + 0x48) = pbVar7;
        *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
        iVar9 = *(int *)(unaff_r7 + 100);
        piVar26[1] = *(int *)(unaff_r7 + 0x54);
        goto LAB_0c2e0436;
      }
      *(int *)(unaff_r7 + 0x54) = iVar9 + -1;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      pbVar25 = pbVar7 + 1;
      uVar16 = *(uint *)(unaff_r7 + 0x58) | (uint)*pbVar7 << (*(uint *)(unaff_r7 + 0x50) & 0xff);
      *(uint *)(unaff_r7 + 0x58) = uVar16;
      *(uint *)(unaff_r7 + 0x50) = *(uint *)(unaff_r7 + 0x50) + 8;
LAB_0c2e08f0:
      uVar6 = (uVar16 << 0x1d) >> 0x1e;
      *(uint *)(unaff_r11 + 0x18) = uVar16 & 1;
      if (uVar6 == 2) {
        *(uint *)(unaff_r7 + 0x58) = uVar16 >> 3;
        *(int *)(unaff_r7 + 0x50) = *(int *)(unaff_r7 + 0x50) + -3;
        *unaff_r11 = 3;
        goto code_r0x0c2e0aee;
      }
      if (uVar6 == 3) {
        iVar9 = *(int *)(unaff_r7 + 0x50);
        *unaff_r11 = 9;
        piVar26[6] = 0x2cbe7888;
        *(int *)(unaff_r11 + 0x1c) = iVar9 + -3;
        *(uint *)(unaff_r11 + 0x20) = uVar16 >> 3;
        iVar21 = *piVar26;
        piVar26[1] = *(int *)(unaff_r7 + 0x54);
        iVar9 = -3;
        *piVar26 = (int)pbVar25;
        piVar26[2] = (int)(pbVar25 + (piVar26[2] - iVar21));
        goto LAB_0c2e025a;
      }
      if (uVar6 == 1) break;
      uVar20 = *(int *)(unaff_r7 + 0x50) - 3;
      *unaff_r11 = 1;
      uVar6 = uVar20 & 7;
      *(uint *)(unaff_r7 + 0x58) = (uVar16 >> 3) >> uVar6;
      *(uint *)(unaff_r7 + 0x50) = uVar20 - uVar6;
code_r0x0c2e092a:
      uVar16 = *(uint *)(unaff_r7 + 0x50);
      if (uVar16 < 0x20) {
        if (*(int *)(unaff_r7 + 0x54) == 0) {
          uVar6 = *(uint *)(unaff_r7 + 0x50);
          goto LAB_0c2e138c;
        }
        iVar9 = *(int *)(unaff_r7 + 0x54) + -1;
        uVar6 = uVar16 + 8;
        uVar20 = *(uint *)(unaff_r7 + 0x58) | (uint)*pbVar25 << (uVar16 & 0xff);
        *(uint *)(unaff_r7 + 0x58) = uVar20;
        if (uVar6 < 0x20) {
          if (iVar9 == 0) {
            *(undefined4 *)(unaff_r7 + 100) = 0;
            pbVar25 = pbVar25 + 1;
            goto LAB_0c2e138c;
          }
          iVar21 = *(int *)(unaff_r7 + 0x54);
          uVar20 = uVar20 | (uint)pbVar25[1] << (uVar6 & 0xff);
          uVar6 = uVar16 + 0x10;
          *(uint *)(unaff_r7 + 0x58) = uVar20;
          iVar9 = iVar21 + -2;
          pbVar7 = pbVar25 + 2;
          if (uVar6 < 0x20) {
            if (iVar9 != 0) {
              pbVar7 = pbVar25 + 3;
              uVar19 = uVar6 & 0xff;
              uVar6 = uVar16 + 0x18;
              *(uint *)(unaff_r7 + 0x58) = uVar20 | (uint)pbVar25[2] << uVar19;
              iVar9 = iVar21 + -3;
              if (0x1f < uVar6) goto LAB_0c2e1372;
              if (iVar9 != 0) {
                *(int *)(unaff_r7 + 0x54) = iVar21 + -4;
                *(uint *)(unaff_r7 + 0x58) =
                     *(uint *)(unaff_r7 + 0x58) | (uint)pbVar25[3] << (uVar6 & 0xff);
                *(undefined4 *)(unaff_r7 + 100) = 0;
                uVar6 = *(int *)(unaff_r7 + 0x50) + 0x20;
                pbVar25 = pbVar25 + 4;
                goto LAB_0c2e09c4;
              }
            }
            *(int *)(unaff_r7 + 100) = iVar9;
            pbVar25 = pbVar7;
LAB_0c2e138c:
            uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
            *(uint *)(unaff_r11 + 0x1c) = uVar6;
            *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
            piVar26[1] = 0;
            iVar21 = *piVar26;
            *piVar26 = (int)pbVar25;
            iVar9 = *(int *)(unaff_r7 + 100);
            piVar26[2] = (int)(pbVar25 + (piVar26[2] - iVar21));
            goto LAB_0c2e025a;
          }
LAB_0c2e1372:
          *(int *)(unaff_r7 + 0x54) = iVar9;
          *(undefined4 *)(unaff_r7 + 100) = 0;
          pbVar25 = pbVar7;
        }
        else {
          *(int *)(unaff_r7 + 0x54) = iVar9;
          *(undefined4 *)(unaff_r7 + 100) = 0;
          pbVar25 = pbVar25 + 1;
        }
      }
      else {
        uVar6 = *(uint *)(unaff_r7 + 0x50);
      }
LAB_0c2e09c4:
      uVar16 = *(uint *)(unaff_r7 + 0x58) & 0xffff;
      *(uint *)(unaff_r7 + 0x50) = uVar16;
      if (uVar16 != ~*(uint *)(unaff_r7 + 0x58) >> 0x10) {
        *unaff_r11 = 9;
        piVar26[6] = 0x2cbe789c;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
        *(uint *)(unaff_r11 + 0x1c) = uVar6;
        *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
        iVar21 = *piVar26;
        piVar26[1] = *(int *)(unaff_r7 + 0x54);
        *piVar26 = (int)pbVar25;
        iVar9 = -3;
        piVar26[2] = (int)(pbVar25 + (piVar26[2] - iVar21));
        goto LAB_0c2e025a;
      }
      *(uint *)(unaff_r11 + 4) = uVar16;
      if (uVar16 != 0) {
        *(undefined4 *)(unaff_r7 + 0x58) = 0;
        *unaff_r11 = 2;
        *(undefined4 *)(unaff_r7 + 0x50) = 0;
        goto code_r0x0c2e0ba2;
      }
      iVar9 = *(int *)(unaff_r11 + 0x18);
      *(int *)(unaff_r7 + 0x58) = iVar9;
      if (iVar9 != 0) {
        *unaff_r11 = 7;
        *(byte **)(unaff_r7 + 0x48) = pbVar25;
        *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x50);
LAB_0c2e0c4a:
        uVar5 = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
        iVar9 = FUN_0c2dfdc8(unaff_r11,piVar26,uVar5);
        iVar21 = *(int *)(unaff_r11 + 0x34);
        *(int *)(unaff_r7 + 0x4c) = iVar21;
        if (iVar21 != *(int *)(unaff_r11 + 0x30)) {
          *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
          *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
          piVar26[1] = *(int *)(unaff_r7 + 0x54);
          goto LAB_0c2e0436;
        }
        *unaff_r11 = 8;
LAB_0c2e0230:
        *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
        iVar21 = *piVar26;
        piVar26[1] = *(int *)(unaff_r7 + 0x54);
        iVar13 = *(int *)(unaff_r7 + 0x48);
        *piVar26 = iVar13;
        iVar9 = 1;
        piVar26[2] = piVar26[2] + (iVar13 - iVar21);
LAB_0c2e025a:
        *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
        iVar9 = FUN_0c2dfdc8(unaff_r11,piVar26,iVar9);
        *(int *)(unaff_r7 + 100) = iVar9;
LAB_0c2e026c:
        if (iVar9 == -3) {
          *(undefined1 *)piVar26[7] = 0xd;
          *(undefined4 *)(piVar26[7] + 4) = 0;
          goto LAB_0c2dfec6;
        }
        if (iVar9 == 0) {
          *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
        }
        else if (iVar9 == 1) {
          pbVar25 = *(byte **)(piVar26[7] + 0x14);
          *(undefined4 *)(piVar26[7] + 4) = *(undefined4 *)(pbVar25 + 0x3c);
          uVar28 = (uint)*pbVar25;
          if (uVar28 - 4 < 2) {
            (*(code *)piVar26[9])(piVar26[10],*(undefined4 *)(pbVar25 + 0xc));
            uVar28 = (uint)*pbVar25;
          }
          if (uVar28 == 6) {
            (*(code *)piVar26[9])(piVar26[10],*(undefined4 *)(pbVar25 + 4));
          }
          *(undefined4 *)(pbVar25 + 0x30) = *(undefined4 *)(pbVar25 + 0x28);
          *(undefined4 *)(pbVar25 + 0x34) = *(undefined4 *)(pbVar25 + 0x28);
          pbVar25[0x1c] = 0;
          pbVar25[0x1d] = 0;
          pbVar25[0x1e] = 0;
          pbVar25[0x1f] = 0;
          pbVar25[0x20] = 0;
          pbVar25[0x21] = 0;
          pbVar25[0x22] = 0;
          pbVar25[0x23] = 0;
          *pbVar25 = 0;
          if (*(code **)(pbVar25 + 0x38) != (code *)0x0) {
            iVar9 = (**(code **)(pbVar25 + 0x38))(0,0);
            *(int *)(pbVar25 + 0x3c) = iVar9;
            piVar26[0xc] = iVar9;
          }
          puVar14 = (undefined1 *)piVar26[7];
          if (*(int *)(puVar14 + 0xc) == 0) {
            uVar5 = *(undefined4 *)(unaff_r7 + 0x60);
            *puVar14 = 8;
            *(undefined4 *)(unaff_r7 + 100) = uVar5;
            goto code_r0x0c2dfef6;
          }
          *puVar14 = 0xc;
          do {
            *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
LAB_0c2dfec6:
            puVar14 = (undefined1 *)piVar26[7];
            switch(*puVar14) {
            case 0:
              if (piVar26[1] == 0) goto LAB_0c2e00b2;
              pbVar25 = (byte *)*piVar26;
              piVar26[1] = piVar26[1] + -1;
              piVar26[2] = piVar26[2] + 1;
              *piVar26 = (int)(pbVar25 + 1);
              uVar28 = (uint)*pbVar25;
              *(uint *)(puVar14 + 4) = uVar28;
              if ((uVar28 & 0xf) != 8) {
                *(undefined1 *)piVar26[7] = 0xd;
                piVar26[6] = 0x2cbe782c;
                *(undefined4 *)(piVar26[7] + 4) = 5;
                break;
              }
              puVar14 = (undefined1 *)piVar26[7];
              if (*(uint *)(puVar14 + 0x10) < (*(uint *)(puVar14 + 4) >> 4) + 8) {
                *puVar14 = 0xd;
                piVar26[6] = 0x2cbe7860;
                *(undefined4 *)(piVar26[7] + 4) = 5;
                break;
              }
              uVar5 = *(undefined4 *)(unaff_r7 + 0x60);
              *puVar14 = 1;
              *(undefined4 *)(unaff_r7 + 100) = uVar5;
            case 1:
              if (piVar26[1] == 0) goto LAB_0c2e00b2;
              pbVar25 = (byte *)*piVar26;
              *piVar26 = (int)(pbVar25 + 1);
              piVar26[1] = piVar26[1] + -1;
              puVar14 = (undefined1 *)piVar26[7];
              piVar26[2] = piVar26[2] + 1;
              uVar28 = (uint)*pbVar25;
              if ((uVar28 + *(int *)(puVar14 + 4) * 0x100) * -0x42108421 < 0x8421085) {
                if ((int)(uVar28 << 0x1a) < 0) {
                  uVar5 = *(undefined4 *)(unaff_r7 + 0x60);
                  *puVar14 = 2;
                  *(undefined4 *)(unaff_r7 + 100) = uVar5;
code_r0x0c2dfffe:
                  puVar22 = *(undefined4 **)(unaff_r7 + 0x5c);
                  iVar9 = puVar22[1];
                  if (iVar9 != 0) {
                    pbVar25 = (byte *)*puVar22;
                    *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
                    puVar22[1] = iVar9 + -1;
                    puVar22[2] = puVar22[2] + 1;
                    *puVar22 = pbVar25 + 1;
                    *(uint *)(puVar22[7] + 8) = (uint)*pbVar25 << 0x18;
                    *(undefined1 *)puVar22[7] = 3;
code_r0x0c2e0028:
                    puVar22 = *(undefined4 **)(unaff_r7 + 0x5c);
                    if (puVar22[1] != 0) {
                      puVar22[1] = puVar22[1] + -1;
                      puVar22[2] = puVar22[2] + 1;
                      pbVar25 = (byte *)*puVar22;
                      iVar9 = puVar22[7];
                      uVar5 = *(undefined4 *)(unaff_r7 + 0x60);
                      *puVar22 = pbVar25 + 1;
                      bVar1 = *pbVar25;
                      *(undefined4 *)(unaff_r7 + 100) = uVar5;
                      *(uint *)(iVar9 + 8) = *(int *)(iVar9 + 8) + (uint)bVar1 * 0x10000;
                      *(undefined1 *)puVar22[7] = 4;
code_r0x0c2e0056:
                      puVar22 = *(undefined4 **)(unaff_r7 + 0x5c);
                      if (puVar22[1] != 0) {
                        puVar22[1] = puVar22[1] + -1;
                        puVar22[2] = puVar22[2] + 1;
                        pbVar25 = (byte *)*puVar22;
                        *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
                        *puVar22 = pbVar25 + 1;
                        *(uint *)(puVar22[7] + 8) =
                             *(int *)(puVar22[7] + 8) + (uint)*pbVar25 * 0x100;
                        *(undefined1 *)puVar22[7] = 5;
code_r0x0c2e0084:
                        puVar22 = *(undefined4 **)(unaff_r7 + 0x5c);
                        if (puVar22[1] != 0) {
                          pbVar25 = (byte *)*puVar22;
                          puVar22[1] = puVar22[1] + -1;
                          puVar22[2] = puVar22[2] + 1;
                          *puVar22 = pbVar25 + 1;
                          bVar1 = *pbVar25;
                          iVar9 = puVar22[7];
                          *(undefined4 *)(unaff_r7 + 100) = 2;
                          *(uint *)(iVar9 + 8) = *(int *)(iVar9 + 8) + (uint)bVar1;
                          puVar22[0xc] = *(undefined4 *)((undefined1 *)puVar22[7] + 8);
                          *(undefined1 *)puVar22[7] = 6;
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
              *puVar14 = 0xd;
              iVar9 = *(int *)(unaff_r7 + 0x5c);
              *(undefined4 *)(iVar9 + 0x18) = 0x2cbe79a4;
              *(undefined4 *)(*(int *)(iVar9 + 0x1c) + 4) = 0;
            default:
              *(undefined4 *)(unaff_r7 + 100) = 0xfffffffe;
              return *(undefined4 *)(unaff_r7 + 100);
            case 7:
              goto code_r0x0c2e0168;
            case 8:
code_r0x0c2dfef6:
              iVar9 = piVar26[1];
              if (iVar9 != 0) {
                pbVar25 = (byte *)*piVar26;
                *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
                piVar26[1] = iVar9 + -1;
                piVar26[2] = piVar26[2] + 1;
                *piVar26 = (int)(pbVar25 + 1);
                *(uint *)(piVar26[7] + 8) = (uint)*pbVar25 << 0x18;
                *(undefined1 *)piVar26[7] = 9;
                goto code_r0x0c2dff2c;
              }
              goto LAB_0c2e00b2;
            case 9:
code_r0x0c2dff2c:
              if (piVar26[1] == 0) goto LAB_0c2e00b2;
              pbVar25 = (byte *)*piVar26;
              piVar26[2] = piVar26[2] + 1;
              *piVar26 = (int)(pbVar25 + 1);
              piVar26[1] = piVar26[1] + -1;
              iVar9 = piVar26[7];
              bVar1 = *pbVar25;
              *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
              *(uint *)(iVar9 + 8) = *(int *)(iVar9 + 8) + (uint)bVar1 * 0x10000;
              *(undefined1 *)piVar26[7] = 10;
code_r0x0c2dff66:
              if (piVar26[1] == 0) goto LAB_0c2e00b2;
              pbVar25 = (byte *)*piVar26;
              piVar26[2] = piVar26[2] + 1;
              *piVar26 = (int)(pbVar25 + 1);
              piVar26[1] = piVar26[1] + -1;
              iVar9 = piVar26[7];
              bVar1 = *pbVar25;
              *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
              *(uint *)(iVar9 + 8) = *(int *)(iVar9 + 8) + (uint)bVar1 * 0x100;
              *(undefined1 *)piVar26[7] = 0xb;
code_r0x0c2dffa0:
              if (piVar26[1] == 0) goto LAB_0c2e00b2;
              pbVar25 = (byte *)*piVar26;
              *piVar26 = (int)(pbVar25 + 1);
              piVar26[1] = piVar26[1] + -1;
              piVar26[2] = piVar26[2] + 1;
              *(uint *)(piVar26[7] + 8) = *(int *)(piVar26[7] + 8) + (uint)*pbVar25;
              puVar14 = (undefined1 *)piVar26[7];
              if (*(int *)(puVar14 + 4) == *(int *)(puVar14 + 8)) {
                *puVar14 = 0xc;
code_r0x0c2e01d2:
                *(undefined4 *)(unaff_r7 + 100) = 1;
                return *(undefined4 *)(unaff_r7 + 100);
              }
              *puVar14 = 0xd;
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
      iVar9 = *(int *)(unaff_r7 + 0x54);
      pbVar7 = pbVar25;
    }
    puVar14 = (undefined1 *)(*(code *)piVar26[8])(piVar26[10],1,0x1c);
    if (puVar14 == (undefined1 *)0x0) {
      uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r11 + 4) = 0;
      *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
      *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
      iVar21 = *piVar26;
      piVar26[1] = *(int *)(unaff_r7 + 0x54);
      iVar9 = -4;
      *piVar26 = (int)pbVar25;
      piVar26[2] = (int)(pbVar25 + (piVar26[2] - iVar21));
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
    iVar9 = *piVar26;
    piVar26[1] = *(int *)(unaff_r7 + 0x54);
    *piVar26 = (int)pbVar25;
    piVar26[2] = (int)(pbVar25 + (piVar26[2] - iVar9));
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
    uVar12 = *unaff_r9;
    param_3 = *(int *)(unaff_r7 + 100);
    *(int **)(unaff_r7 + 0x58) = piVar26;
LAB_0c2e0aa6:
    puVar14 = param_1;
    switch(uVar12) {
    case 0:
      goto FUN_0c2e0cf2;
    case 1:
      goto code_r0x0c2e0ebe;
    case 2:
FUN_0c2e0f20:
      uVar28 = *(uint *)(unaff_r9 + 8);
      if (uVar28 <= unaff_r4) {
LAB_0c2e0f48:
        *unaff_r9 = 3;
        unaff_r4 = unaff_r4 - uVar28;
        uVar16 = unaff_r8 & *(uint *)(uVar28 * 4 + 0x2cd99840);
        unaff_r8 = unaff_r8 >> (uVar28 & 0xff);
        uVar28 = (uint)(byte)unaff_r9[0x11];
        *(uint *)(unaff_r9 + 4) = *(int *)(unaff_r9 + 4) + uVar16;
        *(uint *)(unaff_r9 + 0xc) = uVar28;
        *(undefined4 *)(unaff_r9 + 8) = *(undefined4 *)(unaff_r9 + 0x18);
        goto LAB_0c2e0e0e;
      }
      pbVar25 = unaff_r6;
      if (unaff_r5 != 0) {
        while( true ) {
          unaff_r6 = pbVar25 + 1;
          unaff_r5 = unaff_r5 + -1;
          uVar16 = unaff_r4 & 0xff;
          unaff_r4 = unaff_r4 + 8;
          unaff_r8 = unaff_r8 | (uint)*pbVar25 << uVar16;
          if (uVar28 <= unaff_r4) break;
          param_3 = unaff_r5;
          pbVar25 = unaff_r6;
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
      goto FUN_0c2e0e0a;
    case 4:
      goto FUN_0c2e0e72;
    case 5:
      iVar9 = *(int *)(unaff_r9 + 0xc);
LAB_0c2e0d70:
      puVar31 = *(undefined1 **)(unaff_r11 + 0x28);
      puVar8 = puVar14 + -iVar9;
      if (puVar8 < puVar31) {
        do {
          puVar8 = puVar8 + (*(int *)(unaff_r11 + 0x2c) - (int)puVar31);
        } while (puVar8 < puVar31);
      }
      if (*(int *)(unaff_r9 + 4) != 0) {
        do {
          param_1 = puVar14;
          if (param_2 == (undefined1 *)0x0) {
            if (*(undefined1 **)(unaff_r11 + 0x2c) == puVar14) {
              param_2 = *(undefined1 **)(unaff_r11 + 0x30);
              param_1 = *(undefined1 **)(unaff_r11 + 0x28);
              if (param_2 != param_1) {
                if (param_1 < param_2) {
                  param_2 = param_2 + (-1 - (int)param_1);
                }
                else {
                  param_2 = puVar14 + -(int)param_1;
                }
                puVar14 = param_1;
                if (param_2 != (undefined1 *)0x0) goto LAB_0c2e0dce;
              }
            }
            *(undefined1 **)(unaff_r11 + 0x34) = puVar14;
            uVar5 = FUN_0c2dfdc8(unaff_r11,*(undefined4 *)(unaff_r7 + 0x58),param_3);
            puVar14 = *(undefined1 **)(unaff_r11 + 0x30);
            param_1 = *(undefined1 **)(unaff_r11 + 0x34);
            if (param_1 < puVar14) {
              puVar31 = *(undefined1 **)(unaff_r11 + 0x2c);
              param_2 = puVar14 + (-1 - (int)param_1);
            }
            else {
              puVar31 = *(undefined1 **)(unaff_r11 + 0x2c);
              param_2 = puVar31 + -(int)param_1;
            }
            if ((param_1 == puVar31) &&
               (puVar3 = *(undefined1 **)(unaff_r11 + 0x28), param_1 = puVar31, puVar14 != puVar3))
            {
              param_1 = puVar3;
              if (puVar3 < puVar14) {
                param_2 = puVar14 + (-1 - (int)puVar3);
              }
              else {
                param_2 = puVar31 + -(int)puVar3;
              }
            }
            if (param_2 == (undefined1 *)0x0) {
              *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
              *(uint *)(unaff_r11 + 0x20) = unaff_r8;
              piVar26 = *(int **)(unaff_r7 + 0x58);
              iVar9 = *piVar26;
              piVar26[1] = unaff_r5;
              *piVar26 = (int)unaff_r6;
              piVar26[2] = (int)(unaff_r6 + (piVar26[2] - iVar9));
              goto LAB_0c2e086a;
            }
          }
LAB_0c2e0dce:
          param_2 = param_2 + -1;
          puVar14 = param_1 + 1;
          *param_1 = *puVar8;
          iVar9 = *(int *)(unaff_r9 + 4) + -1;
          if (puVar8 + 1 == *(undefined1 **)(unaff_r11 + 0x2c)) {
            puVar8 = *(undefined1 **)(unaff_r11 + 0x28);
            *(int *)(unaff_r9 + 4) = iVar9;
          }
          else {
            *(int *)(unaff_r9 + 4) = iVar9;
            puVar8 = puVar8 + 1;
          }
          if (iVar9 == 0) goto LAB_0c2e0cf0;
          param_3 = 0;
        } while( true );
      }
      goto FUN_0c2e0cf2;
    case 6:
      goto FUN_0c2e0cae;
    case 7:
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
      iVar9 = *(int *)(unaff_r11 + 0x34);
      *(int *)(unaff_r7 + 0x4c) = iVar9;
      if (iVar9 == *(int *)(unaff_r11 + 0x30)) {
        *unaff_r9 = 8;
        goto LAB_0c2e0d32;
      }
      *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
      *(uint *)(unaff_r11 + 0x20) = unaff_r8;
      piVar26[1] = unaff_r5;
      goto LAB_0c2e1206;
    case 8:
      piVar26 = *(int **)(unaff_r7 + 0x58);
      *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
LAB_0c2e0d32:
      *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
      *(uint *)(unaff_r11 + 0x20) = unaff_r8;
      iVar9 = *piVar26;
      param_3 = 1;
      piVar26[1] = unaff_r5;
      *piVar26 = (int)unaff_r6;
      piVar26[2] = (int)(unaff_r6 + (piVar26[2] - iVar9));
      break;
    case 9:
      piVar26 = *(int **)(unaff_r7 + 0x58);
LAB_0c2e084a:
      *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
      *(uint *)(unaff_r11 + 0x20) = unaff_r8;
      iVar9 = *piVar26;
      uVar5 = 0xfffffffd;
      piVar26[1] = unaff_r5;
      *piVar26 = (int)unaff_r6;
      piVar26[2] = (int)(unaff_r6 + (piVar26[2] - iVar9));
LAB_0c2e086a:
      *(undefined1 **)(unaff_r11 + 0x34) = param_1;
      iVar9 = FUN_0c2dfdc8(unaff_r11,piVar26,uVar5);
      goto LAB_0c2e0876;
    default:
      *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
      *(uint *)(unaff_r11 + 0x20) = unaff_r8;
      piVar26 = *(int **)(unaff_r7 + 0x58);
      uVar5 = 0xfffffffe;
      iVar9 = *piVar26;
      *piVar26 = (int)unaff_r6;
      piVar26[1] = unaff_r5;
      piVar26[2] = (int)(unaff_r6 + (piVar26[2] - iVar9));
      goto LAB_0c2e086a;
    }
  } while( true );
code_r0x0c2e0168:
  unaff_r11 = *(undefined1 **)(puVar14 + 0x14);
  *(int *)(unaff_r7 + 0x48) = *piVar26;
  uVar28 = *(uint *)(unaff_r11 + 0x30);
  *(int *)(unaff_r7 + 0x54) = piVar26[1];
  uVar16 = *(uint *)(unaff_r11 + 0x34);
  bVar32 = uVar28 <= uVar16;
  if (bVar32) {
    uVar28 = *(uint *)(unaff_r11 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r11 + 0x20);
  uVar5 = *(undefined4 *)(unaff_r11 + 0x1c);
  if (!bVar32) {
    uVar28 = uVar28 - uVar16;
  }
  *(uint *)(unaff_r7 + 0x4c) = uVar16;
  if (bVar32) {
    uVar28 = uVar28 - uVar16;
  }
  uVar12 = *unaff_r11;
  pbVar25 = *(byte **)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x50) = uVar5;
  if (!bVar32) {
    uVar28 = uVar28 - 1;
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
        piVar26[1] = *(int *)(unaff_r7 + 0x54);
        iVar21 = *piVar26;
        iVar9 = *(int *)(unaff_r7 + 100);
        goto LAB_0c2e043c;
      }
      if (uVar28 == 0) {
        if (*(int *)(unaff_r11 + 0x2c) == *(int *)(unaff_r7 + 0x4c)) {
          uVar28 = *(uint *)(unaff_r11 + 0x30);
          uVar16 = *(uint *)(unaff_r11 + 0x28);
          if (uVar28 != uVar16) {
            if (uVar16 < uVar28) {
              uVar28 = (uVar28 - uVar16) - 1;
            }
            else {
              uVar28 = *(int *)(unaff_r7 + 0x4c) - uVar16;
            }
            *(uint *)(unaff_r7 + 0x4c) = uVar16;
            if (uVar28 != 0) goto LAB_0c2e0bf0;
          }
        }
        uVar5 = *(undefined4 *)(unaff_r7 + 100);
        *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
        iVar9 = FUN_0c2dfdc8(unaff_r11,piVar26,uVar5);
        uVar28 = *(uint *)(unaff_r11 + 0x34);
        uVar16 = *(uint *)(unaff_r11 + 0x30);
        *(uint *)(unaff_r7 + 0x4c) = uVar28;
        if (uVar28 < uVar16) {
          iVar21 = *(int *)(unaff_r11 + 0x2c);
          uVar28 = (uVar16 - uVar28) - 1;
        }
        else {
          iVar21 = *(int *)(unaff_r11 + 0x2c);
          uVar28 = iVar21 - uVar28;
        }
        if (*(int *)(unaff_r7 + 0x4c) == iVar21) {
          uVar6 = *(uint *)(unaff_r11 + 0x28);
          *(uint *)(unaff_r7 + 0x4c) = uVar6;
          if (uVar16 == uVar6) {
            *(int *)(unaff_r7 + 0x4c) = iVar21;
          }
          else if (uVar6 < uVar16) {
            uVar28 = (uVar16 - uVar6) - 1;
          }
          else {
            uVar28 = iVar21 - *(int *)(unaff_r7 + 0x4c);
          }
        }
        if (uVar28 == 0) {
          *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
          *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
          piVar26[1] = *(int *)(unaff_r7 + 0x54);
          iVar21 = *piVar26;
          goto LAB_0c2e043c;
        }
      }
LAB_0c2e0bf0:
      uVar6 = *(uint *)(unaff_r7 + 0x54);
      iVar9 = *(int *)(unaff_r7 + 0x4c);
      uVar16 = *(uint *)(unaff_r11 + 4);
      if (uVar6 <= *(uint *)(unaff_r11 + 4)) {
        uVar16 = uVar6;
      }
      if (uVar28 <= uVar16) {
        uVar16 = uVar28;
      }
      func_0x0c595e30(iVar9,pbVar25,uVar16);
      *(uint *)(unaff_r7 + 0x4c) = iVar9 + uVar16;
      iVar9 = *(int *)(unaff_r11 + 4);
      pbVar25 = pbVar25 + uVar16;
      *(uint *)(unaff_r7 + 0x54) = uVar6 - uVar16;
      uVar28 = uVar28 - uVar16;
      *(uint *)(unaff_r11 + 4) = iVar9 - uVar16;
      if (iVar9 - uVar16 == 0) {
        if (*(int *)(unaff_r11 + 0x18) == 0) {
          *unaff_r11 = 0;
          *(undefined4 *)(unaff_r7 + 100) = 0;
          goto LAB_0c2e08c0;
        }
        *(undefined4 *)(unaff_r7 + 100) = 0;
        *(byte **)(unaff_r7 + 0x48) = pbVar25;
        *unaff_r11 = 7;
        goto LAB_0c2e0c4a;
      }
      *(undefined4 *)(unaff_r7 + 100) = 0;
      uVar12 = *unaff_r11;
      break;
    case 3:
      goto code_r0x0c2e0aee;
    case 4:
      uVar28 = *(uint *)(unaff_r11 + 8);
      if ((*(uint *)(unaff_r11 + 4) >> 10) + 4 <= uVar28) goto joined_r0x0c2e04cc;
      goto LAB_0c2e0470;
    case 5:
      uVar6 = *(uint *)(unaff_r11 + 8);
      uVar16 = *(uint *)(unaff_r11 + 4) & 0x1f;
      uVar20 = (*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b;
      uVar28 = uVar16 + 0x102 + uVar20;
      if (uVar28 <= uVar6) goto LAB_0c2e0376;
      iVar21 = *(int *)(unaff_r7 + 0x54);
      uVar19 = *(uint *)(unaff_r7 + 0x58);
      uVar27 = *(uint *)(unaff_r7 + 0x50);
      goto LAB_0c2e02fa;
    case 6:
      goto LAB_0c2e0a52;
    case 7:
      *(byte **)(unaff_r7 + 0x48) = pbVar25;
      goto LAB_0c2e0c4a;
    case 8:
      *(byte **)(unaff_r7 + 0x48) = pbVar25;
      goto LAB_0c2e0230;
    case 9:
      *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
      piVar26[1] = *(int *)(unaff_r7 + 0x54);
      iVar9 = *piVar26;
      goto LAB_0c2e0830;
    default:
      *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
      piVar26[1] = *(int *)(unaff_r7 + 0x54);
      iVar9 = *piVar26;
      *piVar26 = (int)pbVar25;
      piVar26[2] = (int)(pbVar25 + (piVar26[2] - iVar9));
      iVar9 = -2;
      goto LAB_0c2e025a;
    }
  } while( true );
code_r0x0c2e0aee:
  uVar28 = *(uint *)(unaff_r7 + 0x50);
  if (uVar28 < 0xe) {
    if (*(int *)(unaff_r7 + 0x54) == 0) {
      uVar16 = *(uint *)(unaff_r7 + 0x50);
LAB_0c2e1758:
      uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
      iVar9 = *(int *)(unaff_r7 + 100);
      *(uint *)(unaff_r11 + 0x1c) = uVar16;
      *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
      iVar21 = *piVar26;
      piVar26[1] = 0;
      *piVar26 = (int)pbVar25;
      piVar26[2] = (int)(pbVar25 + (piVar26[2] - iVar21));
      goto LAB_0c2e025a;
    }
    iVar9 = *(int *)(unaff_r7 + 0x54) + -1;
    uVar16 = uVar28 + 8;
    uVar28 = *(uint *)(unaff_r7 + 0x58) | (uint)*pbVar25 << (uVar28 & 0xff);
    *(uint *)(unaff_r7 + 0x58) = uVar28;
    if (uVar16 < 0xe) {
      if (iVar9 == 0) {
        *(undefined4 *)(unaff_r7 + 100) = 0;
        pbVar25 = pbVar25 + 1;
        goto LAB_0c2e1758;
      }
      *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) + -2;
      uVar28 = uVar28 | (uint)pbVar25[1] << (uVar16 & 0xff);
      *(uint *)(unaff_r7 + 0x58) = uVar28;
      uVar16 = *(int *)(unaff_r7 + 0x50) + 0x10;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      pbVar25 = pbVar25 + 2;
    }
    else {
      *(int *)(unaff_r7 + 0x54) = iVar9;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      pbVar25 = pbVar25 + 1;
    }
  }
  else {
    uVar16 = *(uint *)(unaff_r7 + 0x50);
    uVar28 = *(uint *)(unaff_r7 + 0x58);
  }
  *(uint *)(unaff_r11 + 4) = uVar28 & 0x3fff;
  if ((0x1d < (uVar28 & 0x1f)) || (uVar6 = ((uVar28 & 0x3fff) << 0x16) >> 0x1b, 0x1d < uVar6)) {
    *unaff_r11 = 9;
    piVar26[6] = _FUN_0c2e1a0c;
    uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
    *(uint *)(unaff_r11 + 0x1c) = uVar16;
    *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
    iVar21 = *piVar26;
    piVar26[1] = *(int *)(unaff_r7 + 0x54);
    *piVar26 = (int)pbVar25;
    iVar9 = -3;
    piVar26[2] = (int)(pbVar25 + (piVar26[2] - iVar21));
    goto LAB_0c2e025a;
  }
  iVar9 = (*(code *)piVar26[8])(piVar26[10],(uVar28 & 0x1f) + 0x102 + uVar6,4);
  *(int *)(unaff_r11 + 0xc) = iVar9;
  if (iVar9 == 0) {
    uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
    *(uint *)(unaff_r11 + 0x1c) = uVar16;
    *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
    iVar21 = *piVar26;
    piVar26[1] = *(int *)(unaff_r7 + 0x54);
    iVar9 = -4;
    *piVar26 = (int)pbVar25;
    piVar26[2] = (int)(pbVar25 + (piVar26[2] - iVar21));
    goto LAB_0c2e025a;
  }
  uVar28 = 0;
  *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) >> 0xe;
  *(uint *)(unaff_r7 + 0x50) = uVar16 - 0xe;
  *unaff_r11 = 4;
  *(undefined4 *)(unaff_r11 + 8) = 0;
LAB_0c2e0470:
  iVar21 = *(int *)(unaff_r7 + 0x54);
  uVar6 = *(uint *)(unaff_r7 + 0x58);
  uVar16 = *(uint *)(unaff_r7 + 0x50);
  iVar9 = *(int *)(unaff_r7 + 100);
  pbVar7 = pbVar25;
  do {
    pbVar25 = pbVar7;
    if (uVar16 < 3) {
      if (iVar21 == 0) {
        *(uint *)(unaff_r11 + 0x1c) = uVar16;
        *(byte **)(unaff_r7 + 0x48) = pbVar7;
        *(uint *)(unaff_r7 + 0x50) = uVar16;
        *(uint *)(unaff_r11 + 0x20) = uVar6;
        *(undefined4 *)(unaff_r7 + 0x54) = 0;
        *(uint *)(unaff_r7 + 0x58) = uVar6;
        *(int *)(unaff_r7 + 100) = iVar9;
        piVar26[1] = 0;
        goto LAB_0c2e0436;
      }
      iVar9 = 0;
      pbVar25 = pbVar7 + 1;
      iVar21 = iVar21 + -1;
      uVar6 = uVar6 | (uint)*pbVar7 << (uVar16 & 0xff);
      uVar16 = uVar16 + 8;
    }
    iVar13 = *(int *)(uVar28 * 4 + 0x2cd997f4);
    *(uint *)(unaff_r11 + 8) = uVar28 + 1;
    *(uint *)(*(int *)(unaff_r11 + 0xc) + iVar13 * 4) = uVar6 & 7;
    uVar28 = *(uint *)(unaff_r11 + 8);
    uVar16 = uVar16 - 3;
    uVar6 = uVar6 >> 3;
    pbVar7 = pbVar25;
  } while (uVar28 < (*(uint *)(unaff_r11 + 4) >> 10) + 4);
  *(int *)(unaff_r7 + 0x54) = iVar21;
  *(uint *)(unaff_r7 + 0x58) = uVar6;
  *(uint *)(unaff_r7 + 0x50) = uVar16;
  *(int *)(unaff_r7 + 100) = iVar9;
joined_r0x0c2e04cc:
  while (uVar28 < 0x13) {
    iVar9 = *(int *)(uVar28 * 4 + 0x2cd997f4);
    *(uint *)(unaff_r11 + 8) = uVar28 + 1;
    *(undefined4 *)(*(int *)(unaff_r11 + 0xc) + iVar9 * 4) = 0;
    uVar28 = *(uint *)(unaff_r11 + 8);
  }
  *(undefined4 *)(unaff_r11 + 0x10) = 7;
  pcVar15 = (code *)piVar26[8];
  iVar9 = piVar26[10];
  piVar18 = *(int **)(unaff_r11 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r11 + 0x24);
  iVar9 = (*pcVar15)(iVar9,0x13,4);
  if (iVar9 != 0) {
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
    piVar2 = piVar18;
    do {
      piVar4 = piVar2 + 1;
      iVar21 = unaff_r7 + 0x130 + *piVar2 * 4;
      *(int *)(iVar21 + -0x80) = *(int *)(iVar21 + -0x80) + 1;
      piVar2 = piVar4;
    } while (piVar18 + 0x13 != piVar4);
    if (*(int *)(unaff_r7 + 0xb0) == 0x13) {
      *(byte **)(unaff_r7 + 0x48) = pbVar25;
      *(undefined4 *)(unaff_r11 + 0x10) = 0;
      *(undefined4 *)(unaff_r11 + 0x14) = 0;
      pcVar15 = (code *)piVar26[9];
      iVar21 = piVar26[10];
LAB_0c2e1826:
      piVar26[6] = 0x2cbf47bc;
      (*pcVar15)(iVar21,iVar9);
    }
    else {
      uVar28 = *(uint *)(unaff_r11 + 0x10);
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
          if (uVar28 < 0x10) {
            uVar28 = 0x10;
          }
          uVar16 = 0x10;
          *(undefined4 *)(unaff_r7 + 0x48) = 0x10;
          iVar21 = 0x10000;
          goto LAB_0c2e0614;
        }
        uVar16 = 0xf;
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
        iVar21 = 1 << uVar16;
        *(uint *)(unaff_r7 + 0x38) = uVar28;
        if (uVar6 <= uVar16) goto LAB_0c2e0694;
        iVar21 = iVar21 - *(int *)(unaff_r7 + uVar16 * 4 + 0xb0);
        if (-1 < iVar21) {
          iVar21 = iVar21 * 2;
          if (uVar16 + 1 < uVar6) {
            iVar13 = unaff_r7 + 0x130;
            iVar21 = iVar21 - *(int *)(iVar13 + (uVar16 + 1) * 4 + -0x80);
            if (iVar21 < 0) goto LAB_0c2e1746;
            iVar21 = iVar21 * 2;
            if (uVar16 + 2 < uVar6) {
              iVar21 = iVar21 - *(int *)(iVar13 + (uVar16 + 2) * 4 + -0x80);
              if (iVar21 < 0) goto LAB_0c2e1746;
              iVar21 = iVar21 * 2;
              if (uVar16 + 3 < uVar6) {
                iVar21 = iVar21 - *(int *)(iVar13 + (uVar16 + 3) * 4 + -0x80);
                if (iVar21 < 0) goto LAB_0c2e1746;
                iVar21 = iVar21 * 2;
                if (uVar16 + 4 < uVar6) {
                  iVar21 = iVar21 - *(int *)(iVar13 + (uVar16 + 4) * 4 + -0x80);
                  if (iVar21 < 0) goto LAB_0c2e1746;
                  iVar21 = iVar21 * 2;
                  if (uVar16 + 5 < uVar6) {
                    iVar21 = iVar21 - *(int *)(iVar13 + (uVar16 + 5) * 4 + -0x80);
                    if (iVar21 < 0) goto LAB_0c2e1746;
                    iVar21 = iVar21 * 2;
                    if (uVar16 + 6 < uVar6) {
                      iVar21 = iVar21 - *(int *)(iVar13 + (uVar16 + 6) * 4 + -0x80);
                      if (iVar21 < 0) goto LAB_0c2e1746;
                      iVar21 = iVar21 * 2;
                      if (uVar16 + 7 < uVar6) {
                        iVar21 = iVar21 - *(int *)(iVar13 + (uVar16 + 7) * 4 + -0x80);
                        if (iVar21 < 0) goto LAB_0c2e1746;
                        iVar21 = iVar21 * 2;
                        if (uVar16 + 8 < uVar6) {
                          iVar21 = iVar21 - *(int *)(iVar13 + (uVar16 + 8) * 4 + -0x80);
                          if (iVar21 < 0) goto LAB_0c2e1746;
                          iVar21 = iVar21 * 2;
                          if (uVar16 + 9 < uVar6) {
                            iVar21 = iVar21 - *(int *)(iVar13 + (uVar16 + 9) * 4 + -0x80);
                            if (iVar21 < 0) goto LAB_0c2e1746;
                            iVar21 = iVar21 * 2;
                            if (uVar16 + 10 < uVar6) {
                              iVar21 = iVar21 - *(int *)(iVar13 + (uVar16 + 10) * 4 + -0x80);
                              if (iVar21 < 0) goto LAB_0c2e1746;
                              iVar21 = iVar21 * 2;
                              if (uVar16 + 0xb < uVar6) {
                                iVar21 = iVar21 - *(int *)(iVar13 + (uVar16 + 0xb) * 4 + -0x80);
                                if (iVar21 < 0) goto LAB_0c2e1746;
                                iVar21 = iVar21 * 2;
                                if (uVar16 + 0xc < uVar6) {
                                  iVar21 = iVar21 - *(int *)(iVar13 + (uVar16 + 0xc) * 4 + -0x80);
                                  if (iVar21 < 0) goto LAB_0c2e1746;
                                  iVar21 = iVar21 * 2;
                                  if (uVar16 == 1) {
                                    uVar16 = 0xe;
                                  }
                                  else {
                                    uVar16 = 0xf;
                                  }
                                  if (uVar16 < uVar6) {
                                    iVar21 = iVar21 - *(int *)(unaff_r7 + 0xe8);
                                    if (iVar21 < 0) goto LAB_0c2e1746;
                                    uVar6 = 0xf;
                                    iVar21 = iVar21 * 2;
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
        if (uVar28 < uVar16) {
          uVar28 = uVar16;
        }
        *(uint *)(unaff_r7 + 0x48) = uVar16;
        if (*(int *)(unaff_r7 + 0xec) != 0) {
          uVar6 = 0xf;
          goto LAB_0c2e1a64;
        }
        iVar21 = 1 << uVar16;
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
          iVar21 = 1 << uVar16;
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
        iVar13 = unaff_r7 + 0x130 + uVar6 * 4;
        iVar10 = iVar21 - *(int *)(iVar13 + -0x80);
        *(int *)(unaff_r7 + 0xc) = iVar10;
        if (-1 < iVar10) {
          *(int *)(iVar13 + -0x80) = iVar21;
          iVar13 = 0;
          iVar21 = uVar6 - 1;
          *(undefined4 *)(unaff_r7 + 0xf4) = 0;
          if (iVar21 != 0) {
            piVar2 = (int *)(unaff_r7 + 0xf8);
            piVar4 = (int *)(unaff_r7 + 0xb4);
            do {
              iVar21 = iVar21 + -1;
              iVar13 = iVar13 + *piVar4;
              *piVar2 = iVar13;
              piVar2 = piVar2 + 1;
              piVar4 = piVar4 + 1;
            } while (iVar21 != 0);
          }
          iVar21 = 0;
          do {
            if (*piVar18 != 0) {
              iVar10 = unaff_r7 + 0x130 + *piVar18 * 4;
              iVar13 = *(int *)(iVar10 + -0x40);
              *(int *)(iVar9 + iVar13 * 4) = iVar21;
              *(int *)(iVar10 + -0x40) = iVar13 + 1;
            }
            iVar21 = iVar21 + 1;
            piVar18 = piVar18 + 1;
          } while (iVar21 != 0x13);
          iVar21 = 0;
          iVar13 = *(int *)(unaff_r7 + *(int *)(unaff_r7 + 0x30) * 4 + 0xf0);
          uVar16 = -uVar28;
          *(undefined4 *)(unaff_r7 + 0xf0) = 0;
          *(undefined4 *)(unaff_r7 + 0x74) = 0;
          if (*(int *)(unaff_r7 + 0x48) <= *(int *)(unaff_r7 + 0x30)) {
            *(int *)(unaff_r7 + 8) = iVar9 + iVar13 * 4;
            *(int *)(unaff_r7 + 0x20) = unaff_r7 + 0xb0 + *(int *)(unaff_r7 + 0x48) * 4;
            *(undefined1 **)(unaff_r7 + 0x2c) = unaff_r11;
            iVar13 = -1;
            uVar19 = 0;
            uVar20 = 0;
            uVar27 = 0;
            *(int *)(unaff_r7 + 0x1c) = iVar9;
            *(undefined4 *)(unaff_r7 + 0x40) = 0;
            do {
              iVar10 = **(int **)(unaff_r7 + 0x20);
              *(int *)(unaff_r7 + 0x44) = iVar10;
              *(int **)(unaff_r7 + 0x20) = *(int **)(unaff_r7 + 0x20) + 1;
              if (iVar10 != 0) {
                *(int *)(unaff_r7 + 0x14) = iVar9;
                *(byte **)(unaff_r7 + 0x18) = pbVar25;
                *(int *)(unaff_r7 + 0x24) = 1 << (*(int *)(unaff_r7 + 0x48) - 1U & 0xff);
                *(uint *)(unaff_r7 + 4) = uVar6;
                *(int **)(unaff_r7 + 0x10) = piVar26;
                do {
                  uVar6 = uVar16 + uVar28;
                  iVar9 = iVar13;
                  if ((int)uVar6 < *(int *)(unaff_r7 + 0x48)) {
                    puVar30 = *(uint **)(unaff_r7 + 0x20);
                    uVar11 = *(int *)(unaff_r7 + 0x48) - uVar6;
                    *(uint *)(unaff_r7 + 0x28) = uVar19;
                    uVar24 = *(int *)(unaff_r7 + 0x30) - uVar6;
                    uVar19 = uVar27;
                    piVar26 = (int *)(unaff_r7 + 0x74 + iVar13 * 4);
                    do {
                      uVar16 = uVar6;
                      uVar20 = 1 << (uVar11 & 0xff);
                      iVar9 = iVar9 + 1;
                      uVar6 = uVar11;
                      if (*(uint *)(unaff_r7 + 0x44) < uVar20) {
                        uVar27 = *(uint *)(unaff_r7 + 0x38);
                        if (uVar24 <= *(uint *)(unaff_r7 + 0x38)) {
                          uVar27 = uVar24;
                        }
                        *(uint *)(unaff_r7 + 0x34) = uVar27;
                        if (uVar11 < uVar27) {
                          uVar6 = uVar11 + 1;
                          if (uVar6 < uVar27) {
                            iVar21 = uVar20 - *(int *)(unaff_r7 + 0x44);
                            if (*puVar30 < (uint)(iVar21 * 2)) {
                              uVar20 = *(uint *)(unaff_r7 + 0x34);
                              uVar6 = uVar11 + 2;
                              iVar21 = iVar21 * 2 - *puVar30;
                              if (uVar6 < uVar20) {
                                if (puVar30[1] < (uint)(iVar21 * 2)) {
                                  uVar6 = uVar11 + 3;
                                  iVar21 = iVar21 * 2 - puVar30[1];
                                  if (uVar6 < uVar20) {
                                    if (puVar30[2] < (uint)(iVar21 * 2)) {
                                      uVar6 = uVar11 + 4;
                                      iVar21 = iVar21 * 2 - puVar30[2];
                                      if (uVar6 < uVar20) {
                                        if (puVar30[3] < (uint)(iVar21 * 2)) {
                                          uVar6 = uVar11 + 5;
                                          iVar21 = iVar21 * 2 - puVar30[3];
                                          if (uVar6 < uVar20) {
                                            if (puVar30[4] < (uint)(iVar21 * 2)) {
                                              uVar6 = uVar11 + 6;
                                              iVar21 = iVar21 * 2 - puVar30[4];
                                              if (uVar6 < uVar20) {
                                                if (puVar30[5] < (uint)(iVar21 * 2)) {
                                                  uVar6 = uVar11 + 7;
                                                  iVar21 = iVar21 * 2 - puVar30[5];
                                                  if (uVar6 < uVar20) {
                                                    if (puVar30[6] < (uint)(iVar21 * 2)) {
                                                      uVar6 = uVar11 + 8;
                                                      iVar21 = iVar21 * 2 - puVar30[6];
                                                      if (uVar6 < uVar20) {
                                                        if (puVar30[7] < (uint)(iVar21 * 2)) {
                                                          uVar6 = uVar11 + 9;
                                                          iVar21 = iVar21 * 2 - puVar30[7];
                                                          if (uVar6 < uVar20) {
                                                            if (puVar30[8] < (uint)(iVar21 * 2)) {
                                                              uVar6 = uVar11 + 10;
                                                              iVar21 = iVar21 * 2 - puVar30[8];
                                                              if (uVar6 < uVar20) {
                                                                if (puVar30[9] < (uint)(iVar21 * 2))
                                                                {
                                                                  uVar6 = uVar11 + 0xb;
                                                                  iVar21 = iVar21 * 2 - puVar30[9];
                                                                  if (uVar6 < uVar20) {
                                                                    if (puVar30[10] <
                                                                        (uint)(iVar21 * 2)) {
                                                                      uVar6 = uVar11 + 0xc;
                                                                      iVar21 = iVar21 * 2 -
                                                                               puVar30[10];
                                                                      if (uVar6 < uVar20) {
                                                                        if (puVar30[0xb] <
                                                                            (uint)(iVar21 * 2)) {
                                                                          uVar6 = uVar11 + 0xd;
                                                                          if (uVar6 < uVar20) {
                                                                            if (puVar30[0xc] <
                                                                                (iVar21 * 2 -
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
                          uVar20 = 1 << (uVar6 & 0xff);
                        }
                      }
                      uVar27 = uVar19 + uVar20;
                      if (0x5a0 < uVar27) {
                        unaff_r11 = *(undefined1 **)(unaff_r7 + 0x2c);
                        *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x18);
                        piVar26 = *(int **)(unaff_r7 + 0x10);
                        iVar9 = *(int *)(unaff_r7 + 0x14);
                        goto LAB_0c2e16c8;
                      }
                      iVar21 = *(int *)(unaff_r7 + 0x3c) + uVar19 * 8;
                      piVar26[1] = iVar21;
                      if (iVar9 == 0) {
                        *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14) = iVar21;
                      }
                      else {
                        *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x28);
                        *(undefined4 *)(unaff_r7 + 0xf0 + iVar9 * 4) =
                             *(undefined4 *)(unaff_r7 + 0x28);
                        *(int *)(unaff_r7 + 0x34) = *piVar26;
                        uVar19 = *(uint *)(unaff_r7 + 0x40) >> (uVar16 - uVar28 & 0xff);
                        iVar13 = *(int *)(unaff_r7 + 0x34);
                        *(char *)(iVar13 + uVar19 * 8) = (char)uVar6;
                        iVar10 = (iVar21 - iVar13 >> 3) - uVar19;
                        iVar13 = iVar13 + uVar19 * 8;
                        *(int *)(unaff_r7 + 0x40) = iVar10;
                        *(char *)(iVar13 + 1) = (char)uVar28;
                        *(int *)(iVar13 + 4) = iVar10;
                      }
                      uVar11 = uVar11 - uVar28;
                      uVar24 = uVar24 - uVar28;
                      uVar19 = uVar27;
                      uVar6 = uVar16 + uVar28;
                      piVar26 = piVar26 + 1;
                    } while ((int)(uVar16 + uVar28) < *(int *)(unaff_r7 + 0x48));
                    uVar19 = *(uint *)(unaff_r7 + 0x28);
                  }
                  puVar30 = *(uint **)(unaff_r7 + 0x1c);
                  uVar6 = *(int *)(unaff_r7 + 0x48) - uVar16;
                  *(uint *)(unaff_r7 + 0x34) = uVar6 & 0xff;
                  if (puVar30 < *(uint **)(unaff_r7 + 8)) {
                    uVar11 = *puVar30;
                    *(uint *)(unaff_r7 + 0x40) = uVar11;
                    *(uint **)(unaff_r7 + 0x1c) = puVar30 + 1;
                    if (uVar11 < 0x13) {
                      cVar29 = '\0';
                    }
                    else {
                      uVar5 = *(undefined4 *)(uVar11 * 4 + -0x4c);
                      cVar29 = (char)uVar5 + 'P';
                      *(undefined4 *)(unaff_r7 + 0x40) = uVar5;
                    }
                  }
                  else {
                    cVar29 = -0x40;
                  }
                  uVar11 = uVar19 >> (uVar16 & 0xff);
                  if (uVar11 < uVar20) {
                    *(uint *)(unaff_r7 + 0x28) = uVar16;
                    do {
                      uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
                      *(char *)(iVar21 + uVar11 * 8) = cVar29;
                      *(char *)(iVar21 + 1 + uVar11 * 8) = (char)uVar5;
                      *(undefined4 *)(iVar21 + 4 + uVar11 * 8) = *(undefined4 *)(unaff_r7 + 0x40);
                      uVar11 = uVar11 + (1 << (uVar6 & 0xff));
                    } while (uVar11 < uVar20);
                    uVar16 = *(uint *)(unaff_r7 + 0x28);
                  }
                  uVar6 = *(uint *)(unaff_r7 + 0x24);
                  if ((uVar6 & uVar19) != 0) {
                    uVar6 = *(uint *)(unaff_r7 + 0x24);
                    do {
                      uVar19 = uVar19 ^ uVar6;
                      uVar6 = uVar6 >> 1;
                    } while ((uVar19 & uVar6) != 0);
                  }
                  uVar19 = uVar19 ^ uVar6;
                  iVar13 = iVar9;
                  if (((1 << (uVar16 & 0xff)) - 1U & uVar19) !=
                      *(uint *)(unaff_r7 + iVar9 * 4 + 0xf0)) {
                    iVar13 = iVar9 + -1;
                    uVar16 = uVar16 - uVar28;
                    if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                        ((1 << (uVar16 & 0xff)) - 1U & uVar19)) {
                      iVar13 = iVar9 + -2;
                      uVar16 = uVar16 - uVar28;
                      if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                          ((1 << (uVar16 & 0xff)) - 1U & uVar19)) {
                        iVar13 = iVar9 + -3;
                        uVar16 = uVar16 - uVar28;
                        if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                            ((1 << (uVar16 & 0xff)) - 1U & uVar19)) {
                          iVar13 = iVar9 + -4;
                          uVar16 = uVar16 - uVar28;
                          if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                              ((1 << (uVar16 & 0xff)) - 1U & uVar19)) {
                            iVar13 = iVar9 + -5;
                            uVar16 = uVar16 - uVar28;
                            if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                                ((1 << (uVar16 & 0xff)) - 1U & uVar19)) {
                              iVar13 = iVar9 + -6;
                              uVar16 = uVar16 - uVar28;
                              if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                                  ((1 << (uVar16 & 0xff)) - 1U & uVar19)) {
                                iVar13 = iVar9 + -7;
                                uVar16 = uVar16 - uVar28;
                                if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                                    ((1 << (uVar16 & 0xff)) - 1U & uVar19)) {
                                  iVar13 = iVar9 + -8;
                                  uVar16 = uVar16 - uVar28;
                                  if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                                      ((1 << (uVar16 & 0xff)) - 1U & uVar19)) {
                                    iVar13 = iVar9 + -9;
                                    uVar16 = uVar16 - uVar28;
                                    if (*(uint *)(unaff_r7 + iVar13 * 4 + 0xf0) !=
                                        ((1 << (uVar16 & 0xff)) - 1U & uVar19)) {
                                      iVar13 = iVar9 + -10;
                                      iVar10 = unaff_r7 + 0x130;
                                      uVar16 = uVar16 - uVar28;
                                      if (*(uint *)(iVar10 + iVar13 * 4 + -0x40) !=
                                          ((1 << (uVar16 & 0xff)) - 1U & uVar19)) {
                                        iVar13 = iVar9 + -0xb;
                                        uVar16 = uVar16 - uVar28;
                                        if (*(uint *)(iVar10 + iVar13 * 4 + -0x40) !=
                                            ((1 << (uVar16 & 0xff)) - 1U & uVar19)) {
                                          iVar13 = iVar9 + -0xc;
                                          uVar16 = uVar16 - uVar28;
                                          if (*(uint *)(iVar10 + iVar13 * 4 + -0x40) !=
                                              ((1 << (uVar16 & 0xff)) - 1U & uVar19)) {
                                            iVar13 = iVar9 + -0xd;
                                            uVar16 = uVar16 - uVar28;
                                            if (*(uint *)(iVar10 + iVar13 * 4 + -0x40) !=
                                                ((1 << (uVar16 & 0xff)) - 1U & uVar19)) {
                                              iVar13 = iVar9 + -0xe;
                                              uVar16 = uVar16 - uVar28;
                                              if (*(uint *)(iVar10 + iVar13 * 4 + -0x40) !=
                                                  ((1 << (uVar16 & 0xff)) - 1U & uVar19)) {
                                                uVar16 = uVar16 - uVar28;
                                                iVar13 = iVar9 + -0xf;
                                                if (*(uint *)(iVar10 + iVar13 * 4 + -0x40) !=
                                                    ((1 << (uVar16 & 0xff)) - 1U & uVar19)) {
                                                  iVar13 = iVar9 + -0x10;
                                                  uVar16 = uVar16 - uVar28;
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
                  iVar9 = *(int *)(unaff_r7 + 0x44) + -1;
                  *(int *)(unaff_r7 + 0x44) = iVar9;
                } while (iVar9 != 0);
                uVar6 = *(uint *)(unaff_r7 + 4);
                piVar26 = *(int **)(unaff_r7 + 0x10);
                iVar9 = *(int *)(unaff_r7 + 0x14);
                pbVar25 = *(byte **)(unaff_r7 + 0x18);
              }
              iVar10 = *(int *)(unaff_r7 + 0x48) + 1;
              *(int *)(unaff_r7 + 0x48) = iVar10;
            } while (iVar10 <= *(int *)(unaff_r7 + 0x30));
            unaff_r11 = *(undefined1 **)(unaff_r7 + 0x2c);
          }
          if ((*(int *)(unaff_r7 + 0xc) == 0) || (uVar6 == 1)) {
            pcVar15 = (code *)piVar26[9];
            iVar21 = piVar26[10];
            if (*(int *)(unaff_r11 + 0x10) != 0) {
              (*pcVar15)(iVar21,iVar9);
              iVar21 = *(int *)(unaff_r7 + 0x54);
              uVar19 = *(uint *)(unaff_r7 + 0x58);
              uVar6 = 0;
              *unaff_r11 = 5;
              uVar27 = *(uint *)(unaff_r7 + 0x50);
              *(undefined4 *)(unaff_r11 + 8) = 0;
              uVar28 = (*(uint *)(unaff_r11 + 4) & 0x1f) + 0x102 +
                       ((*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b);
LAB_0c2e02fa:
              uVar16 = *(uint *)(unaff_r11 + 0x10);
              if (uVar27 < uVar16) {
                pbVar7 = pbVar25;
                if (iVar21 != 0) {
                  while( true ) {
                    pbVar25 = pbVar7 + 1;
                    iVar21 = iVar21 + -1;
                    uVar20 = uVar27 & 0xff;
                    uVar27 = uVar27 + 8;
                    uVar19 = uVar19 | (uint)*pbVar7 << uVar20;
                    if (uVar16 <= uVar27) break;
                    pbVar7 = pbVar25;
                    if (iVar21 == 0) goto LAB_0c2e1168;
                  }
                  *(undefined4 *)(unaff_r7 + 100) = 0;
                  goto LAB_0c2e0324;
                }
LAB_0c2e1354:
                *(byte **)(unaff_r7 + 0x48) = pbVar25;
                *(uint *)(unaff_r7 + 0x58) = uVar19;
                *(uint *)(unaff_r7 + 0x50) = uVar27;
                goto LAB_0c2e117a;
              }
LAB_0c2e0324:
              iVar9 = *(int *)(unaff_r11 + 0x14) + (uVar19 & *(uint *)(uVar16 * 4 + 0x2cd99840)) * 8
              ;
              uVar20 = *(uint *)(iVar9 + 4);
              uVar16 = (uint)*(byte *)(iVar9 + 1);
              if (uVar20 < 0x10) {
                uVar19 = uVar19 >> uVar16;
                uVar27 = uVar27 - uVar16;
                *(uint *)(unaff_r11 + 8) = uVar6 + 1;
                *(uint *)(*(int *)(unaff_r11 + 0xc) + uVar6 * 4) = uVar20;
                uVar6 = *(uint *)(unaff_r11 + 8);
              }
              else {
                if (uVar20 == 0x12) {
                  *(undefined4 *)(unaff_r7 + 0x54) = 0xb;
                  *(undefined4 *)(unaff_r7 + 0x58) = 7;
                }
                else {
                  *(undefined4 *)(unaff_r7 + 0x54) = 3;
                  *(uint *)(unaff_r7 + 0x58) = uVar20 - 0xe;
                }
                uVar11 = uVar16 + *(int *)(unaff_r7 + 0x58);
                if (uVar27 < uVar11) {
                  if (iVar21 == 0) goto LAB_0c2e1354;
                  *(uint *)(unaff_r7 + 100) = uVar16;
                  pbVar7 = pbVar25;
                  while( true ) {
                    pbVar25 = pbVar7 + 1;
                    iVar21 = iVar21 + -1;
                    uVar16 = uVar27 & 0xff;
                    uVar27 = uVar27 + 8;
                    uVar19 = uVar19 | (uint)*pbVar7 << uVar16;
                    if (uVar11 <= uVar27) break;
                    pbVar7 = pbVar25;
                    if (iVar21 == 0) goto LAB_0c2e1168;
                  }
                  *(int *)(unaff_r7 + 0x58) = *(int *)(unaff_r7 + 0x58);
                  uVar16 = *(uint *)(unaff_r7 + 100);
                  *(undefined4 *)(unaff_r7 + 100) = 0;
                }
                uVar16 = uVar19 >> (uVar16 & 0xff);
                uVar19 = uVar16 >> (*(uint *)(unaff_r7 + 0x58) & 0xff);
                uVar27 = uVar27 - uVar11;
                uVar16 = (uVar16 & *(uint *)(*(uint *)(unaff_r7 + 0x58) * 4 + 0x2cd99840)) +
                         *(int *)(unaff_r7 + 0x54) + uVar6;
                iVar9 = *(int *)(unaff_r11 + 0xc);
                if (uVar28 < uVar16) {
LAB_0c2e1c74:
                  pcVar15 = (code *)piVar26[9];
                  iVar9 = piVar26[10];
                  *(byte **)(unaff_r7 + 0x48) = pbVar25;
                  (*pcVar15)(iVar9);
                  *unaff_r11 = 9;
                  piVar26[6] = 0x2cbe7988;
                  *(uint *)(unaff_r11 + 0x20) = uVar19;
                  *(uint *)(unaff_r11 + 0x1c) = uVar27;
                  iVar9 = *piVar26;
                  pbVar25 = *(byte **)(unaff_r7 + 0x48);
                  piVar26[1] = iVar21;
LAB_0c2e0830:
                  *piVar26 = (int)pbVar25;
                  piVar26[2] = (int)(pbVar25 + (piVar26[2] - iVar9));
                  iVar9 = -3;
                  goto LAB_0c2e025a;
                }
                if (uVar20 == 0x10) {
                  if (uVar6 == 0) goto LAB_0c2e1c74;
                  uVar5 = *(undefined4 *)(iVar9 + (uVar6 + 0x3fffffff) * 4);
                }
                else {
                  uVar5 = 0;
                }
                while( true ) {
                  *(undefined4 *)(iVar9 + uVar6 * 4) = uVar5;
                  uVar6 = uVar6 + 1;
                  if (uVar16 == uVar6) break;
                  iVar9 = *(int *)(unaff_r11 + 0xc);
                }
                *(uint *)(unaff_r11 + 8) = uVar6;
              }
              uVar16 = *(uint *)(unaff_r11 + 4) & 0x1f;
              uVar20 = (*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b;
              uVar28 = uVar16 + 0x102 + uVar20;
              if (uVar28 <= uVar6) goto code_r0x0c2e0370;
              goto LAB_0c2e02fa;
            }
            *(byte **)(unaff_r7 + 0x48) = pbVar25;
          }
          else {
            *(byte **)(unaff_r7 + 0x48) = pbVar25;
            pcVar15 = (code *)piVar26[9];
            iVar21 = piVar26[10];
          }
          goto LAB_0c2e1826;
        }
      }
LAB_0c2e1746:
      *(byte **)(unaff_r7 + 0x48) = pbVar25;
LAB_0c2e16c8:
      piVar26[6] = 0x2cbf4794;
      (*(code *)piVar26[9])(piVar26[10],iVar9);
    }
    (*(code *)piVar26[9])(piVar26[10],*(undefined4 *)(unaff_r11 + 0xc));
    iVar9 = -3;
    *unaff_r11 = 9;
    goto LAB_0c2e0424;
  }
  goto LAB_0c2e1d10;
LAB_0c2e1168:
  *(byte **)(unaff_r7 + 0x48) = pbVar25;
  *(uint *)(unaff_r7 + 0x58) = uVar19;
  *(uint *)(unaff_r7 + 0x50) = uVar27;
  *(int *)(unaff_r7 + 100) = iVar21;
LAB_0c2e117a:
  *(uint *)(unaff_r11 + 0x20) = uVar19;
  iVar9 = *(int *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
  piVar26[1] = 0;
  goto LAB_0c2e0436;
code_r0x0c2e0370:
  *(int *)(unaff_r7 + 0x54) = iVar21;
  *(uint *)(unaff_r7 + 0x58) = uVar19;
  *(uint *)(unaff_r7 + 0x50) = uVar27;
LAB_0c2e0376:
  iVar21 = uVar16 + 0x101;
  *(undefined4 *)(unaff_r11 + 0x14) = 0;
  *(undefined4 *)(unaff_r7 + 0xf0) = 0;
  uVar5 = *(undefined4 *)(unaff_r11 + 0xc);
  *(undefined4 *)(unaff_r7 + 0x6c) = 9;
  *(undefined4 *)(unaff_r7 + 0x70) = 6;
  pcVar15 = (code *)piVar26[8];
  iVar9 = piVar26[10];
  *(undefined4 *)(unaff_r7 + 0x48) = uVar5;
  iVar9 = (*pcVar15)(iVar9,0x120,4);
  *(int *)(unaff_r7 + 0x44) = iVar9;
  if (iVar9 != 0) {
    iVar9 = FUN_0c2df1f4(*(undefined4 *)(unaff_r7 + 0x48),iVar21,0x101,0x2cd9aaf0);
    if (iVar9 == 0) {
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x6c);
      if (*(int *)(unaff_r7 + 0x6c) == 0) {
        *(byte **)(unaff_r7 + 0x48) = pbVar25;
LAB_0c2e03f2:
        piVar26[6] = 0x2cbf4804;
      }
      else {
        iVar9 = FUN_0c2df1f4(*(int *)(unaff_r7 + 0x48) + iVar21 * 4,uVar20 + 1,0,0x2cd9a9fc);
        if (iVar9 == 0) {
          iVar9 = *(int *)(unaff_r7 + 0x70);
          if ((iVar9 != 0) || (iVar21 == 0x101)) {
            (*(code *)piVar26[9])(piVar26[10],*(undefined4 *)(unaff_r7 + 0x44));
            uVar5 = *(undefined4 *)(unaff_r7 + 0x74);
            uVar23 = *(undefined4 *)(unaff_r7 + 0xb0);
            puVar14 = (undefined1 *)(*(code *)piVar26[8])(piVar26[10],1,0x1c);
            if (puVar14 != (undefined1 *)0x0) {
              uVar17 = *(undefined4 *)(unaff_r7 + 0x40);
              puVar14[0x11] = (char)iVar9;
              puVar14[0x10] = (char)uVar17;
              *(undefined4 *)(puVar14 + 0x14) = uVar5;
              *(undefined4 *)(puVar14 + 0x18) = uVar23;
              *puVar14 = 0;
              *(undefined1 **)(unaff_r11 + 4) = puVar14;
              (*(code *)piVar26[9])(piVar26[10],*(undefined4 *)(unaff_r11 + 0xc));
              *unaff_r11 = 6;
              goto LAB_0c2e0a52;
            }
            *(byte **)(unaff_r7 + 0x48) = pbVar25;
            *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
            *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
            iVar9 = *piVar26;
            piVar26[1] = *(int *)(unaff_r7 + 0x54);
            iVar21 = *(int *)(unaff_r7 + 0x48);
            *piVar26 = iVar21;
            piVar26[2] = piVar26[2] + (iVar21 - iVar9);
            iVar9 = -4;
            goto LAB_0c2e025a;
          }
          *(byte **)(unaff_r7 + 0x48) = pbVar25;
LAB_0c2e1da6:
          piVar26[6] = 0x2cbf4860;
        }
        else {
          *(byte **)(unaff_r7 + 0x48) = pbVar25;
          if (iVar9 == -3) {
            piVar26[6] = 0x2cbf4824;
          }
          else {
            if (iVar9 != -5) {
              if (iVar9 == -4) goto LAB_0c2e03fc;
              goto LAB_0c2e1da6;
            }
            piVar26[6] = 0x2cbf4844;
          }
        }
      }
LAB_0c2e03f8:
      iVar9 = -3;
    }
    else {
      *(byte **)(unaff_r7 + 0x48) = pbVar25;
      if (iVar9 == -3) {
        piVar26[6] = 0x2cbf47e0;
        goto LAB_0c2e03f8;
      }
      if (iVar9 != -4) goto LAB_0c2e03f2;
    }
LAB_0c2e03fc:
    pcVar15 = (code *)piVar26[9];
    iVar21 = piVar26[10];
    *(int *)(unaff_r7 + 100) = iVar9;
    (*pcVar15)(iVar21,*(undefined4 *)(unaff_r7 + 0x44));
    iVar9 = *(int *)(unaff_r7 + 100);
    if (iVar9 == -3) {
      pcVar15 = (code *)piVar26[9];
      uVar5 = *(undefined4 *)(unaff_r11 + 0xc);
      iVar9 = piVar26[10];
      *(undefined4 *)(unaff_r7 + 100) = 0xfffffffd;
      (*pcVar15)(iVar9,uVar5);
      iVar9 = *(int *)(unaff_r7 + 100);
      *unaff_r11 = 9;
    }
    goto LAB_0c2e0424;
  }
LAB_0c2e1d10:
  *(byte **)(unaff_r7 + 0x48) = pbVar25;
  iVar9 = -4;
LAB_0c2e0424:
  *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
  piVar26[1] = *(int *)(unaff_r7 + 0x54);
LAB_0c2e0436:
  iVar21 = *piVar26;
  pbVar25 = *(byte **)(unaff_r7 + 0x48);
LAB_0c2e043c:
  *piVar26 = (int)pbVar25;
  piVar26[2] = (int)(pbVar25 + (piVar26[2] - iVar21));
  goto LAB_0c2e025a;
FUN_0c2e0cae:
  if (param_2 == (undefined1 *)0x0) {
    puVar8 = *(undefined1 **)(unaff_r11 + 0x2c);
    puVar14 = param_1;
    if (param_1 == puVar8) {
      param_2 = *(undefined1 **)(unaff_r11 + 0x30);
      param_1 = *(undefined1 **)(unaff_r11 + 0x28);
      puVar14 = puVar8;
      if (param_2 != param_1) {
        if (param_1 < param_2) {
          param_2 = param_2 + (-1 - (int)param_1);
        }
        else {
          param_2 = puVar8 + -(int)param_1;
        }
        puVar14 = param_1;
        if (param_2 != (undefined1 *)0x0) goto LAB_0c2e0ce6;
      }
    }
    *(undefined1 **)(unaff_r11 + 0x34) = puVar14;
    uVar5 = FUN_0c2dfdc8(unaff_r11,*(undefined4 *)(unaff_r7 + 0x58));
    puVar14 = *(undefined1 **)(unaff_r11 + 0x30);
    param_1 = *(undefined1 **)(unaff_r11 + 0x34);
    if (param_1 < puVar14) {
      puVar8 = *(undefined1 **)(unaff_r11 + 0x2c);
      param_2 = puVar14 + (-1 - (int)param_1);
    }
    else {
      puVar8 = *(undefined1 **)(unaff_r11 + 0x2c);
      param_2 = puVar8 + -(int)param_1;
    }
    if ((param_1 == puVar8) && (puVar8 = *(undefined1 **)(unaff_r11 + 0x28), puVar14 != puVar8)) {
      if (puVar8 < puVar14) {
        param_2 = puVar14 + (-1 - (int)puVar8);
        param_1 = puVar8;
      }
      else {
        param_2 = param_1 + -(int)puVar8;
        param_1 = puVar8;
      }
    }
    if (param_2 == (undefined1 *)0x0) {
      *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
      *(uint *)(unaff_r11 + 0x20) = unaff_r8;
      piVar26 = *(int **)(unaff_r7 + 0x58);
      iVar9 = *piVar26;
      piVar26[1] = unaff_r5;
      *piVar26 = (int)unaff_r6;
      piVar26[2] = (int)(unaff_r6 + (piVar26[2] - iVar9));
      *(undefined1 **)(unaff_r11 + 0x34) = param_1;
      iVar9 = FUN_0c2dfdc8(unaff_r11,piVar26,uVar5);
      goto LAB_0c2e0876;
    }
  }
LAB_0c2e0ce6:
  param_2 = param_2 + -1;
  puVar14 = param_1 + 1;
  *param_1 = (char)*(undefined4 *)(unaff_r9 + 8);
LAB_0c2e0cf0:
  param_3 = 0;
FUN_0c2e0cf2:
  uVar28 = (uint)(byte)unaff_r9[0x10];
  *unaff_r9 = 1;
  *(uint *)(unaff_r9 + 0xc) = uVar28;
  *(undefined4 *)(unaff_r9 + 8) = *(undefined4 *)(unaff_r9 + 0x14);
  param_1 = puVar14;
  goto LAB_0c2e0d08;
FUN_0c2e0e0a:
  uVar28 = *(uint *)(unaff_r9 + 0xc);
LAB_0c2e0e0e:
  if (unaff_r4 < uVar28) {
    pbVar25 = unaff_r6;
    if (unaff_r5 == 0) goto LAB_0c2e1792;
    while( true ) {
      unaff_r6 = pbVar25 + 1;
      unaff_r5 = unaff_r5 + -1;
      uVar16 = unaff_r4 & 0xff;
      unaff_r4 = unaff_r4 + 8;
      unaff_r8 = unaff_r8 | (uint)*pbVar25 << uVar16;
      if (uVar28 <= unaff_r4) break;
      param_3 = unaff_r5;
      pbVar25 = unaff_r6;
      if (unaff_r5 == 0) goto LAB_0c2e11f2;
    }
    param_3 = 0;
  }
  uVar28 = unaff_r8 & *(uint *)(uVar28 * 4 + 0x2cd99840);
  iVar9 = *(int *)(unaff_r9 + 8) + uVar28 * 8;
  bVar1 = *(byte *)(*(int *)(unaff_r9 + 8) + uVar28 * 8);
  uVar28 = (uint)bVar1;
  unaff_r8 = unaff_r8 >> (uint)*(byte *)(iVar9 + 1);
  unaff_r4 = unaff_r4 - *(byte *)(iVar9 + 1);
  if ((bVar1 & 0x10) != 0) {
    *(uint *)(unaff_r9 + 8) = uVar28 & 0xf;
    *(undefined4 *)(unaff_r9 + 0xc) = *(undefined4 *)(iVar9 + 4);
    *unaff_r9 = 4;
    goto FUN_0c2e0e72;
  }
  if ((bVar1 & 0x40) != 0) {
    piVar26 = *(int **)(unaff_r7 + 0x58);
    *unaff_r9 = 9;
    piVar26[6] = 0x2cbe77dc;
    goto LAB_0c2e084a;
  }
LAB_0c2e1716:
  *(uint *)(unaff_r9 + 0xc) = uVar28;
  *(int *)(unaff_r9 + 8) = iVar9 + *(int *)(iVar9 + 4) * 8;
  uVar12 = *unaff_r9;
  goto LAB_0c2e0aa6;
FUN_0c2e0e72:
  uVar28 = *(uint *)(unaff_r9 + 8);
  if (uVar28 <= unaff_r4) {
LAB_0c2e0e9a:
    *unaff_r9 = 5;
    unaff_r4 = unaff_r4 - uVar28;
    uVar16 = unaff_r8 & *(uint *)(uVar28 * 4 + 0x2cd99840);
    unaff_r8 = unaff_r8 >> (uVar28 & 0xff);
    iVar9 = *(int *)(unaff_r9 + 0xc) + uVar16;
    *(int *)(unaff_r9 + 0xc) = iVar9;
    puVar14 = param_1;
    goto LAB_0c2e0d70;
  }
  pbVar25 = unaff_r6;
  if (unaff_r5 == 0) goto LAB_0c2e1792;
  do {
    unaff_r6 = pbVar25 + 1;
    unaff_r5 = unaff_r5 + -1;
    uVar16 = unaff_r4 & 0xff;
    unaff_r4 = unaff_r4 + 8;
    unaff_r8 = unaff_r8 | (uint)*pbVar25 << uVar16;
    if (uVar28 <= unaff_r4) {
      param_3 = 0;
      goto LAB_0c2e0e9a;
    }
    param_3 = unaff_r5;
    pbVar25 = unaff_r6;
  } while (unaff_r5 != 0);
LAB_0c2e11f2:
  piVar26 = *(int **)(unaff_r7 + 0x58);
  *(undefined1 **)(unaff_r7 + 0x4c) = param_1;
  *(int *)(unaff_r7 + 100) = param_3;
LAB_0c2e11fc:
  *(uint *)(unaff_r11 + 0x1c) = unaff_r4;
  *(uint *)(unaff_r11 + 0x20) = unaff_r8;
  piVar26[1] = 0;
LAB_0c2e1206:
  iVar9 = *piVar26;
  *piVar26 = (int)unaff_r6;
  piVar26[2] = (int)(unaff_r6 + (piVar26[2] - iVar9));
  goto LAB_0c2e0d50;
}


