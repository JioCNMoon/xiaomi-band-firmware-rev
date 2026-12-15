// FUN_0c2e1a0c @ 0xc2e1a0c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c2e1a0c(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  undefined1 uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined1 *puVar17;
  code *pcVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined4 uVar21;
  byte *pbVar22;
  int *piVar23;
  uint uVar24;
  uint uVar25;
  undefined4 *puVar26;
  byte *pbVar27;
  undefined4 uVar28;
  int unaff_r7;
  uint uVar29;
  byte *unaff_r8;
  undefined1 *puVar30;
  int *unaff_r10;
  uint uVar31;
  undefined1 *unaff_r11;
  char cVar32;
  uint *puVar33;
  bool bVar34;
  
LAB_0c2e1a1c:
  *(byte **)(unaff_r7 + 0x48) = unaff_r8;
  if (param_1 != -3) {
    if (param_1 == -4) goto LAB_0c2e03fc;
    goto LAB_0c2e03f2;
  }
  unaff_r10[6] = 0x2cbf47e0;
LAB_0c2e03f8:
  param_3 = -3;
LAB_0c2e03fc:
  pcVar18 = (code *)unaff_r10[9];
  iVar2 = unaff_r10[10];
  *(int *)(unaff_r7 + 100) = param_3;
  (*pcVar18)(iVar2,*(undefined4 *)(unaff_r7 + 0x44));
  iVar2 = *(int *)(unaff_r7 + 100);
  if (iVar2 == -3) {
    pcVar18 = (code *)unaff_r10[9];
    uVar5 = *(undefined4 *)(unaff_r11 + 0xc);
    iVar2 = unaff_r10[10];
    *(undefined4 *)(unaff_r7 + 100) = 0xfffffffd;
    (*pcVar18)(iVar2,uVar5);
    iVar2 = *(int *)(unaff_r7 + 100);
    *unaff_r11 = 9;
  }
LAB_0c2e0424:
  *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
  unaff_r10[1] = *(int *)(unaff_r7 + 0x54);
LAB_0c2e0436:
  iVar6 = *unaff_r10;
  unaff_r8 = *(byte **)(unaff_r7 + 0x48);
LAB_0c2e043c:
  *unaff_r10 = (int)unaff_r8;
  unaff_r10[2] = (int)(unaff_r8 + (unaff_r10[2] - iVar6));
LAB_0c2e025a:
  *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
  iVar2 = FUN_0c2dfdc8(unaff_r11,unaff_r10,iVar2);
  *(int *)(unaff_r7 + 100) = iVar2;
LAB_0c2e026c:
  if (iVar2 == -3) {
    *(undefined1 *)unaff_r10[7] = 0xd;
    *(undefined4 *)(unaff_r10[7] + 4) = 0;
    goto LAB_0c2dfec6;
  }
  if (iVar2 == 0) {
    *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
  }
  else if (iVar2 == 1) {
    pbVar22 = *(byte **)(unaff_r10[7] + 0x14);
    *(undefined4 *)(unaff_r10[7] + 4) = *(undefined4 *)(pbVar22 + 0x3c);
    uVar16 = (uint)*pbVar22;
    if (uVar16 - 4 < 2) {
      (*(code *)unaff_r10[9])(unaff_r10[10],*(undefined4 *)(pbVar22 + 0xc));
      uVar16 = (uint)*pbVar22;
    }
    if (uVar16 == 6) {
      (*(code *)unaff_r10[9])(unaff_r10[10],*(undefined4 *)(pbVar22 + 4));
    }
    *(undefined4 *)(pbVar22 + 0x30) = *(undefined4 *)(pbVar22 + 0x28);
    *(undefined4 *)(pbVar22 + 0x34) = *(undefined4 *)(pbVar22 + 0x28);
    pbVar22[0x1c] = 0;
    pbVar22[0x1d] = 0;
    pbVar22[0x1e] = 0;
    pbVar22[0x1f] = 0;
    pbVar22[0x20] = 0;
    pbVar22[0x21] = 0;
    pbVar22[0x22] = 0;
    pbVar22[0x23] = 0;
    *pbVar22 = 0;
    if (*(code **)(pbVar22 + 0x38) != (code *)0x0) {
      iVar2 = (**(code **)(pbVar22 + 0x38))(0,0);
      *(int *)(pbVar22 + 0x3c) = iVar2;
      unaff_r10[0xc] = iVar2;
    }
    puVar17 = (undefined1 *)unaff_r10[7];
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
      puVar17 = (undefined1 *)unaff_r10[7];
      switch(*puVar17) {
      case 0:
        if (unaff_r10[1] == 0) goto LAB_0c2e00b2;
        pbVar22 = (byte *)*unaff_r10;
        unaff_r10[1] = unaff_r10[1] + -1;
        unaff_r10[2] = unaff_r10[2] + 1;
        *unaff_r10 = (int)(pbVar22 + 1);
        uVar16 = (uint)*pbVar22;
        *(uint *)(puVar17 + 4) = uVar16;
        if ((uVar16 & 0xf) != 8) {
          *(undefined1 *)unaff_r10[7] = 0xd;
          unaff_r10[6] = 0x2cbe782c;
          *(undefined4 *)(unaff_r10[7] + 4) = 5;
          break;
        }
        puVar17 = (undefined1 *)unaff_r10[7];
        if (*(uint *)(puVar17 + 0x10) < (*(uint *)(puVar17 + 4) >> 4) + 8) {
          *puVar17 = 0xd;
          unaff_r10[6] = 0x2cbe7860;
          *(undefined4 *)(unaff_r10[7] + 4) = 5;
          break;
        }
        uVar5 = *(undefined4 *)(unaff_r7 + 0x60);
        *puVar17 = 1;
        *(undefined4 *)(unaff_r7 + 100) = uVar5;
      case 1:
        if (unaff_r10[1] == 0) goto LAB_0c2e00b2;
        pbVar22 = (byte *)*unaff_r10;
        *unaff_r10 = (int)(pbVar22 + 1);
        unaff_r10[1] = unaff_r10[1] + -1;
        puVar17 = (undefined1 *)unaff_r10[7];
        unaff_r10[2] = unaff_r10[2] + 1;
        uVar16 = (uint)*pbVar22;
        if ((uVar16 + *(int *)(puVar17 + 4) * 0x100) * -0x42108421 < 0x8421085) {
          if ((int)(uVar16 << 0x1a) < 0) {
            uVar5 = *(undefined4 *)(unaff_r7 + 0x60);
            *puVar17 = 2;
            *(undefined4 *)(unaff_r7 + 100) = uVar5;
code_r0x0c2dfffe:
            puVar26 = *(undefined4 **)(unaff_r7 + 0x5c);
            iVar2 = puVar26[1];
            if (iVar2 != 0) {
              pbVar22 = (byte *)*puVar26;
              *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
              puVar26[1] = iVar2 + -1;
              puVar26[2] = puVar26[2] + 1;
              *puVar26 = pbVar22 + 1;
              *(uint *)(puVar26[7] + 8) = (uint)*pbVar22 << 0x18;
              *(undefined1 *)puVar26[7] = 3;
code_r0x0c2e0028:
              puVar26 = *(undefined4 **)(unaff_r7 + 0x5c);
              if (puVar26[1] != 0) {
                puVar26[1] = puVar26[1] + -1;
                puVar26[2] = puVar26[2] + 1;
                pbVar22 = (byte *)*puVar26;
                iVar2 = puVar26[7];
                uVar5 = *(undefined4 *)(unaff_r7 + 0x60);
                *puVar26 = pbVar22 + 1;
                bVar1 = *pbVar22;
                *(undefined4 *)(unaff_r7 + 100) = uVar5;
                *(uint *)(iVar2 + 8) = *(int *)(iVar2 + 8) + (uint)bVar1 * 0x10000;
                *(undefined1 *)puVar26[7] = 4;
code_r0x0c2e0056:
                puVar26 = *(undefined4 **)(unaff_r7 + 0x5c);
                if (puVar26[1] != 0) {
                  puVar26[1] = puVar26[1] + -1;
                  puVar26[2] = puVar26[2] + 1;
                  pbVar22 = (byte *)*puVar26;
                  *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
                  *puVar26 = pbVar22 + 1;
                  *(uint *)(puVar26[7] + 8) = *(int *)(puVar26[7] + 8) + (uint)*pbVar22 * 0x100;
                  *(undefined1 *)puVar26[7] = 5;
code_r0x0c2e0084:
                  puVar26 = *(undefined4 **)(unaff_r7 + 0x5c);
                  if (puVar26[1] != 0) {
                    pbVar22 = (byte *)*puVar26;
                    puVar26[1] = puVar26[1] + -1;
                    puVar26[2] = puVar26[2] + 1;
                    *puVar26 = pbVar22 + 1;
                    bVar1 = *pbVar22;
                    iVar2 = puVar26[7];
                    *(undefined4 *)(unaff_r7 + 100) = 2;
                    *(uint *)(iVar2 + 8) = *(int *)(iVar2 + 8) + (uint)bVar1;
                    puVar26[0xc] = *(undefined4 *)((undefined1 *)puVar26[7] + 8);
                    *(undefined1 *)puVar26[7] = 6;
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
          unaff_r10[6] = 0x2cbe7848;
          *(undefined4 *)(unaff_r10[7] + 4) = 5;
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
        iVar2 = *(int *)(unaff_r7 + 0x5c);
        *(undefined4 *)(iVar2 + 0x18) = 0x2cbe79a4;
        *(undefined4 *)(*(int *)(iVar2 + 0x1c) + 4) = 0;
      default:
        *(undefined4 *)(unaff_r7 + 100) = 0xfffffffe;
        return *(undefined4 *)(unaff_r7 + 100);
      case 7:
        goto code_r0x0c2e0168;
      case 8:
code_r0x0c2dfef6:
        iVar2 = unaff_r10[1];
        if (iVar2 != 0) {
          pbVar22 = (byte *)*unaff_r10;
          *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
          unaff_r10[1] = iVar2 + -1;
          unaff_r10[2] = unaff_r10[2] + 1;
          *unaff_r10 = (int)(pbVar22 + 1);
          *(uint *)(unaff_r10[7] + 8) = (uint)*pbVar22 << 0x18;
          *(undefined1 *)unaff_r10[7] = 9;
          goto code_r0x0c2dff2c;
        }
        goto LAB_0c2e00b2;
      case 9:
code_r0x0c2dff2c:
        if (unaff_r10[1] == 0) goto LAB_0c2e00b2;
        pbVar22 = (byte *)*unaff_r10;
        unaff_r10[2] = unaff_r10[2] + 1;
        *unaff_r10 = (int)(pbVar22 + 1);
        unaff_r10[1] = unaff_r10[1] + -1;
        iVar2 = unaff_r10[7];
        bVar1 = *pbVar22;
        *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
        *(uint *)(iVar2 + 8) = *(int *)(iVar2 + 8) + (uint)bVar1 * 0x10000;
        *(undefined1 *)unaff_r10[7] = 10;
code_r0x0c2dff66:
        if (unaff_r10[1] == 0) goto LAB_0c2e00b2;
        pbVar22 = (byte *)*unaff_r10;
        unaff_r10[2] = unaff_r10[2] + 1;
        *unaff_r10 = (int)(pbVar22 + 1);
        unaff_r10[1] = unaff_r10[1] + -1;
        iVar2 = unaff_r10[7];
        bVar1 = *pbVar22;
        *(undefined4 *)(unaff_r7 + 100) = *(undefined4 *)(unaff_r7 + 0x60);
        *(uint *)(iVar2 + 8) = *(int *)(iVar2 + 8) + (uint)bVar1 * 0x100;
        *(undefined1 *)unaff_r10[7] = 0xb;
code_r0x0c2dffa0:
        if (unaff_r10[1] == 0) goto LAB_0c2e00b2;
        pbVar22 = (byte *)*unaff_r10;
        *unaff_r10 = (int)(pbVar22 + 1);
        unaff_r10[1] = unaff_r10[1] + -1;
        unaff_r10[2] = unaff_r10[2] + 1;
        *(uint *)(unaff_r10[7] + 8) = *(int *)(unaff_r10[7] + 8) + (uint)*pbVar22;
        puVar17 = (undefined1 *)unaff_r10[7];
        if (*(int *)(puVar17 + 4) == *(int *)(puVar17 + 8)) {
          *puVar17 = 0xc;
code_r0x0c2e01d2:
          *(undefined4 *)(unaff_r7 + 100) = 1;
          return *(undefined4 *)(unaff_r7 + 100);
        }
        *puVar17 = 0xd;
        unaff_r10[6] = 0x2cbe7958;
        *(undefined4 *)(unaff_r10[7] + 4) = 5;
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
code_r0x0c2e0168:
  unaff_r11 = *(undefined1 **)(puVar17 + 0x14);
  *(int *)(unaff_r7 + 0x48) = *unaff_r10;
  uVar16 = *(uint *)(unaff_r11 + 0x30);
  *(int *)(unaff_r7 + 0x54) = unaff_r10[1];
  uVar14 = *(uint *)(unaff_r11 + 0x34);
  bVar34 = uVar16 <= uVar14;
  if (bVar34) {
    uVar16 = *(uint *)(unaff_r11 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r11 + 0x20);
  uVar5 = *(undefined4 *)(unaff_r11 + 0x1c);
  if (!bVar34) {
    uVar16 = uVar16 - uVar14;
  }
  *(uint *)(unaff_r7 + 0x4c) = uVar14;
  if (bVar34) {
    uVar16 = uVar16 - uVar14;
  }
  uVar13 = *unaff_r11;
  unaff_r8 = *(byte **)(unaff_r7 + 0x48);
  *(undefined4 *)(unaff_r7 + 0x50) = uVar5;
  if (!bVar34) {
    uVar16 = uVar16 - 1;
  }
LAB_0c2e01b0:
  switch(uVar13) {
  case 0:
LAB_0c2e08c0:
    if (2 < *(uint *)(unaff_r7 + 0x50)) {
      uVar14 = *(uint *)(unaff_r7 + 0x58);
      goto LAB_0c2e08f0;
    }
    iVar2 = *(int *)(unaff_r7 + 0x54);
    pbVar22 = unaff_r8;
    while( true ) {
      if (iVar2 == 0) {
        *(byte **)(unaff_r7 + 0x48) = pbVar22;
        *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
        *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
        iVar2 = *(int *)(unaff_r7 + 100);
        unaff_r10[1] = *(int *)(unaff_r7 + 0x54);
        goto LAB_0c2e0436;
      }
      *(int *)(unaff_r7 + 0x54) = iVar2 + -1;
      *(undefined4 *)(unaff_r7 + 100) = 0;
      unaff_r8 = pbVar22 + 1;
      uVar14 = *(uint *)(unaff_r7 + 0x58) | (uint)*pbVar22 << (*(uint *)(unaff_r7 + 0x50) & 0xff);
      *(uint *)(unaff_r7 + 0x58) = uVar14;
      *(uint *)(unaff_r7 + 0x50) = *(uint *)(unaff_r7 + 0x50) + 8;
LAB_0c2e08f0:
      uVar8 = (uVar14 << 0x1d) >> 0x1e;
      *(uint *)(unaff_r11 + 0x18) = uVar14 & 1;
      if (uVar8 == 2) break;
      if (uVar8 == 3) {
        iVar2 = *(int *)(unaff_r7 + 0x50);
        *unaff_r11 = 9;
        unaff_r10[6] = 0x2cbe7888;
        *(int *)(unaff_r11 + 0x1c) = iVar2 + -3;
        *(uint *)(unaff_r11 + 0x20) = uVar14 >> 3;
        iVar6 = *unaff_r10;
        unaff_r10[1] = *(int *)(unaff_r7 + 0x54);
        iVar2 = -3;
        *unaff_r10 = (int)unaff_r8;
        unaff_r10[2] = (int)(unaff_r8 + (unaff_r10[2] - iVar6));
        goto LAB_0c2e025a;
      }
      if (uVar8 == 1) {
        puVar17 = (undefined1 *)(*(code *)unaff_r10[8])(unaff_r10[10],1,0x1c);
        if (puVar17 == (undefined1 *)0x0) {
          uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
          *(undefined4 *)(unaff_r11 + 4) = 0;
          *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
          *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
          iVar6 = *unaff_r10;
          unaff_r10[1] = *(int *)(unaff_r7 + 0x54);
          iVar2 = -4;
          *unaff_r10 = (int)unaff_r8;
          unaff_r10[2] = (int)(unaff_r8 + (unaff_r10[2] - iVar6));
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
        goto LAB_0c2e0a52;
      }
      uVar25 = *(int *)(unaff_r7 + 0x50) - 3;
      *unaff_r11 = 1;
      uVar8 = uVar25 & 7;
      *(uint *)(unaff_r7 + 0x58) = (uVar14 >> 3) >> uVar8;
      *(uint *)(unaff_r7 + 0x50) = uVar25 - uVar8;
code_r0x0c2e092a:
      uVar14 = *(uint *)(unaff_r7 + 0x50);
      if (uVar14 < 0x20) {
        if (*(int *)(unaff_r7 + 0x54) == 0) {
          uVar8 = *(uint *)(unaff_r7 + 0x50);
        }
        else {
          iVar2 = *(int *)(unaff_r7 + 0x54) + -1;
          uVar8 = uVar14 + 8;
          uVar25 = *(uint *)(unaff_r7 + 0x58) | (uint)*unaff_r8 << (uVar14 & 0xff);
          *(uint *)(unaff_r7 + 0x58) = uVar25;
          if (0x1f < uVar8) {
            *(int *)(unaff_r7 + 0x54) = iVar2;
            *(undefined4 *)(unaff_r7 + 100) = 0;
            unaff_r8 = unaff_r8 + 1;
            goto LAB_0c2e09c4;
          }
          if (iVar2 == 0) {
            *(undefined4 *)(unaff_r7 + 100) = 0;
            unaff_r8 = unaff_r8 + 1;
          }
          else {
            iVar6 = *(int *)(unaff_r7 + 0x54);
            uVar25 = uVar25 | (uint)unaff_r8[1] << (uVar8 & 0xff);
            uVar8 = uVar14 + 0x10;
            *(uint *)(unaff_r7 + 0x58) = uVar25;
            iVar2 = iVar6 + -2;
            pbVar22 = unaff_r8 + 2;
            if (0x1f < uVar8) {
LAB_0c2e1372:
              *(int *)(unaff_r7 + 0x54) = iVar2;
              *(undefined4 *)(unaff_r7 + 100) = 0;
              unaff_r8 = pbVar22;
              goto LAB_0c2e09c4;
            }
            if (iVar2 != 0) {
              pbVar22 = unaff_r8 + 3;
              uVar24 = uVar8 & 0xff;
              uVar8 = uVar14 + 0x18;
              *(uint *)(unaff_r7 + 0x58) = uVar25 | (uint)unaff_r8[2] << uVar24;
              iVar2 = iVar6 + -3;
              if (0x1f < uVar8) goto LAB_0c2e1372;
              if (iVar2 != 0) {
                *(int *)(unaff_r7 + 0x54) = iVar6 + -4;
                *(uint *)(unaff_r7 + 0x58) =
                     *(uint *)(unaff_r7 + 0x58) | (uint)unaff_r8[3] << (uVar8 & 0xff);
                *(undefined4 *)(unaff_r7 + 100) = 0;
                uVar8 = *(int *)(unaff_r7 + 0x50) + 0x20;
                unaff_r8 = unaff_r8 + 4;
                goto LAB_0c2e09c4;
              }
            }
            *(int *)(unaff_r7 + 100) = iVar2;
            unaff_r8 = pbVar22;
          }
        }
        uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
        *(uint *)(unaff_r11 + 0x1c) = uVar8;
        *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
        unaff_r10[1] = 0;
        iVar6 = *unaff_r10;
        *unaff_r10 = (int)unaff_r8;
        iVar2 = *(int *)(unaff_r7 + 100);
        unaff_r10[2] = (int)(unaff_r8 + (unaff_r10[2] - iVar6));
        goto LAB_0c2e025a;
      }
      uVar8 = *(uint *)(unaff_r7 + 0x50);
LAB_0c2e09c4:
      uVar14 = *(uint *)(unaff_r7 + 0x58) & 0xffff;
      *(uint *)(unaff_r7 + 0x50) = uVar14;
      if (uVar14 != ~*(uint *)(unaff_r7 + 0x58) >> 0x10) {
        *unaff_r11 = 9;
        unaff_r10[6] = 0x2cbe789c;
        uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
        *(uint *)(unaff_r11 + 0x1c) = uVar8;
        *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
        iVar6 = *unaff_r10;
        unaff_r10[1] = *(int *)(unaff_r7 + 0x54);
        *unaff_r10 = (int)unaff_r8;
        iVar2 = -3;
        unaff_r10[2] = (int)(unaff_r8 + (unaff_r10[2] - iVar6));
        goto LAB_0c2e025a;
      }
      *(uint *)(unaff_r11 + 4) = uVar14;
      if (uVar14 != 0) goto LAB_0c2e0b92;
      iVar2 = *(int *)(unaff_r11 + 0x18);
      *(int *)(unaff_r7 + 0x58) = iVar2;
      if (iVar2 != 0) {
        *unaff_r11 = 7;
        *(byte **)(unaff_r7 + 0x48) = unaff_r8;
        *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r7 + 0x50);
        goto LAB_0c2e0c4a;
      }
      *unaff_r11 = 0;
      iVar2 = *(int *)(unaff_r7 + 0x54);
      pbVar22 = unaff_r8;
    }
    *(uint *)(unaff_r7 + 0x58) = uVar14 >> 3;
    *(int *)(unaff_r7 + 0x50) = *(int *)(unaff_r7 + 0x50) + -3;
    *unaff_r11 = 3;
code_r0x0c2e0aee:
    uVar16 = *(uint *)(unaff_r7 + 0x50);
    if (uVar16 < 0xe) {
      if (*(int *)(unaff_r7 + 0x54) == 0) {
        uVar14 = *(uint *)(unaff_r7 + 0x50);
LAB_0c2e1758:
        uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
        iVar2 = *(int *)(unaff_r7 + 100);
        *(uint *)(unaff_r11 + 0x1c) = uVar14;
        *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
        iVar6 = *unaff_r10;
        unaff_r10[1] = 0;
        *unaff_r10 = (int)unaff_r8;
        unaff_r10[2] = (int)(unaff_r8 + (unaff_r10[2] - iVar6));
        goto LAB_0c2e025a;
      }
      iVar2 = *(int *)(unaff_r7 + 0x54) + -1;
      uVar14 = uVar16 + 8;
      uVar16 = *(uint *)(unaff_r7 + 0x58) | (uint)*unaff_r8 << (uVar16 & 0xff);
      *(uint *)(unaff_r7 + 0x58) = uVar16;
      if (uVar14 < 0xe) {
        if (iVar2 == 0) {
          *(undefined4 *)(unaff_r7 + 100) = 0;
          unaff_r8 = unaff_r8 + 1;
          goto LAB_0c2e1758;
        }
        *(int *)(unaff_r7 + 0x54) = *(int *)(unaff_r7 + 0x54) + -2;
        uVar16 = uVar16 | (uint)unaff_r8[1] << (uVar14 & 0xff);
        *(uint *)(unaff_r7 + 0x58) = uVar16;
        uVar14 = *(int *)(unaff_r7 + 0x50) + 0x10;
        *(undefined4 *)(unaff_r7 + 100) = 0;
        unaff_r8 = unaff_r8 + 2;
      }
      else {
        *(int *)(unaff_r7 + 0x54) = iVar2;
        *(undefined4 *)(unaff_r7 + 100) = 0;
        unaff_r8 = unaff_r8 + 1;
      }
    }
    else {
      uVar14 = *(uint *)(unaff_r7 + 0x50);
      uVar16 = *(uint *)(unaff_r7 + 0x58);
    }
    *(uint *)(unaff_r11 + 4) = uVar16 & 0x3fff;
    if ((0x1d < (uVar16 & 0x1f)) || (uVar8 = ((uVar16 & 0x3fff) << 0x16) >> 0x1b, 0x1d < uVar8)) {
      *unaff_r11 = 9;
      unaff_r10[6] = _FUN_0c2e1a0c;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
      *(uint *)(unaff_r11 + 0x1c) = uVar14;
      *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
      iVar6 = *unaff_r10;
      unaff_r10[1] = *(int *)(unaff_r7 + 0x54);
      *unaff_r10 = (int)unaff_r8;
      iVar2 = -3;
      unaff_r10[2] = (int)(unaff_r8 + (unaff_r10[2] - iVar6));
      goto LAB_0c2e025a;
    }
    iVar2 = (*(code *)unaff_r10[8])(unaff_r10[10],(uVar16 & 0x1f) + 0x102 + uVar8,4);
    *(int *)(unaff_r11 + 0xc) = iVar2;
    if (iVar2 == 0) {
      uVar5 = *(undefined4 *)(unaff_r7 + 0x58);
      *(uint *)(unaff_r11 + 0x1c) = uVar14;
      *(undefined4 *)(unaff_r11 + 0x20) = uVar5;
      iVar6 = *unaff_r10;
      unaff_r10[1] = *(int *)(unaff_r7 + 0x54);
      iVar2 = -4;
      *unaff_r10 = (int)unaff_r8;
      unaff_r10[2] = (int)(unaff_r8 + (unaff_r10[2] - iVar6));
      goto LAB_0c2e025a;
    }
    uVar16 = 0;
    *(uint *)(unaff_r7 + 0x58) = *(uint *)(unaff_r7 + 0x58) >> 0xe;
    *(uint *)(unaff_r7 + 0x50) = uVar14 - 0xe;
    *unaff_r11 = 4;
    *(undefined4 *)(unaff_r11 + 8) = 0;
LAB_0c2e0470:
    iVar6 = *(int *)(unaff_r7 + 0x54);
    uVar8 = *(uint *)(unaff_r7 + 0x58);
    uVar14 = *(uint *)(unaff_r7 + 0x50);
    iVar2 = *(int *)(unaff_r7 + 100);
    pbVar22 = unaff_r8;
    do {
      unaff_r8 = pbVar22;
      if (uVar14 < 3) {
        if (iVar6 == 0) {
          *(uint *)(unaff_r11 + 0x1c) = uVar14;
          *(byte **)(unaff_r7 + 0x48) = pbVar22;
          *(uint *)(unaff_r7 + 0x50) = uVar14;
          *(uint *)(unaff_r11 + 0x20) = uVar8;
          *(undefined4 *)(unaff_r7 + 0x54) = 0;
          *(uint *)(unaff_r7 + 0x58) = uVar8;
          *(int *)(unaff_r7 + 100) = iVar2;
          unaff_r10[1] = 0;
          goto LAB_0c2e0436;
        }
        iVar2 = 0;
        unaff_r8 = pbVar22 + 1;
        iVar6 = iVar6 + -1;
        uVar8 = uVar8 | (uint)*pbVar22 << (uVar14 & 0xff);
        uVar14 = uVar14 + 8;
      }
      iVar15 = *(int *)(uVar16 * 4 + 0x2cd997f4);
      *(uint *)(unaff_r11 + 8) = uVar16 + 1;
      *(uint *)(*(int *)(unaff_r11 + 0xc) + iVar15 * 4) = uVar8 & 7;
      uVar16 = *(uint *)(unaff_r11 + 8);
      uVar14 = uVar14 - 3;
      uVar8 = uVar8 >> 3;
      pbVar22 = unaff_r8;
    } while (uVar16 < (*(uint *)(unaff_r11 + 4) >> 10) + 4);
    *(int *)(unaff_r7 + 0x54) = iVar6;
    *(uint *)(unaff_r7 + 0x58) = uVar8;
    *(uint *)(unaff_r7 + 0x50) = uVar14;
    *(int *)(unaff_r7 + 100) = iVar2;
joined_r0x0c2e04cc:
    while (uVar16 < 0x13) {
      iVar2 = *(int *)(uVar16 * 4 + 0x2cd997f4);
      *(uint *)(unaff_r11 + 8) = uVar16 + 1;
      *(undefined4 *)(*(int *)(unaff_r11 + 0xc) + iVar2 * 4) = 0;
      uVar16 = *(uint *)(unaff_r11 + 8);
    }
    *(undefined4 *)(unaff_r11 + 0x10) = 7;
    pcVar18 = (code *)unaff_r10[8];
    iVar2 = unaff_r10[10];
    piVar23 = *(int **)(unaff_r11 + 0xc);
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r11 + 0x24);
    iVar2 = (*pcVar18)(iVar2,0x13,4);
    if (iVar2 == 0) {
LAB_0c2e1d10:
      *(byte **)(unaff_r7 + 0x48) = unaff_r8;
      iVar2 = -4;
      goto LAB_0c2e0424;
    }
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
    piVar3 = piVar23;
    do {
      piVar7 = piVar3 + 1;
      iVar6 = unaff_r7 + 0x130 + *piVar3 * 4;
      *(int *)(iVar6 + -0x80) = *(int *)(iVar6 + -0x80) + 1;
      piVar3 = piVar7;
    } while (piVar23 + 0x13 != piVar7);
    if (*(int *)(unaff_r7 + 0xb0) == 0x13) {
      *(byte **)(unaff_r7 + 0x48) = unaff_r8;
      *(undefined4 *)(unaff_r11 + 0x10) = 0;
      *(undefined4 *)(unaff_r11 + 0x14) = 0;
      pcVar18 = (code *)unaff_r10[9];
      iVar6 = unaff_r10[10];
      goto LAB_0c2e1826;
    }
    uVar16 = *(uint *)(unaff_r11 + 0x10);
    *(int *)(unaff_r7 + 0x38) = *(int *)(unaff_r7 + 0xb4);
    if (*(int *)(unaff_r7 + 0xb4) != 0) {
      uVar14 = 1;
LAB_0c2e1a36:
      if (uVar16 < uVar14) {
        uVar16 = uVar14;
      }
      *(uint *)(unaff_r7 + 0x48) = uVar14;
      if (*(int *)(unaff_r7 + 0xec) != 0) {
        uVar8 = 0xf;
        goto LAB_0c2e1a64;
      }
      iVar6 = 1 << uVar14;
      if (*(int *)(unaff_r7 + 0xe8) != 0) {
        uVar8 = 0xe;
        goto LAB_0c2e1a64;
      }
      if (*(int *)(unaff_r7 + 0xe4) != 0) {
        uVar8 = 0xd;
        goto LAB_0c2e1a64;
      }
LAB_0c2e0614:
      if (*(int *)(unaff_r7 + 0xe0) != 0) {
        uVar8 = 0xc;
        goto LAB_0c2e1a64;
      }
      if (*(int *)(unaff_r7 + 0xdc) != 0) {
        uVar8 = 0xb;
        goto LAB_0c2e1a64;
      }
      if (*(int *)(unaff_r7 + 0xd8) != 0) {
        uVar8 = 10;
        goto LAB_0c2e1a64;
      }
      if (*(int *)(unaff_r7 + 0xd4) != 0) {
        uVar8 = 9;
        goto LAB_0c2e1a64;
      }
      if (*(int *)(unaff_r7 + 0xd0) != 0) {
        uVar8 = 8;
        goto LAB_0c2e1a64;
      }
      if (*(int *)(unaff_r7 + 0xcc) != 0) {
        uVar8 = 7;
        goto LAB_0c2e1a64;
      }
      if (*(int *)(unaff_r7 + 200) != 0) {
        uVar8 = 6;
        goto LAB_0c2e1a64;
      }
      if (*(int *)(unaff_r7 + 0xc4) != 0) {
        uVar8 = 5;
        goto LAB_0c2e1a64;
      }
      if (*(int *)(unaff_r7 + 0xc0) != 0) {
        uVar8 = 4;
        goto LAB_0c2e1a64;
      }
      if (*(int *)(unaff_r7 + 0xbc) != 0) {
        uVar8 = 3;
        goto LAB_0c2e1a64;
      }
      if (*(int *)(unaff_r7 + 0xb8) != 0) {
        uVar8 = 2;
        goto LAB_0c2e1a64;
      }
      if (*(int *)(unaff_r7 + 0x38) == 0) {
        *(undefined4 *)(unaff_r11 + 0x10) = 0;
        *(undefined4 *)(unaff_r7 + 0x30) = 0;
        uVar16 = 0;
        uVar8 = 0;
      }
      else if (uVar16 == 1) {
        *(undefined4 *)(unaff_r11 + 0x10) = 1;
        iVar6 = 1 << uVar14;
        *(undefined4 *)(unaff_r7 + 0x38) = 1;
        *(undefined4 *)(unaff_r7 + 0x30) = 1;
        uVar8 = 1;
      }
      else {
        uVar8 = 1;
        uVar16 = 1;
        *(undefined4 *)(unaff_r11 + 0x10) = 1;
        *(undefined4 *)(unaff_r7 + 0x30) = 1;
        *(undefined4 *)(unaff_r7 + 0x38) = 1;
      }
LAB_0c2e0694:
      iVar15 = unaff_r7 + 0x130 + uVar8 * 4;
      iVar11 = iVar6 - *(int *)(iVar15 + -0x80);
      *(int *)(unaff_r7 + 0xc) = iVar11;
      if (iVar11 < 0) goto LAB_0c2e1746;
      *(int *)(iVar15 + -0x80) = iVar6;
      iVar15 = 0;
      iVar6 = uVar8 - 1;
      *(undefined4 *)(unaff_r7 + 0xf4) = 0;
      if (iVar6 != 0) {
        piVar3 = (int *)(unaff_r7 + 0xf8);
        piVar7 = (int *)(unaff_r7 + 0xb4);
        do {
          iVar6 = iVar6 + -1;
          iVar15 = iVar15 + *piVar7;
          *piVar3 = iVar15;
          piVar3 = piVar3 + 1;
          piVar7 = piVar7 + 1;
        } while (iVar6 != 0);
      }
      iVar6 = 0;
      do {
        if (*piVar23 != 0) {
          iVar11 = unaff_r7 + 0x130 + *piVar23 * 4;
          iVar15 = *(int *)(iVar11 + -0x40);
          *(int *)(iVar2 + iVar15 * 4) = iVar6;
          *(int *)(iVar11 + -0x40) = iVar15 + 1;
        }
        iVar6 = iVar6 + 1;
        piVar23 = piVar23 + 1;
      } while (iVar6 != 0x13);
      iVar6 = 0;
      iVar15 = *(int *)(unaff_r7 + *(int *)(unaff_r7 + 0x30) * 4 + 0xf0);
      uVar14 = -uVar16;
      *(undefined4 *)(unaff_r7 + 0xf0) = 0;
      *(undefined4 *)(unaff_r7 + 0x74) = 0;
      if (*(int *)(unaff_r7 + 0x48) <= *(int *)(unaff_r7 + 0x30)) {
        *(int *)(unaff_r7 + 8) = iVar2 + iVar15 * 4;
        *(int *)(unaff_r7 + 0x20) = unaff_r7 + 0xb0 + *(int *)(unaff_r7 + 0x48) * 4;
        *(undefined1 **)(unaff_r7 + 0x2c) = unaff_r11;
        iVar15 = -1;
        uVar24 = 0;
        uVar25 = 0;
        uVar31 = 0;
        *(int *)(unaff_r7 + 0x1c) = iVar2;
        *(undefined4 *)(unaff_r7 + 0x40) = 0;
        do {
          iVar11 = **(int **)(unaff_r7 + 0x20);
          *(int *)(unaff_r7 + 0x44) = iVar11;
          *(int **)(unaff_r7 + 0x20) = *(int **)(unaff_r7 + 0x20) + 1;
          if (iVar11 != 0) {
            *(int *)(unaff_r7 + 0x14) = iVar2;
            *(byte **)(unaff_r7 + 0x18) = unaff_r8;
            *(int *)(unaff_r7 + 0x24) = 1 << (*(int *)(unaff_r7 + 0x48) - 1U & 0xff);
            *(uint *)(unaff_r7 + 4) = uVar8;
            *(int **)(unaff_r7 + 0x10) = unaff_r10;
            do {
              uVar8 = uVar14 + uVar16;
              iVar2 = iVar15;
              if ((int)uVar8 < *(int *)(unaff_r7 + 0x48)) {
                puVar33 = *(uint **)(unaff_r7 + 0x20);
                uVar12 = *(int *)(unaff_r7 + 0x48) - uVar8;
                *(uint *)(unaff_r7 + 0x28) = uVar24;
                uVar29 = *(int *)(unaff_r7 + 0x30) - uVar8;
                uVar24 = uVar31;
                piVar23 = (int *)(unaff_r7 + 0x74 + iVar15 * 4);
                do {
                  uVar14 = uVar8;
                  uVar25 = 1 << (uVar12 & 0xff);
                  iVar2 = iVar2 + 1;
                  uVar8 = uVar12;
                  if (*(uint *)(unaff_r7 + 0x44) < uVar25) {
                    uVar31 = *(uint *)(unaff_r7 + 0x38);
                    if (uVar29 <= *(uint *)(unaff_r7 + 0x38)) {
                      uVar31 = uVar29;
                    }
                    *(uint *)(unaff_r7 + 0x34) = uVar31;
                    if (uVar12 < uVar31) {
                      uVar8 = uVar12 + 1;
                      if (uVar8 < uVar31) {
                        iVar6 = uVar25 - *(int *)(unaff_r7 + 0x44);
                        if (*puVar33 < (uint)(iVar6 * 2)) {
                          uVar25 = *(uint *)(unaff_r7 + 0x34);
                          uVar8 = uVar12 + 2;
                          iVar6 = iVar6 * 2 - *puVar33;
                          if (uVar8 < uVar25) {
                            if (puVar33[1] < (uint)(iVar6 * 2)) {
                              uVar8 = uVar12 + 3;
                              iVar6 = iVar6 * 2 - puVar33[1];
                              if (uVar8 < uVar25) {
                                if (puVar33[2] < (uint)(iVar6 * 2)) {
                                  uVar8 = uVar12 + 4;
                                  iVar6 = iVar6 * 2 - puVar33[2];
                                  if (uVar8 < uVar25) {
                                    if (puVar33[3] < (uint)(iVar6 * 2)) {
                                      uVar8 = uVar12 + 5;
                                      iVar6 = iVar6 * 2 - puVar33[3];
                                      if (uVar8 < uVar25) {
                                        if (puVar33[4] < (uint)(iVar6 * 2)) {
                                          uVar8 = uVar12 + 6;
                                          iVar6 = iVar6 * 2 - puVar33[4];
                                          if (uVar8 < uVar25) {
                                            if (puVar33[5] < (uint)(iVar6 * 2)) {
                                              uVar8 = uVar12 + 7;
                                              iVar6 = iVar6 * 2 - puVar33[5];
                                              if (uVar8 < uVar25) {
                                                if (puVar33[6] < (uint)(iVar6 * 2)) {
                                                  uVar8 = uVar12 + 8;
                                                  iVar6 = iVar6 * 2 - puVar33[6];
                                                  if (uVar8 < uVar25) {
                                                    if (puVar33[7] < (uint)(iVar6 * 2)) {
                                                      uVar8 = uVar12 + 9;
                                                      iVar6 = iVar6 * 2 - puVar33[7];
                                                      if (uVar8 < uVar25) {
                                                        if (puVar33[8] < (uint)(iVar6 * 2)) {
                                                          uVar8 = uVar12 + 10;
                                                          iVar6 = iVar6 * 2 - puVar33[8];
                                                          if (uVar8 < uVar25) {
                                                            if (puVar33[9] < (uint)(iVar6 * 2)) {
                                                              uVar8 = uVar12 + 0xb;
                                                              iVar6 = iVar6 * 2 - puVar33[9];
                                                              if (uVar8 < uVar25) {
                                                                if (puVar33[10] < (uint)(iVar6 * 2))
                                                                {
                                                                  uVar8 = uVar12 + 0xc;
                                                                  iVar6 = iVar6 * 2 - puVar33[10];
                                                                  if (uVar8 < uVar25) {
                                                                    if (puVar33[0xb] <
                                                                        (uint)(iVar6 * 2)) {
                                                                      uVar8 = uVar12 + 0xd;
                                                                      if (uVar8 < uVar25) {
                                                                        if (puVar33[0xc] <
                                                                            (iVar6 * 2 -
                                                                            puVar33[0xb]) * 2) {
                                                                          uVar8 = 0xf;
                                                                        }
                                                                        else {
                                                                          uVar8 = 0xe;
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
                      uVar25 = 1 << (uVar8 & 0xff);
                    }
                  }
                  uVar31 = uVar24 + uVar25;
                  if (0x5a0 < uVar31) {
                    unaff_r11 = *(undefined1 **)(unaff_r7 + 0x2c);
                    *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x18);
                    unaff_r10 = *(int **)(unaff_r7 + 0x10);
                    iVar2 = *(int *)(unaff_r7 + 0x14);
                    goto LAB_0c2e16c8;
                  }
                  iVar6 = *(int *)(unaff_r7 + 0x3c) + uVar24 * 8;
                  piVar23[1] = iVar6;
                  if (iVar2 == 0) {
                    *(int *)(*(int *)(unaff_r7 + 0x2c) + 0x14) = iVar6;
                  }
                  else {
                    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x28);
                    *(undefined4 *)(unaff_r7 + 0xf0 + iVar2 * 4) = *(undefined4 *)(unaff_r7 + 0x28);
                    *(int *)(unaff_r7 + 0x34) = *piVar23;
                    uVar24 = *(uint *)(unaff_r7 + 0x40) >> (uVar14 - uVar16 & 0xff);
                    iVar15 = *(int *)(unaff_r7 + 0x34);
                    *(char *)(iVar15 + uVar24 * 8) = (char)uVar8;
                    iVar11 = (iVar6 - iVar15 >> 3) - uVar24;
                    iVar15 = iVar15 + uVar24 * 8;
                    *(int *)(unaff_r7 + 0x40) = iVar11;
                    *(char *)(iVar15 + 1) = (char)uVar16;
                    *(int *)(iVar15 + 4) = iVar11;
                  }
                  uVar12 = uVar12 - uVar16;
                  uVar29 = uVar29 - uVar16;
                  uVar24 = uVar31;
                  uVar8 = uVar14 + uVar16;
                  piVar23 = piVar23 + 1;
                } while ((int)(uVar14 + uVar16) < *(int *)(unaff_r7 + 0x48));
                uVar24 = *(uint *)(unaff_r7 + 0x28);
              }
              puVar33 = *(uint **)(unaff_r7 + 0x1c);
              uVar8 = *(int *)(unaff_r7 + 0x48) - uVar14;
              *(uint *)(unaff_r7 + 0x34) = uVar8 & 0xff;
              if (puVar33 < *(uint **)(unaff_r7 + 8)) {
                uVar12 = *puVar33;
                *(uint *)(unaff_r7 + 0x40) = uVar12;
                *(uint **)(unaff_r7 + 0x1c) = puVar33 + 1;
                if (uVar12 < 0x13) {
                  cVar32 = '\0';
                }
                else {
                  uVar5 = *(undefined4 *)(uVar12 * 4 + -0x4c);
                  cVar32 = (char)uVar5 + 'P';
                  *(undefined4 *)(unaff_r7 + 0x40) = uVar5;
                }
              }
              else {
                cVar32 = -0x40;
              }
              uVar12 = uVar24 >> (uVar14 & 0xff);
              if (uVar12 < uVar25) {
                *(uint *)(unaff_r7 + 0x28) = uVar14;
                do {
                  uVar5 = *(undefined4 *)(unaff_r7 + 0x34);
                  *(char *)(iVar6 + uVar12 * 8) = cVar32;
                  *(char *)(iVar6 + 1 + uVar12 * 8) = (char)uVar5;
                  *(undefined4 *)(iVar6 + 4 + uVar12 * 8) = *(undefined4 *)(unaff_r7 + 0x40);
                  uVar12 = uVar12 + (1 << (uVar8 & 0xff));
                } while (uVar12 < uVar25);
                uVar14 = *(uint *)(unaff_r7 + 0x28);
              }
              uVar8 = *(uint *)(unaff_r7 + 0x24);
              if ((uVar8 & uVar24) != 0) {
                uVar8 = *(uint *)(unaff_r7 + 0x24);
                do {
                  uVar24 = uVar24 ^ uVar8;
                  uVar8 = uVar8 >> 1;
                } while ((uVar24 & uVar8) != 0);
              }
              uVar24 = uVar24 ^ uVar8;
              iVar15 = iVar2;
              if (((1 << (uVar14 & 0xff)) - 1U & uVar24) != *(uint *)(unaff_r7 + iVar2 * 4 + 0xf0))
              {
                iVar15 = iVar2 + -1;
                uVar14 = uVar14 - uVar16;
                if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                    ((1 << (uVar14 & 0xff)) - 1U & uVar24)) {
                  iVar15 = iVar2 + -2;
                  uVar14 = uVar14 - uVar16;
                  if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                      ((1 << (uVar14 & 0xff)) - 1U & uVar24)) {
                    iVar15 = iVar2 + -3;
                    uVar14 = uVar14 - uVar16;
                    if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                        ((1 << (uVar14 & 0xff)) - 1U & uVar24)) {
                      iVar15 = iVar2 + -4;
                      uVar14 = uVar14 - uVar16;
                      if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                          ((1 << (uVar14 & 0xff)) - 1U & uVar24)) {
                        iVar15 = iVar2 + -5;
                        uVar14 = uVar14 - uVar16;
                        if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                            ((1 << (uVar14 & 0xff)) - 1U & uVar24)) {
                          iVar15 = iVar2 + -6;
                          uVar14 = uVar14 - uVar16;
                          if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                              ((1 << (uVar14 & 0xff)) - 1U & uVar24)) {
                            iVar15 = iVar2 + -7;
                            uVar14 = uVar14 - uVar16;
                            if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                                ((1 << (uVar14 & 0xff)) - 1U & uVar24)) {
                              iVar15 = iVar2 + -8;
                              uVar14 = uVar14 - uVar16;
                              if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                                  ((1 << (uVar14 & 0xff)) - 1U & uVar24)) {
                                iVar15 = iVar2 + -9;
                                uVar14 = uVar14 - uVar16;
                                if (*(uint *)(unaff_r7 + iVar15 * 4 + 0xf0) !=
                                    ((1 << (uVar14 & 0xff)) - 1U & uVar24)) {
                                  iVar15 = iVar2 + -10;
                                  iVar11 = unaff_r7 + 0x130;
                                  uVar14 = uVar14 - uVar16;
                                  if (*(uint *)(iVar11 + iVar15 * 4 + -0x40) !=
                                      ((1 << (uVar14 & 0xff)) - 1U & uVar24)) {
                                    iVar15 = iVar2 + -0xb;
                                    uVar14 = uVar14 - uVar16;
                                    if (*(uint *)(iVar11 + iVar15 * 4 + -0x40) !=
                                        ((1 << (uVar14 & 0xff)) - 1U & uVar24)) {
                                      iVar15 = iVar2 + -0xc;
                                      uVar14 = uVar14 - uVar16;
                                      if (*(uint *)(iVar11 + iVar15 * 4 + -0x40) !=
                                          ((1 << (uVar14 & 0xff)) - 1U & uVar24)) {
                                        iVar15 = iVar2 + -0xd;
                                        uVar14 = uVar14 - uVar16;
                                        if (*(uint *)(iVar11 + iVar15 * 4 + -0x40) !=
                                            ((1 << (uVar14 & 0xff)) - 1U & uVar24)) {
                                          iVar15 = iVar2 + -0xe;
                                          uVar14 = uVar14 - uVar16;
                                          if (*(uint *)(iVar11 + iVar15 * 4 + -0x40) !=
                                              ((1 << (uVar14 & 0xff)) - 1U & uVar24)) {
                                            uVar14 = uVar14 - uVar16;
                                            iVar15 = iVar2 + -0xf;
                                            if (*(uint *)(iVar11 + iVar15 * 4 + -0x40) !=
                                                ((1 << (uVar14 & 0xff)) - 1U & uVar24)) {
                                              iVar15 = iVar2 + -0x10;
                                              uVar14 = uVar14 - uVar16;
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
              iVar2 = *(int *)(unaff_r7 + 0x44) + -1;
              *(int *)(unaff_r7 + 0x44) = iVar2;
            } while (iVar2 != 0);
            uVar8 = *(uint *)(unaff_r7 + 4);
            unaff_r10 = *(int **)(unaff_r7 + 0x10);
            iVar2 = *(int *)(unaff_r7 + 0x14);
            unaff_r8 = *(byte **)(unaff_r7 + 0x18);
          }
          iVar11 = *(int *)(unaff_r7 + 0x48) + 1;
          *(int *)(unaff_r7 + 0x48) = iVar11;
        } while (iVar11 <= *(int *)(unaff_r7 + 0x30));
        unaff_r11 = *(undefined1 **)(unaff_r7 + 0x2c);
      }
      if ((*(int *)(unaff_r7 + 0xc) != 0) && (uVar8 != 1)) {
        *(byte **)(unaff_r7 + 0x48) = unaff_r8;
        pcVar18 = (code *)unaff_r10[9];
        iVar6 = unaff_r10[10];
LAB_0c2e1826:
        unaff_r10[6] = 0x2cbf47bc;
        (*pcVar18)(iVar6,iVar2);
        goto LAB_0c2e16d6;
      }
      pcVar18 = (code *)unaff_r10[9];
      iVar6 = unaff_r10[10];
      if (*(int *)(unaff_r11 + 0x10) == 0) {
        *(byte **)(unaff_r7 + 0x48) = unaff_r8;
        goto LAB_0c2e1826;
      }
      (*pcVar18)(iVar6,iVar2);
      iVar6 = *(int *)(unaff_r7 + 0x54);
      uVar24 = *(uint *)(unaff_r7 + 0x58);
      uVar8 = 0;
      *unaff_r11 = 5;
      uVar31 = *(uint *)(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r11 + 8) = 0;
      uVar16 = (*(uint *)(unaff_r11 + 4) & 0x1f) + 0x102 +
               ((*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b);
LAB_0c2e02fa:
      do {
        uVar14 = *(uint *)(unaff_r11 + 0x10);
        if (uVar31 < uVar14) {
          pbVar22 = unaff_r8;
          if (iVar6 != 0) {
            while( true ) {
              unaff_r8 = pbVar22 + 1;
              iVar6 = iVar6 + -1;
              uVar25 = uVar31 & 0xff;
              uVar31 = uVar31 + 8;
              uVar24 = uVar24 | (uint)*pbVar22 << uVar25;
              if (uVar14 <= uVar31) break;
              pbVar22 = unaff_r8;
              if (iVar6 == 0) goto LAB_0c2e1168;
            }
            *(undefined4 *)(unaff_r7 + 100) = 0;
            goto LAB_0c2e0324;
          }
LAB_0c2e1354:
          *(byte **)(unaff_r7 + 0x48) = unaff_r8;
          *(uint *)(unaff_r7 + 0x58) = uVar24;
          *(uint *)(unaff_r7 + 0x50) = uVar31;
          goto LAB_0c2e117a;
        }
LAB_0c2e0324:
        iVar2 = *(int *)(unaff_r11 + 0x14) + (uVar24 & *(uint *)(uVar14 * 4 + 0x2cd99840)) * 8;
        uVar25 = *(uint *)(iVar2 + 4);
        uVar14 = (uint)*(byte *)(iVar2 + 1);
        if (0xf < uVar25) {
          if (uVar25 == 0x12) {
            *(undefined4 *)(unaff_r7 + 0x54) = 0xb;
            *(undefined4 *)(unaff_r7 + 0x58) = 7;
          }
          else {
            *(undefined4 *)(unaff_r7 + 0x54) = 3;
            *(uint *)(unaff_r7 + 0x58) = uVar25 - 0xe;
          }
          uVar12 = uVar14 + *(int *)(unaff_r7 + 0x58);
          if (uVar31 < uVar12) {
            if (iVar6 == 0) goto LAB_0c2e1354;
            *(uint *)(unaff_r7 + 100) = uVar14;
            pbVar22 = unaff_r8;
            while( true ) {
              unaff_r8 = pbVar22 + 1;
              iVar6 = iVar6 + -1;
              uVar14 = uVar31 & 0xff;
              uVar31 = uVar31 + 8;
              uVar24 = uVar24 | (uint)*pbVar22 << uVar14;
              if (uVar12 <= uVar31) break;
              pbVar22 = unaff_r8;
              if (iVar6 == 0) goto LAB_0c2e1168;
            }
            *(int *)(unaff_r7 + 0x58) = *(int *)(unaff_r7 + 0x58);
            uVar14 = *(uint *)(unaff_r7 + 100);
            *(undefined4 *)(unaff_r7 + 100) = 0;
          }
          uVar14 = uVar24 >> (uVar14 & 0xff);
          uVar24 = uVar14 >> (*(uint *)(unaff_r7 + 0x58) & 0xff);
          uVar31 = uVar31 - uVar12;
          uVar14 = (uVar14 & *(uint *)(*(uint *)(unaff_r7 + 0x58) * 4 + 0x2cd99840)) +
                   *(int *)(unaff_r7 + 0x54) + uVar8;
          iVar2 = *(int *)(unaff_r11 + 0xc);
          if (uVar14 <= uVar16) {
            if (uVar25 == 0x10) {
              if (uVar8 == 0) goto LAB_0c2e1c74;
              uVar5 = *(undefined4 *)(iVar2 + (uVar8 + 0x3fffffff) * 4);
            }
            else {
              uVar5 = 0;
            }
            while( true ) {
              *(undefined4 *)(iVar2 + uVar8 * 4) = uVar5;
              uVar8 = uVar8 + 1;
              if (uVar14 == uVar8) break;
              iVar2 = *(int *)(unaff_r11 + 0xc);
            }
            *(uint *)(unaff_r11 + 8) = uVar8;
            goto LAB_0c2e035a;
          }
LAB_0c2e1c74:
          pcVar18 = (code *)unaff_r10[9];
          iVar2 = unaff_r10[10];
          *(byte **)(unaff_r7 + 0x48) = unaff_r8;
          (*pcVar18)(iVar2);
          *unaff_r11 = 9;
          unaff_r10[6] = 0x2cbe7988;
          *(uint *)(unaff_r11 + 0x20) = uVar24;
          *(uint *)(unaff_r11 + 0x1c) = uVar31;
          iVar2 = *unaff_r10;
          unaff_r8 = *(byte **)(unaff_r7 + 0x48);
          unaff_r10[1] = iVar6;
          goto LAB_0c2e0830;
        }
        uVar24 = uVar24 >> uVar14;
        uVar31 = uVar31 - uVar14;
        *(uint *)(unaff_r11 + 8) = uVar8 + 1;
        *(uint *)(*(int *)(unaff_r11 + 0xc) + uVar8 * 4) = uVar25;
        uVar8 = *(uint *)(unaff_r11 + 8);
LAB_0c2e035a:
        uVar14 = *(uint *)(unaff_r11 + 4) & 0x1f;
        uVar25 = (*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b;
        uVar16 = uVar14 + 0x102 + uVar25;
      } while (uVar8 < uVar16);
      *(int *)(unaff_r7 + 0x54) = iVar6;
      *(uint *)(unaff_r7 + 0x58) = uVar24;
      *(uint *)(unaff_r7 + 0x50) = uVar31;
LAB_0c2e0376:
      iVar6 = uVar14 + 0x101;
      *(undefined4 *)(unaff_r11 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0xf0) = 0;
      uVar5 = *(undefined4 *)(unaff_r11 + 0xc);
      *(undefined4 *)(unaff_r7 + 0x6c) = 9;
      *(undefined4 *)(unaff_r7 + 0x70) = 6;
      pcVar18 = (code *)unaff_r10[8];
      iVar2 = unaff_r10[10];
      *(undefined4 *)(unaff_r7 + 0x48) = uVar5;
      iVar2 = (*pcVar18)(iVar2,0x120,4);
      *(int *)(unaff_r7 + 0x44) = iVar2;
      if (iVar2 == 0) goto LAB_0c2e1d10;
      param_1 = FUN_0c2df1f4(*(undefined4 *)(unaff_r7 + 0x48),iVar6,0x101,0x2cd9aaf0);
      param_3 = param_1;
      if (param_1 != 0) goto LAB_0c2e1a1c;
      *(int *)(unaff_r7 + 0x40) = *(int *)(unaff_r7 + 0x6c);
      if (*(int *)(unaff_r7 + 0x6c) == 0) {
        *(byte **)(unaff_r7 + 0x48) = unaff_r8;
LAB_0c2e03f2:
        unaff_r10[6] = 0x2cbf4804;
      }
      else {
        param_3 = FUN_0c2df1f4(*(int *)(unaff_r7 + 0x48) + iVar6 * 4,uVar25 + 1,0,0x2cd9a9fc);
        if (param_3 == 0) {
          iVar2 = *(int *)(unaff_r7 + 0x70);
          if ((iVar2 == 0) && (iVar6 != 0x101)) {
            *(byte **)(unaff_r7 + 0x48) = unaff_r8;
            goto LAB_0c2e1da6;
          }
          (*(code *)unaff_r10[9])(unaff_r10[10],*(undefined4 *)(unaff_r7 + 0x44));
          uVar5 = *(undefined4 *)(unaff_r7 + 0x74);
          uVar28 = *(undefined4 *)(unaff_r7 + 0xb0);
          puVar17 = (undefined1 *)(*(code *)unaff_r10[8])(unaff_r10[10],1,0x1c);
          if (puVar17 != (undefined1 *)0x0) {
            uVar21 = *(undefined4 *)(unaff_r7 + 0x40);
            puVar17[0x11] = (char)iVar2;
            puVar17[0x10] = (char)uVar21;
            *(undefined4 *)(puVar17 + 0x14) = uVar5;
            *(undefined4 *)(puVar17 + 0x18) = uVar28;
            *puVar17 = 0;
            *(undefined1 **)(unaff_r11 + 4) = puVar17;
            (*(code *)unaff_r10[9])(unaff_r10[10],*(undefined4 *)(unaff_r11 + 0xc));
            *unaff_r11 = 6;
LAB_0c2e0a52:
            *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
            *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
            iVar2 = *unaff_r10;
            unaff_r10[1] = *(int *)(unaff_r7 + 0x54);
            *unaff_r10 = (int)unaff_r8;
            unaff_r10[2] = (int)(unaff_r8 + (unaff_r10[2] - iVar2));
            puVar17 = *(undefined1 **)(unaff_r7 + 0x4c);
            *(undefined1 **)(unaff_r11 + 0x34) = puVar17;
            puVar30 = *(undefined1 **)(unaff_r11 + 4);
            pbVar22 = (byte *)*unaff_r10;
            iVar2 = unaff_r10[1];
            uVar16 = *(uint *)(unaff_r11 + 0x1c);
            uVar14 = *(uint *)(unaff_r11 + 0x20);
            if (puVar17 < *(undefined1 **)(unaff_r11 + 0x30)) {
              puVar9 = *(undefined1 **)(unaff_r11 + 0x30) + (-1 - (int)puVar17);
            }
            else {
              puVar9 = (undefined1 *)(*(int *)(unaff_r11 + 0x2c) - (int)puVar17);
            }
            uVar13 = *puVar30;
            iVar6 = *(int *)(unaff_r7 + 100);
            *(int **)(unaff_r7 + 0x58) = unaff_r10;
LAB_0c2e0aa6:
            puVar19 = puVar17;
            switch(uVar13) {
            case 0:
FUN_0c2e0cf2:
              do {
                uVar8 = (uint)(byte)puVar30[0x10];
                *puVar30 = 1;
                *(uint *)(puVar30 + 0xc) = uVar8;
                *(undefined4 *)(puVar30 + 8) = *(undefined4 *)(puVar30 + 0x14);
                puVar17 = puVar19;
LAB_0c2e0d08:
                if (uVar16 < uVar8) {
                  pbVar27 = pbVar22;
                  if (iVar2 != 0) {
                    while( true ) {
                      pbVar22 = pbVar27 + 1;
                      iVar2 = iVar2 + -1;
                      uVar25 = uVar16 & 0xff;
                      uVar16 = uVar16 + 8;
                      uVar14 = uVar14 | (uint)*pbVar27 << uVar25;
                      if (uVar8 <= uVar16) break;
                      iVar6 = iVar2;
                      pbVar27 = pbVar22;
                      if (iVar2 == 0) goto LAB_0c2e11f2;
                    }
                    iVar6 = 0;
                    goto LAB_0c2e0c78;
                  }
LAB_0c2e1792:
                  unaff_r10 = *(int **)(unaff_r7 + 0x58);
                  *(undefined1 **)(unaff_r7 + 0x4c) = puVar17;
                  *(int *)(unaff_r7 + 100) = iVar6;
                  goto LAB_0c2e11fc;
                }
LAB_0c2e0c78:
                uVar8 = uVar14 & *(uint *)(uVar8 * 4 + 0x2cd99840);
                iVar15 = *(int *)(puVar30 + 8) + uVar8 * 8;
                bVar1 = *(byte *)(*(int *)(puVar30 + 8) + uVar8 * 8);
                uVar8 = (uint)bVar1;
                uVar14 = uVar14 >> (uint)*(byte *)(iVar15 + 1);
                uVar16 = uVar16 - *(byte *)(iVar15 + 1);
                if (uVar8 == 0) {
                  *(undefined4 *)(puVar30 + 8) = *(undefined4 *)(iVar15 + 4);
                  *puVar30 = 6;
FUN_0c2e0cae:
                  if (puVar9 == (undefined1 *)0x0) {
                    puVar10 = *(undefined1 **)(unaff_r11 + 0x2c);
                    puVar19 = puVar17;
                    if (puVar17 == puVar10) {
                      puVar9 = *(undefined1 **)(unaff_r11 + 0x30);
                      puVar17 = *(undefined1 **)(unaff_r11 + 0x28);
                      puVar19 = puVar10;
                      if (puVar9 != puVar17) {
                        if (puVar17 < puVar9) {
                          puVar9 = puVar9 + (-1 - (int)puVar17);
                        }
                        else {
                          puVar9 = puVar10 + -(int)puVar17;
                        }
                        puVar19 = puVar17;
                        if (puVar9 != (undefined1 *)0x0) goto LAB_0c2e0ce6;
                      }
                    }
                    *(undefined1 **)(unaff_r11 + 0x34) = puVar19;
                    uVar5 = FUN_0c2dfdc8(unaff_r11,*(undefined4 *)(unaff_r7 + 0x58));
                    puVar19 = *(undefined1 **)(unaff_r11 + 0x30);
                    puVar17 = *(undefined1 **)(unaff_r11 + 0x34);
                    if (puVar17 < puVar19) {
                      puVar10 = *(undefined1 **)(unaff_r11 + 0x2c);
                      puVar9 = puVar19 + (-1 - (int)puVar17);
                    }
                    else {
                      puVar10 = *(undefined1 **)(unaff_r11 + 0x2c);
                      puVar9 = puVar10 + -(int)puVar17;
                    }
                    if ((puVar17 == puVar10) &&
                       (puVar10 = *(undefined1 **)(unaff_r11 + 0x28), puVar19 != puVar10)) {
                      if (puVar10 < puVar19) {
                        puVar9 = puVar19 + (-1 - (int)puVar10);
                        puVar17 = puVar10;
                      }
                      else {
                        puVar9 = puVar17 + -(int)puVar10;
                        puVar17 = puVar10;
                      }
                    }
                    if (puVar9 == (undefined1 *)0x0) {
                      *(uint *)(unaff_r11 + 0x1c) = uVar16;
                      *(uint *)(unaff_r11 + 0x20) = uVar14;
                      unaff_r10 = *(int **)(unaff_r7 + 0x58);
                      iVar6 = *unaff_r10;
                      unaff_r10[1] = iVar2;
                      *unaff_r10 = (int)pbVar22;
                      unaff_r10[2] = (int)(pbVar22 + (unaff_r10[2] - iVar6));
                      *(undefined1 **)(unaff_r11 + 0x34) = puVar17;
                      iVar2 = FUN_0c2dfdc8(unaff_r11,unaff_r10,uVar5);
                      goto LAB_0c2e0876;
                    }
                  }
LAB_0c2e0ce6:
                  puVar9 = puVar9 + -1;
                  puVar19 = puVar17 + 1;
                  *puVar17 = (char)*(undefined4 *)(puVar30 + 8);
LAB_0c2e0cf0:
                  iVar6 = 0;
                  goto FUN_0c2e0cf2;
                }
                if ((bVar1 & 0x10) == 0) {
                  if ((bVar1 & 0x40) == 0) goto LAB_0c2e1716;
                  unaff_r10 = *(int **)(unaff_r7 + 0x58);
                  *(undefined1 **)(unaff_r7 + 0x4c) = puVar17;
                  *(int *)(unaff_r7 + 100) = iVar6;
                  if (-1 < (int)(uVar8 << 0x1a)) {
                    *puVar30 = 9;
                    unaff_r10[6] = 0x2cbe77f4;
                    *(uint *)(unaff_r11 + 0x1c) = uVar16;
                    *(uint *)(unaff_r11 + 0x20) = uVar14;
                    iVar15 = *unaff_r10;
                    unaff_r10[1] = iVar2;
                    iVar6 = -3;
                    *unaff_r10 = (int)pbVar22;
                    unaff_r10[2] = (int)(pbVar22 + (unaff_r10[2] - iVar15));
                    break;
                  }
                  *puVar30 = 7;
                  goto LAB_0c2e0ecc;
                }
                *(uint *)(puVar30 + 8) = uVar8 & 0xf;
                *(undefined4 *)(puVar30 + 4) = *(undefined4 *)(iVar15 + 4);
                *puVar30 = 2;
FUN_0c2e0f20:
                uVar8 = *(uint *)(puVar30 + 8);
                if (uVar16 < uVar8) {
                  pbVar27 = pbVar22;
                  if (iVar2 == 0) goto LAB_0c2e1792;
                  while( true ) {
                    pbVar22 = pbVar27 + 1;
                    iVar2 = iVar2 + -1;
                    uVar25 = uVar16 & 0xff;
                    uVar16 = uVar16 + 8;
                    uVar14 = uVar14 | (uint)*pbVar27 << uVar25;
                    if (uVar8 <= uVar16) break;
                    iVar6 = iVar2;
                    pbVar27 = pbVar22;
                    if (iVar2 == 0) goto LAB_0c2e11f2;
                  }
                  iVar6 = 0;
                }
                *puVar30 = 3;
                uVar16 = uVar16 - uVar8;
                uVar25 = uVar14 & *(uint *)(uVar8 * 4 + 0x2cd99840);
                uVar14 = uVar14 >> (uVar8 & 0xff);
                uVar8 = (uint)(byte)puVar30[0x11];
                *(uint *)(puVar30 + 4) = *(int *)(puVar30 + 4) + uVar25;
                *(uint *)(puVar30 + 0xc) = uVar8;
                *(undefined4 *)(puVar30 + 8) = *(undefined4 *)(puVar30 + 0x18);
LAB_0c2e0e0e:
                if (uVar16 < uVar8) {
                  pbVar27 = pbVar22;
                  if (iVar2 == 0) goto LAB_0c2e1792;
                  while( true ) {
                    pbVar22 = pbVar27 + 1;
                    iVar2 = iVar2 + -1;
                    uVar25 = uVar16 & 0xff;
                    uVar16 = uVar16 + 8;
                    uVar14 = uVar14 | (uint)*pbVar27 << uVar25;
                    if (uVar8 <= uVar16) break;
                    iVar6 = iVar2;
                    pbVar27 = pbVar22;
                    if (iVar2 == 0) goto LAB_0c2e11f2;
                  }
                  iVar6 = 0;
                }
                uVar8 = uVar14 & *(uint *)(uVar8 * 4 + 0x2cd99840);
                iVar15 = *(int *)(puVar30 + 8) + uVar8 * 8;
                bVar1 = *(byte *)(*(int *)(puVar30 + 8) + uVar8 * 8);
                uVar8 = (uint)bVar1;
                uVar14 = uVar14 >> (uint)*(byte *)(iVar15 + 1);
                uVar16 = uVar16 - *(byte *)(iVar15 + 1);
                if ((bVar1 & 0x10) == 0) goto LAB_0c2e170e;
                *(uint *)(puVar30 + 8) = uVar8 & 0xf;
                *(undefined4 *)(puVar30 + 0xc) = *(undefined4 *)(iVar15 + 4);
                *puVar30 = 4;
FUN_0c2e0e72:
                uVar8 = *(uint *)(puVar30 + 8);
                if (uVar16 < uVar8) {
                  pbVar27 = pbVar22;
                  if (iVar2 == 0) goto LAB_0c2e1792;
                  while( true ) {
                    pbVar22 = pbVar27 + 1;
                    iVar2 = iVar2 + -1;
                    uVar25 = uVar16 & 0xff;
                    uVar16 = uVar16 + 8;
                    uVar14 = uVar14 | (uint)*pbVar27 << uVar25;
                    if (uVar8 <= uVar16) break;
                    iVar6 = iVar2;
                    pbVar27 = pbVar22;
                    if (iVar2 == 0) goto LAB_0c2e11f2;
                  }
                  iVar6 = 0;
                }
                *puVar30 = 5;
                uVar16 = uVar16 - uVar8;
                uVar25 = uVar14 & *(uint *)(uVar8 * 4 + 0x2cd99840);
                uVar14 = uVar14 >> (uVar8 & 0xff);
                iVar15 = *(int *)(puVar30 + 0xc) + uVar25;
                *(int *)(puVar30 + 0xc) = iVar15;
                puVar19 = puVar17;
LAB_0c2e0d70:
                puVar17 = *(undefined1 **)(unaff_r11 + 0x28);
                puVar10 = puVar19 + -iVar15;
                if (puVar10 < puVar17) {
                  do {
                    puVar10 = puVar10 + (*(int *)(unaff_r11 + 0x2c) - (int)puVar17);
                  } while (puVar10 < puVar17);
                }
                if (*(int *)(puVar30 + 4) != 0) {
                  do {
                    puVar17 = puVar19;
                    if (puVar9 == (undefined1 *)0x0) {
                      if (*(undefined1 **)(unaff_r11 + 0x2c) == puVar19) {
                        puVar9 = *(undefined1 **)(unaff_r11 + 0x30);
                        puVar17 = *(undefined1 **)(unaff_r11 + 0x28);
                        if (puVar9 != puVar17) {
                          if (puVar17 < puVar9) {
                            puVar9 = puVar9 + (-1 - (int)puVar17);
                          }
                          else {
                            puVar9 = puVar19 + -(int)puVar17;
                          }
                          puVar19 = puVar17;
                          if (puVar9 != (undefined1 *)0x0) goto LAB_0c2e0dce;
                        }
                      }
                      *(undefined1 **)(unaff_r11 + 0x34) = puVar19;
                      uVar5 = FUN_0c2dfdc8(unaff_r11,*(undefined4 *)(unaff_r7 + 0x58),iVar6);
                      puVar19 = *(undefined1 **)(unaff_r11 + 0x30);
                      puVar17 = *(undefined1 **)(unaff_r11 + 0x34);
                      if (puVar17 < puVar19) {
                        puVar20 = *(undefined1 **)(unaff_r11 + 0x2c);
                        puVar9 = puVar19 + (-1 - (int)puVar17);
                      }
                      else {
                        puVar20 = *(undefined1 **)(unaff_r11 + 0x2c);
                        puVar9 = puVar20 + -(int)puVar17;
                      }
                      if ((puVar17 == puVar20) &&
                         (puVar4 = *(undefined1 **)(unaff_r11 + 0x28), puVar17 = puVar20,
                         puVar19 != puVar4)) {
                        puVar17 = puVar4;
                        if (puVar4 < puVar19) {
                          puVar9 = puVar19 + (-1 - (int)puVar4);
                        }
                        else {
                          puVar9 = puVar20 + -(int)puVar4;
                        }
                      }
                      if (puVar9 == (undefined1 *)0x0) {
                        *(uint *)(unaff_r11 + 0x1c) = uVar16;
                        *(uint *)(unaff_r11 + 0x20) = uVar14;
                        unaff_r10 = *(int **)(unaff_r7 + 0x58);
                        iVar6 = *unaff_r10;
                        unaff_r10[1] = iVar2;
                        *unaff_r10 = (int)pbVar22;
                        unaff_r10[2] = (int)(pbVar22 + (unaff_r10[2] - iVar6));
                        goto LAB_0c2e086a;
                      }
                    }
LAB_0c2e0dce:
                    puVar9 = puVar9 + -1;
                    puVar19 = puVar17 + 1;
                    *puVar17 = *puVar10;
                    iVar6 = *(int *)(puVar30 + 4) + -1;
                    if (puVar10 + 1 == *(undefined1 **)(unaff_r11 + 0x2c)) {
                      puVar10 = *(undefined1 **)(unaff_r11 + 0x28);
                      *(int *)(puVar30 + 4) = iVar6;
                    }
                    else {
                      *(int *)(puVar30 + 4) = iVar6;
                      puVar10 = puVar10 + 1;
                    }
                    if (iVar6 == 0) goto LAB_0c2e0cf0;
                    iVar6 = 0;
                  } while( true );
                }
              } while( true );
            case 1:
              uVar8 = *(uint *)(puVar30 + 0xc);
              goto LAB_0c2e0d08;
            case 2:
              goto FUN_0c2e0f20;
            case 3:
              uVar8 = *(uint *)(puVar30 + 0xc);
              goto LAB_0c2e0e0e;
            case 4:
              goto FUN_0c2e0e72;
            case 5:
              iVar15 = *(int *)(puVar30 + 0xc);
              goto LAB_0c2e0d70;
            case 6:
              goto FUN_0c2e0cae;
            case 7:
              unaff_r10 = *(int **)(unaff_r7 + 0x58);
              *(undefined1 **)(unaff_r7 + 0x4c) = puVar17;
              *(int *)(unaff_r7 + 100) = iVar6;
LAB_0c2e0ecc:
              if (7 < uVar16) {
                uVar16 = uVar16 - 8;
                iVar2 = iVar2 + 1;
                pbVar22 = pbVar22 + -1;
              }
              uVar5 = *(undefined4 *)(unaff_r7 + 100);
              *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
              iVar6 = FUN_0c2dfdc8(unaff_r11,unaff_r10,uVar5);
              iVar15 = *(int *)(unaff_r11 + 0x34);
              *(int *)(unaff_r7 + 0x4c) = iVar15;
              if (iVar15 == *(int *)(unaff_r11 + 0x30)) {
                *puVar30 = 8;
                goto LAB_0c2e0d32;
              }
              *(uint *)(unaff_r11 + 0x1c) = uVar16;
              *(uint *)(unaff_r11 + 0x20) = uVar14;
              unaff_r10[1] = iVar2;
LAB_0c2e1206:
              iVar2 = *unaff_r10;
              *unaff_r10 = (int)pbVar22;
              unaff_r10[2] = (int)(pbVar22 + (unaff_r10[2] - iVar2));
              break;
            case 8:
              unaff_r10 = *(int **)(unaff_r7 + 0x58);
              *(undefined1 **)(unaff_r7 + 0x4c) = puVar17;
LAB_0c2e0d32:
              *(uint *)(unaff_r11 + 0x1c) = uVar16;
              *(uint *)(unaff_r11 + 0x20) = uVar14;
              iVar15 = *unaff_r10;
              iVar6 = 1;
              unaff_r10[1] = iVar2;
              *unaff_r10 = (int)pbVar22;
              unaff_r10[2] = (int)(pbVar22 + (unaff_r10[2] - iVar15));
              break;
            case 9:
              unaff_r10 = *(int **)(unaff_r7 + 0x58);
              goto LAB_0c2e084a;
            default:
              *(uint *)(unaff_r11 + 0x1c) = uVar16;
              *(uint *)(unaff_r11 + 0x20) = uVar14;
              unaff_r10 = *(int **)(unaff_r7 + 0x58);
              uVar5 = 0xfffffffe;
              iVar6 = *unaff_r10;
              *unaff_r10 = (int)pbVar22;
              unaff_r10[1] = iVar2;
              unaff_r10[2] = (int)(pbVar22 + (unaff_r10[2] - iVar6));
              goto LAB_0c2e086a;
            }
            *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
            iVar2 = FUN_0c2dfdc8(unaff_r11,unaff_r10,iVar6);
            goto LAB_0c2e0876;
          }
          *(byte **)(unaff_r7 + 0x48) = unaff_r8;
          *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
          *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
          iVar2 = *unaff_r10;
          unaff_r10[1] = *(int *)(unaff_r7 + 0x54);
          iVar6 = *(int *)(unaff_r7 + 0x48);
          *unaff_r10 = iVar6;
          unaff_r10[2] = unaff_r10[2] + (iVar6 - iVar2);
          iVar2 = -4;
          goto LAB_0c2e025a;
        }
        *(byte **)(unaff_r7 + 0x48) = unaff_r8;
        if (param_3 == -3) {
          unaff_r10[6] = 0x2cbf4824;
          goto LAB_0c2e03f8;
        }
        if (param_3 == -5) {
          unaff_r10[6] = 0x2cbf4844;
        }
        else {
          if (param_3 == -4) goto LAB_0c2e03fc;
LAB_0c2e1da6:
          unaff_r10[6] = 0x2cbf4860;
        }
      }
      goto LAB_0c2e03f8;
    }
    if (*(int *)(unaff_r7 + 0xb8) != 0) {
      uVar14 = 2;
      goto LAB_0c2e1a36;
    }
    if (*(int *)(unaff_r7 + 0xbc) != 0) {
      uVar14 = 3;
      goto LAB_0c2e1a36;
    }
    if (*(int *)(unaff_r7 + 0xc0) != 0) {
      uVar14 = 4;
      goto LAB_0c2e1a36;
    }
    if (*(int *)(unaff_r7 + 0xc4) != 0) {
      uVar14 = 5;
      goto LAB_0c2e1a36;
    }
    if (*(int *)(unaff_r7 + 200) != 0) {
      uVar14 = 6;
      goto LAB_0c2e1a36;
    }
    if (*(int *)(unaff_r7 + 0xcc) != 0) {
      uVar14 = 7;
      goto LAB_0c2e1a36;
    }
    if (*(int *)(unaff_r7 + 0xd0) != 0) {
      uVar14 = 8;
      goto LAB_0c2e1a36;
    }
    if (*(int *)(unaff_r7 + 0xd4) != 0) {
      uVar14 = 9;
      goto LAB_0c2e1a36;
    }
    if (*(int *)(unaff_r7 + 0xd8) != 0) {
      uVar14 = 10;
      goto LAB_0c2e1a36;
    }
    if (*(int *)(unaff_r7 + 0xdc) != 0) {
      uVar14 = 0xb;
      goto LAB_0c2e1a36;
    }
    if (*(int *)(unaff_r7 + 0xe0) != 0) {
      uVar14 = 0xc;
      goto LAB_0c2e1a36;
    }
    if (*(int *)(unaff_r7 + 0xe4) != 0) {
      uVar14 = 0xd;
      goto LAB_0c2e1a36;
    }
    if (*(int *)(unaff_r7 + 0xe8) != 0) {
      uVar14 = 0xe;
      goto LAB_0c2e1a36;
    }
    if (*(int *)(unaff_r7 + 0xec) == 0) {
      if (uVar16 < 0x10) {
        uVar16 = 0x10;
      }
      uVar14 = 0x10;
      *(undefined4 *)(unaff_r7 + 0x48) = 0x10;
      iVar6 = 0x10000;
      goto LAB_0c2e0614;
    }
    uVar14 = 0xf;
    if (uVar16 < 0xf) {
      uVar16 = 0xf;
    }
    uVar8 = 0xf;
    *(undefined4 *)(unaff_r7 + 0x48) = 0xf;
LAB_0c2e1a64:
    if (uVar8 <= uVar16) {
      uVar16 = uVar8;
    }
    *(uint *)(unaff_r7 + 0x30) = uVar8;
    *(uint *)(unaff_r11 + 0x10) = uVar16;
    iVar6 = 1 << uVar14;
    *(uint *)(unaff_r7 + 0x38) = uVar16;
    if (uVar8 <= uVar14) goto LAB_0c2e0694;
    iVar6 = iVar6 - *(int *)(unaff_r7 + uVar14 * 4 + 0xb0);
    if (-1 < iVar6) {
      iVar6 = iVar6 * 2;
      if (uVar14 + 1 < uVar8) {
        iVar15 = unaff_r7 + 0x130;
        iVar6 = iVar6 - *(int *)(iVar15 + (uVar14 + 1) * 4 + -0x80);
        if (iVar6 < 0) goto LAB_0c2e1746;
        iVar6 = iVar6 * 2;
        if (uVar14 + 2 < uVar8) {
          iVar6 = iVar6 - *(int *)(iVar15 + (uVar14 + 2) * 4 + -0x80);
          if (iVar6 < 0) goto LAB_0c2e1746;
          iVar6 = iVar6 * 2;
          if (uVar14 + 3 < uVar8) {
            iVar6 = iVar6 - *(int *)(iVar15 + (uVar14 + 3) * 4 + -0x80);
            if (iVar6 < 0) goto LAB_0c2e1746;
            iVar6 = iVar6 * 2;
            if (uVar14 + 4 < uVar8) {
              iVar6 = iVar6 - *(int *)(iVar15 + (uVar14 + 4) * 4 + -0x80);
              if (iVar6 < 0) goto LAB_0c2e1746;
              iVar6 = iVar6 * 2;
              if (uVar14 + 5 < uVar8) {
                iVar6 = iVar6 - *(int *)(iVar15 + (uVar14 + 5) * 4 + -0x80);
                if (iVar6 < 0) goto LAB_0c2e1746;
                iVar6 = iVar6 * 2;
                if (uVar14 + 6 < uVar8) {
                  iVar6 = iVar6 - *(int *)(iVar15 + (uVar14 + 6) * 4 + -0x80);
                  if (iVar6 < 0) goto LAB_0c2e1746;
                  iVar6 = iVar6 * 2;
                  if (uVar14 + 7 < uVar8) {
                    iVar6 = iVar6 - *(int *)(iVar15 + (uVar14 + 7) * 4 + -0x80);
                    if (iVar6 < 0) goto LAB_0c2e1746;
                    iVar6 = iVar6 * 2;
                    if (uVar14 + 8 < uVar8) {
                      iVar6 = iVar6 - *(int *)(iVar15 + (uVar14 + 8) * 4 + -0x80);
                      if (iVar6 < 0) goto LAB_0c2e1746;
                      iVar6 = iVar6 * 2;
                      if (uVar14 + 9 < uVar8) {
                        iVar6 = iVar6 - *(int *)(iVar15 + (uVar14 + 9) * 4 + -0x80);
                        if (iVar6 < 0) goto LAB_0c2e1746;
                        iVar6 = iVar6 * 2;
                        if (uVar14 + 10 < uVar8) {
                          iVar6 = iVar6 - *(int *)(iVar15 + (uVar14 + 10) * 4 + -0x80);
                          if (iVar6 < 0) goto LAB_0c2e1746;
                          iVar6 = iVar6 * 2;
                          if (uVar14 + 0xb < uVar8) {
                            iVar6 = iVar6 - *(int *)(iVar15 + (uVar14 + 0xb) * 4 + -0x80);
                            if (iVar6 < 0) goto LAB_0c2e1746;
                            iVar6 = iVar6 * 2;
                            if (uVar14 + 0xc < uVar8) {
                              iVar6 = iVar6 - *(int *)(iVar15 + (uVar14 + 0xc) * 4 + -0x80);
                              if (iVar6 < 0) goto LAB_0c2e1746;
                              iVar6 = iVar6 * 2;
                              if (uVar14 == 1) {
                                uVar14 = 0xe;
                              }
                              else {
                                uVar14 = 0xf;
                              }
                              if (uVar14 < uVar8) {
                                iVar6 = iVar6 - *(int *)(unaff_r7 + 0xe8);
                                if (iVar6 < 0) goto LAB_0c2e1746;
                                uVar8 = 0xf;
                                iVar6 = iVar6 * 2;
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
LAB_0c2e1746:
    *(byte **)(unaff_r7 + 0x48) = unaff_r8;
LAB_0c2e16c8:
    unaff_r10[6] = 0x2cbf4794;
    (*(code *)unaff_r10[9])(unaff_r10[10],iVar2);
LAB_0c2e16d6:
    (*(code *)unaff_r10[9])(unaff_r10[10],*(undefined4 *)(unaff_r11 + 0xc));
    iVar2 = -3;
    *unaff_r11 = 9;
    goto LAB_0c2e0424;
  case 1:
    goto code_r0x0c2e092a;
  case 2:
    goto code_r0x0c2e0ba2;
  case 3:
    goto code_r0x0c2e0aee;
  case 4:
    uVar16 = *(uint *)(unaff_r11 + 8);
    if ((*(uint *)(unaff_r11 + 4) >> 10) + 4 <= uVar16) goto joined_r0x0c2e04cc;
    goto LAB_0c2e0470;
  case 5:
    uVar8 = *(uint *)(unaff_r11 + 8);
    uVar14 = *(uint *)(unaff_r11 + 4) & 0x1f;
    uVar25 = (*(uint *)(unaff_r11 + 4) << 0x16) >> 0x1b;
    uVar16 = uVar14 + 0x102 + uVar25;
    if (uVar16 <= uVar8) goto LAB_0c2e0376;
    iVar6 = *(int *)(unaff_r7 + 0x54);
    uVar24 = *(uint *)(unaff_r7 + 0x58);
    uVar31 = *(uint *)(unaff_r7 + 0x50);
    goto LAB_0c2e02fa;
  case 6:
    goto LAB_0c2e0a52;
  case 7:
    *(byte **)(unaff_r7 + 0x48) = unaff_r8;
LAB_0c2e0c4a:
    uVar5 = *(undefined4 *)(unaff_r7 + 100);
    *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
    iVar2 = FUN_0c2dfdc8(unaff_r11,unaff_r10,uVar5);
    iVar6 = *(int *)(unaff_r11 + 0x34);
    *(int *)(unaff_r7 + 0x4c) = iVar6;
    if (iVar6 != *(int *)(unaff_r11 + 0x30)) {
      *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
      unaff_r10[1] = *(int *)(unaff_r7 + 0x54);
      goto LAB_0c2e0436;
    }
    *unaff_r11 = 8;
    break;
  case 8:
    *(byte **)(unaff_r7 + 0x48) = unaff_r8;
    break;
  case 9:
    *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
    *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
    unaff_r10[1] = *(int *)(unaff_r7 + 0x54);
    iVar2 = *unaff_r10;
LAB_0c2e0830:
    *unaff_r10 = (int)unaff_r8;
    unaff_r10[2] = (int)(unaff_r8 + (unaff_r10[2] - iVar2));
    iVar2 = -3;
    goto LAB_0c2e025a;
  default:
    *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
    *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
    unaff_r10[1] = *(int *)(unaff_r7 + 0x54);
    iVar2 = *unaff_r10;
    *unaff_r10 = (int)unaff_r8;
    unaff_r10[2] = (int)(unaff_r8 + (unaff_r10[2] - iVar2));
    iVar2 = -2;
    goto LAB_0c2e025a;
  }
  *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
  *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
  iVar6 = *unaff_r10;
  unaff_r10[1] = *(int *)(unaff_r7 + 0x54);
  iVar15 = *(int *)(unaff_r7 + 0x48);
  *unaff_r10 = iVar15;
  iVar2 = 1;
  unaff_r10[2] = unaff_r10[2] + (iVar15 - iVar6);
  goto LAB_0c2e025a;
LAB_0c2e1168:
  *(byte **)(unaff_r7 + 0x48) = unaff_r8;
  *(uint *)(unaff_r7 + 0x58) = uVar24;
  *(uint *)(unaff_r7 + 0x50) = uVar31;
  *(int *)(unaff_r7 + 100) = iVar6;
LAB_0c2e117a:
  *(uint *)(unaff_r11 + 0x20) = uVar24;
  iVar2 = *(int *)(unaff_r7 + 100);
  *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
  unaff_r10[1] = 0;
  goto LAB_0c2e0436;
LAB_0c2e170e:
  if ((bVar1 & 0x40) == 0) {
LAB_0c2e1716:
    *(uint *)(puVar30 + 0xc) = uVar8;
    *(int *)(puVar30 + 8) = iVar15 + *(int *)(iVar15 + 4) * 8;
    uVar13 = *puVar30;
    goto LAB_0c2e0aa6;
  }
  unaff_r10 = *(int **)(unaff_r7 + 0x58);
  *puVar30 = 9;
  unaff_r10[6] = 0x2cbe77dc;
LAB_0c2e084a:
  *(uint *)(unaff_r11 + 0x1c) = uVar16;
  *(uint *)(unaff_r11 + 0x20) = uVar14;
  iVar6 = *unaff_r10;
  uVar5 = 0xfffffffd;
  unaff_r10[1] = iVar2;
  *unaff_r10 = (int)pbVar22;
  unaff_r10[2] = (int)(pbVar22 + (unaff_r10[2] - iVar6));
LAB_0c2e086a:
  *(undefined1 **)(unaff_r11 + 0x34) = puVar17;
  iVar2 = FUN_0c2dfdc8(unaff_r11,unaff_r10,uVar5);
LAB_0c2e0876:
  if (iVar2 != 1) {
    iVar2 = FUN_0c2dfdc8(unaff_r11,unaff_r10,iVar2);
    *(int *)(unaff_r7 + 100) = iVar2;
    goto LAB_0c2e026c;
  }
  (*(code *)unaff_r10[9])(unaff_r10[10],*(undefined4 *)(unaff_r11 + 4));
  unaff_r8 = (byte *)*unaff_r10;
  *(int *)(unaff_r7 + 0x54) = unaff_r10[1];
  uVar16 = *(uint *)(unaff_r11 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x58) = *(undefined4 *)(unaff_r11 + 0x20);
  uVar14 = *(uint *)(unaff_r11 + 0x30);
  uVar5 = *(undefined4 *)(unaff_r11 + 0x1c);
  *(uint *)(unaff_r7 + 0x4c) = uVar16;
  *(undefined4 *)(unaff_r7 + 0x50) = uVar5;
  if (uVar16 < uVar14) {
    uVar16 = (uVar14 - uVar16) - 1;
  }
  else {
    uVar16 = *(int *)(unaff_r11 + 0x2c) - uVar16;
  }
  if (*(int *)(unaff_r11 + 0x18) != 0) {
    *unaff_r11 = 7;
    *(byte **)(unaff_r7 + 0x48) = unaff_r8;
    *(undefined4 *)(unaff_r7 + 100) = 0;
    goto LAB_0c2e0c4a;
  }
  *unaff_r11 = 0;
  *(undefined4 *)(unaff_r7 + 100) = 0;
  goto LAB_0c2e08c0;
LAB_0c2e11f2:
  unaff_r10 = *(int **)(unaff_r7 + 0x58);
  *(undefined1 **)(unaff_r7 + 0x4c) = puVar17;
  *(int *)(unaff_r7 + 100) = iVar6;
LAB_0c2e11fc:
  *(uint *)(unaff_r11 + 0x1c) = uVar16;
  *(uint *)(unaff_r11 + 0x20) = uVar14;
  unaff_r10[1] = 0;
  goto LAB_0c2e1206;
LAB_0c2e0b92:
  *(undefined4 *)(unaff_r7 + 0x58) = 0;
  *unaff_r11 = 2;
  *(undefined4 *)(unaff_r7 + 0x50) = 0;
code_r0x0c2e0ba2:
  if (*(int *)(unaff_r7 + 0x54) == 0) {
    *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
    *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
    unaff_r10[1] = *(int *)(unaff_r7 + 0x54);
    iVar6 = *unaff_r10;
    iVar2 = *(int *)(unaff_r7 + 100);
    goto LAB_0c2e043c;
  }
  if (uVar16 == 0) {
    if (*(int *)(unaff_r11 + 0x2c) == *(int *)(unaff_r7 + 0x4c)) {
      uVar16 = *(uint *)(unaff_r11 + 0x30);
      uVar14 = *(uint *)(unaff_r11 + 0x28);
      if (uVar16 != uVar14) {
        if (uVar14 < uVar16) {
          uVar16 = (uVar16 - uVar14) - 1;
        }
        else {
          uVar16 = *(int *)(unaff_r7 + 0x4c) - uVar14;
        }
        *(uint *)(unaff_r7 + 0x4c) = uVar14;
        if (uVar16 != 0) goto LAB_0c2e0bf0;
      }
    }
    uVar5 = *(undefined4 *)(unaff_r7 + 100);
    *(undefined4 *)(unaff_r11 + 0x34) = *(undefined4 *)(unaff_r7 + 0x4c);
    iVar2 = FUN_0c2dfdc8(unaff_r11,unaff_r10,uVar5);
    uVar16 = *(uint *)(unaff_r11 + 0x34);
    uVar14 = *(uint *)(unaff_r11 + 0x30);
    *(uint *)(unaff_r7 + 0x4c) = uVar16;
    if (uVar16 < uVar14) {
      iVar6 = *(int *)(unaff_r11 + 0x2c);
      uVar16 = (uVar14 - uVar16) - 1;
    }
    else {
      iVar6 = *(int *)(unaff_r11 + 0x2c);
      uVar16 = iVar6 - uVar16;
    }
    if (*(int *)(unaff_r7 + 0x4c) == iVar6) {
      uVar8 = *(uint *)(unaff_r11 + 0x28);
      *(uint *)(unaff_r7 + 0x4c) = uVar8;
      if (uVar14 == uVar8) {
        *(int *)(unaff_r7 + 0x4c) = iVar6;
      }
      else if (uVar8 < uVar14) {
        uVar16 = (uVar14 - uVar8) - 1;
      }
      else {
        uVar16 = iVar6 - *(int *)(unaff_r7 + 0x4c);
      }
    }
    if (uVar16 == 0) {
      *(undefined4 *)(unaff_r11 + 0x20) = *(undefined4 *)(unaff_r7 + 0x58);
      *(undefined4 *)(unaff_r11 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x50);
      unaff_r10[1] = *(int *)(unaff_r7 + 0x54);
      iVar6 = *unaff_r10;
      goto LAB_0c2e043c;
    }
  }
LAB_0c2e0bf0:
  uVar8 = *(uint *)(unaff_r7 + 0x54);
  iVar2 = *(int *)(unaff_r7 + 0x4c);
  uVar14 = *(uint *)(unaff_r11 + 4);
  if (uVar8 <= *(uint *)(unaff_r11 + 4)) {
    uVar14 = uVar8;
  }
  if (uVar16 <= uVar14) {
    uVar14 = uVar16;
  }
  func_0x0c595e30(iVar2,unaff_r8,uVar14);
  *(uint *)(unaff_r7 + 0x4c) = iVar2 + uVar14;
  iVar2 = *(int *)(unaff_r11 + 4);
  unaff_r8 = unaff_r8 + uVar14;
  *(uint *)(unaff_r7 + 0x54) = uVar8 - uVar14;
  uVar16 = uVar16 - uVar14;
  *(uint *)(unaff_r11 + 4) = iVar2 - uVar14;
  if (iVar2 - uVar14 == 0) {
    if (*(int *)(unaff_r11 + 0x18) != 0) {
      *(undefined4 *)(unaff_r7 + 100) = 0;
      *(byte **)(unaff_r7 + 0x48) = unaff_r8;
      *unaff_r11 = 7;
      goto LAB_0c2e0c4a;
    }
    *unaff_r11 = 0;
    *(undefined4 *)(unaff_r7 + 100) = 0;
    goto LAB_0c2e08c0;
  }
  *(undefined4 *)(unaff_r7 + 100) = 0;
  uVar13 = *unaff_r11;
  goto LAB_0c2e01b0;
}


