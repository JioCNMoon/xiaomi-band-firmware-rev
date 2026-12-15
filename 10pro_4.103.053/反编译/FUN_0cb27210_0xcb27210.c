// FUN_0cb27210 @ 0xcb27210  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0cb27210(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  byte *pbVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 *puVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  undefined4 *puVar22;
  byte bVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  uint uVar28;
  uint uStack_50;
  byte *pbStack_40;
  byte *pbStack_38;
  byte *pbStack_34;
  uint auStack_2c [2];
  uint *puVar9;
  
  if ((*(char *)(param_1 + 0xa5) != '\0') && (*(int *)(param_1 + 0x28) != 0)) {
    if (0x7f < **(byte **)(param_1 + 0x24)) {
      *(undefined4 *)(param_1 + 0x3c) = 0x2ce1b9b1;
      return (byte *)0xfffffffd;
    }
    *(undefined1 *)(param_1 + 0xa5) = 0;
  }
  puVar10 = (undefined4 *)(param_1 + 0x24);
  if ((((puVar10 == (undefined4 *)0x0) || (*(int *)(param_1 + 0x44) == 0)) ||
      (*(int *)(param_1 + 0x48) == 0)) ||
     ((puVar22 = *(undefined4 **)(param_1 + 0x40), puVar22 == (undefined4 *)0x0 ||
      (puVar10 != (undefined4 *)*puVar22)))) {
code_r0x0c28d444:
    return (byte *)0xfffffffe;
  }
  uVar11 = (uint)*(ushort *)(puVar22 + 1);
  iVar16 = uVar11 - 0x3f00;
  if (0x1f < (uVar11 - 0x3f34 & 0xffff)) {
    return (byte *)0xfffffffe;
  }
  pbStack_34 = *(byte **)(param_1 + 0x30);
  if (pbStack_34 == (byte *)0x0) {
    return (byte *)0xfffffffe;
  }
  pbVar25 = (byte *)*puVar10;
  if ((pbVar25 == (byte *)0x0) && (*(int *)(param_1 + 0x28) != 0)) {
    return (byte *)0xfffffffe;
  }
  if (uVar11 == 0x3f3f) {
    iVar16 = 0x40;
    *(undefined2 *)(puVar22 + 1) = 0x3f40;
    pbStack_34 = *(byte **)(param_1 + 0x30);
    pbVar25 = (byte *)*puVar10;
  }
  pbVar12 = *(byte **)(param_1 + 0x28);
  pbStack_38 = *(byte **)(param_1 + 0x34);
  uVar11 = puVar22[0xf];
  uVar15 = puVar22[0x10];
  pbVar13 = pbVar12;
  pbStack_40 = pbStack_38;
code_r0x0c28d49c:
  uVar3 = uVar15;
  pbVar27 = pbVar13;
  pbVar17 = pbVar25;
  pbVar26 = pbVar25;
  uVar21 = uVar15;
  switch(iVar16) {
  case 0x34:
    iVar16 = puVar22[3];
    if (iVar16 == 0) {
      *(undefined2 *)(puVar22 + 1) = 0x3f40;
      goto code_r0x0c28d59e;
    }
    if (uVar15 < 0x10) {
      if (pbVar13 == (byte *)0x0) goto code_r0x0c28e058;
      uVar3 = uVar15 + 8;
      pbVar27 = pbVar13 + -1;
      uVar11 = uVar11 + ((uint)*pbVar25 << (uVar15 & 0xff));
      pbVar17 = pbVar25 + 1;
      if (uVar3 < 0x10) {
        pbVar24 = pbVar27;
        pbVar6 = pbVar27;
        pbVar26 = pbVar25 + 1;
        if (pbVar27 == (byte *)0x0) break;
        uVar11 = uVar11 + ((uint)pbVar25[1] << (uVar3 & 0xff));
        uVar3 = uVar15 + 0x10;
        pbVar27 = pbVar13 + -2;
        pbVar17 = pbVar25 + 2;
      }
    }
    if ((iVar16 << 0x1e < 0) && (uVar11 == 0x8b1f)) {
      if (puVar22[10] == 0) {
        puVar22[10] = 0xf;
      }
      uVar4 = FUN_0c289ab0(0,0);
      puVar22[7] = uVar4;
      auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,0x8b1f);
      uVar11 = 0;
      uVar15 = 0;
      uVar4 = FUN_0c289ab0(uVar4,auStack_2c,2);
      puVar22[7] = uVar4;
      *(undefined2 *)(puVar22 + 1) = 0x3f35;
code_r0x0c28dda2:
      uVar3 = uVar15;
      pbVar24 = pbVar27;
      pbVar6 = pbVar27;
      pbVar26 = pbVar17;
      if (pbVar27 != (byte *)0x0) {
        pbVar25 = pbVar17 + 1;
        uVar3 = uVar15 + 8;
        pbVar13 = pbVar27 + -1;
        uVar11 = uVar11 + ((uint)*pbVar17 << (uVar15 & 0xff));
        if (uVar3 < 0x10) {
          if (pbVar13 == (byte *)0x0) {
            pbVar24 = (byte *)0x0;
            pbVar6 = pbVar13;
            pbVar26 = pbVar25;
            break;
          }
          pbVar13 = pbVar27 + -2;
          uVar11 = uVar11 + ((uint)pbVar17[1] << (uVar3 & 0xff));
          pbVar25 = pbVar17 + 2;
          uVar3 = uVar15 + 0x10;
        }
code_r0x0c28ddd6:
        puVar22[5] = uVar11;
        if ((uVar11 & 0xff) == 8) {
          if ((uVar11 & 0xe000) == 0) {
            if ((uint *)puVar22[9] != (uint *)0x0) {
              *(uint *)puVar22[9] = (uVar11 << 0x17) >> 0x1f;
            }
            if (((int)(puVar22[5] << 0x16) < 0) && ((int)(puVar22[3] << 0x1d) < 0)) {
              auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)uVar11);
              uVar4 = FUN_0c289ab0(puVar22[7],auStack_2c,2);
              puVar22[7] = uVar4;
            }
            uVar11 = 0;
            uVar15 = 0;
            *(undefined2 *)(puVar22 + 1) = 0x3f36;
            goto code_r0x0c28dd48;
          }
          uVar4 = 0x2cbe7810;
        }
        else {
          uVar4 = 0x2cbe782c;
        }
        *(undefined4 *)(param_1 + 0x3c) = uVar4;
        *(undefined2 *)(puVar22 + 1) = 0x3f51;
        pbVar24 = (byte *)0xfffffffd;
        pbVar6 = pbVar13;
        pbVar26 = pbVar25;
      }
    }
    else {
      if (puVar22[9] != 0) {
        *(undefined4 *)(puVar22[9] + 0x30) = 0xffffffff;
        iVar16 = puVar22[3];
      }
      pbVar6 = pbVar27;
      pbVar26 = pbVar17;
      if ((iVar16 << 0x1f < 0) &&
         (uVar15 = (uVar11 & 0xff) * 0x100 + (uVar11 >> 8),
         uVar15 == (uVar15 / 0x1f + (uVar15 - uVar15 / 0x1f >> 1) >> 4) * 0x1f)) {
        if ((uVar11 & 0xf) == 8) {
          uVar11 = uVar11 >> 4;
          uVar21 = (uVar11 & 0xf) + 8;
          if (puVar22[10] == 0) {
            puVar22[10] = uVar21;
            if (uVar21 < 0x10) {
code_r0x0c28eafa:
              uVar15 = 0;
              puVar22[6] = 1 << uVar21;
              puVar22[5] = 0;
              uVar4 = FUN_0c2895e0(0,0,0);
              puVar22[7] = uVar4;
              *(undefined4 *)(param_1 + 0x54) = uVar4;
              if ((uVar11 & 0x200) != 0) {
                *(undefined2 *)(puVar22 + 1) = 0x3f3d;
                uVar11 = uVar15;
                goto code_r0x0c28d4ea;
              }
              *(undefined2 *)(puVar22 + 1) = 0x3f3f;
              uVar15 = 0;
              uVar11 = 0;
              goto code_r0x0c28d594;
            }
          }
          else if ((uVar21 < 0x10) && (uVar21 <= (uint)puVar22[10])) goto code_r0x0c28eafa;
          *(undefined4 *)(param_1 + 0x3c) = 0x2cbe7860;
          *(undefined2 *)(puVar22 + 1) = 0x3f51;
          uVar3 = uVar3 - 4;
          pbVar24 = (byte *)0xfffffffd;
        }
        else {
          *(undefined4 *)(param_1 + 0x3c) = 0x2cbe782c;
          *(undefined2 *)(puVar22 + 1) = 0x3f51;
          pbVar24 = (byte *)0xfffffffd;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x3c) = 0x2cbe7848;
        *(undefined2 *)(puVar22 + 1) = 0x3f51;
        pbVar24 = (byte *)0xfffffffd;
      }
    }
    break;
  case 0x35:
    if (uVar15 < 0x10) goto code_r0x0c28dda2;
    goto code_r0x0c28ddd6;
  case 0x36:
    if (uVar15 < 0x20) {
code_r0x0c28dd48:
      pbVar26 = pbVar25;
      if (pbVar13 == (byte *)0x0) {
        uVar3 = uVar15;
        pbVar24 = (byte *)0x0;
        pbVar6 = (byte *)0x0;
        break;
      }
      while( true ) {
        pbVar25 = pbVar26 + 1;
        pbVar13 = pbVar13 + -1;
        uVar21 = uVar15 & 0xff;
        uVar15 = uVar15 + 8;
        uVar11 = uVar11 + ((uint)*pbVar26 << uVar21);
        if (0x1f < uVar15) break;
        pbVar26 = pbVar25;
        if (pbVar13 == (byte *)0x0) goto code_r0x0c28e058;
      }
    }
    if (puVar22[9] != 0) {
      *(uint *)(puVar22[9] + 4) = uVar11;
    }
    if (((int)(puVar22[5] << 0x16) < 0) && ((int)(puVar22[3] << 0x1d) < 0)) {
      auStack_2c[0] = uVar11;
      uVar4 = FUN_0c289ab0(puVar22[7],auStack_2c,4);
      puVar22[7] = uVar4;
    }
    uVar15 = 0;
    *(undefined2 *)(puVar22 + 1) = 0x3f37;
    uVar11 = uVar15;
code_r0x0c28db5e:
    pbVar26 = pbVar25;
    if (pbVar13 != (byte *)0x0) {
      while( true ) {
        pbVar25 = pbVar26 + 1;
        pbVar13 = pbVar13 + -1;
        uVar21 = uVar15 & 0xff;
        uVar15 = uVar15 + 8;
        uVar11 = uVar11 + ((uint)*pbVar26 << uVar21);
        if (0xf < uVar15) break;
        uVar3 = uVar15;
        pbVar24 = pbVar13;
        pbVar6 = pbVar13;
        pbVar26 = pbVar25;
        if (pbVar13 == (byte *)0x0) goto code_r0x0c28d8ea;
      }
      goto code_r0x0c28db78;
    }
    pbVar13 = (byte *)0x0;
    goto code_r0x0c28e058;
  case 0x37:
    if (uVar15 < 0x10) goto code_r0x0c28db5e;
code_r0x0c28db78:
    if (puVar22[9] != 0) {
      *(uint *)(puVar22[9] + 8) = uVar11 & 0xff;
      *(uint *)(puVar22[9] + 0xc) = uVar11 >> 8;
    }
    uVar21 = puVar22[5];
    if (((int)(uVar21 << 0x16) < 0) && ((int)(puVar22[3] << 0x1d) < 0)) {
      auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)uVar11);
      uVar4 = FUN_0c289ab0(puVar22[7],auStack_2c,2);
      uVar21 = puVar22[5];
      puVar22[7] = uVar4;
    }
    *(undefined2 *)(puVar22 + 1) = 0x3f38;
    if ((uVar21 & 0x400) == 0) {
      uVar15 = 0;
      uVar11 = 0;
      goto code_r0x0c28dbaa;
    }
    uVar11 = 0;
    uVar15 = 0;
    do {
      if (pbVar13 == (byte *)0x0) goto code_r0x0c28e058;
      pbVar26 = pbVar25 + 1;
      pbVar13 = pbVar13 + -1;
      uVar11 = uVar11 + ((uint)*pbVar25 << (uVar15 & 0xff));
      uVar15 = uVar15 + 8;
code_r0x0c28dc2c:
      pbVar25 = pbVar26;
    } while (uVar15 < 0x10);
    puVar22[0x11] = uVar11;
    if (puVar22[9] != 0) {
      *(uint *)(puVar22[9] + 0x14) = uVar11;
      uVar21 = puVar22[5];
    }
    uVar15 = uVar21 & 0x200;
    if ((uVar15 == 0) || (uVar15 = puVar22[3] & 4, uVar15 == 0)) {
      uVar3 = uVar21 & 0x400;
      uVar11 = uVar15;
    }
    else {
      auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)uVar11);
      uVar4 = FUN_0c289ab0(puVar22[7],auStack_2c,2);
      uVar11 = 0;
      uVar21 = puVar22[5];
      uVar15 = 0;
      puVar22[7] = uVar4;
      uVar3 = uVar21 & 0x400;
    }
    goto code_r0x0c28dbb8;
  case 0x38:
    uVar21 = puVar22[5];
    if ((int)(uVar21 << 0x15) < 0) goto code_r0x0c28dc2c;
code_r0x0c28dbaa:
    uVar3 = puVar22[9];
    if (uVar3 != 0) {
      *(undefined4 *)(uVar3 + 0x10) = 0;
      uVar21 = puVar22[5];
      uVar3 = uVar21 & 0x400;
    }
code_r0x0c28dbb8:
    *(undefined2 *)(puVar22 + 1) = 0x3f39;
code_r0x0c28dbbe:
    if (uVar3 == 0) {
code_r0x0c28dc18:
      puVar22[0x11] = 0;
      *(undefined2 *)(puVar22 + 1) = 0x3f3a;
code_r0x0c28dd0c:
      if ((uVar21 & 0x800) != 0) {
        uVar3 = uVar15;
        pbVar24 = pbVar13;
        pbVar6 = pbVar13;
        pbVar26 = pbVar25;
        if (pbVar13 == (byte *)0x0) break;
        pbVar17 = pbVar13 + -1 + (int)pbVar25;
        iVar16 = puVar22[9];
        pbVar26 = pbVar25 + -1;
        do {
          bVar23 = pbVar26[1];
          pbVar24 = pbVar26 + 1;
          pbVar27 = pbVar26;
          while( true ) {
            pbVar26 = pbVar24;
            pbVar27 = pbVar27 + (2 - (int)pbVar25);
            if (iVar16 == 0) {
              if (bVar23 == 0) goto code_r0x0c28e25a;
              if (pbVar26 == pbVar17) goto code_r0x0c28e27a;
              pbVar26 = pbVar27 + -1 + (int)pbVar25;
              goto code_r0x0c28e24e;
            }
            iVar20 = *(int *)(iVar16 + 0x1c);
            if ((iVar20 == 0) || (uVar21 = puVar22[0x11], *(uint *)(iVar16 + 0x20) <= uVar21))
            break;
            puVar22[0x11] = uVar21 + 1;
            *(byte *)(iVar20 + uVar21) = bVar23;
            if (bVar23 == 0) goto code_r0x0c28e25a;
            if (pbVar26 == pbVar17) goto code_r0x0c28e27a;
            iVar16 = puVar22[9];
            bVar23 = pbVar26[1];
            pbVar24 = pbVar26 + 1;
            pbVar27 = pbVar26;
          }
          if (bVar23 == 0) goto code_r0x0c28e25a;
        } while (pbVar26 != pbVar17);
        goto code_r0x0c28e27a;
      }
      if (puVar22[9] != 0) {
        *(undefined4 *)(puVar22[9] + 0x1c) = 0;
        uVar21 = puVar22[5];
      }
      goto code_r0x0c28dd1c;
    }
    pbVar17 = (byte *)puVar22[0x11];
    pbVar26 = pbVar13;
    if (pbVar17 <= pbVar13) {
      pbVar26 = pbVar17;
    }
    if (pbVar26 != (byte *)0x0) {
      iVar16 = puVar22[9];
      if ((iVar16 != 0) && (*(int *)(iVar16 + 0x10) != 0)) {
        iVar20 = *(int *)(iVar16 + 0x14) - (int)pbVar17;
        pbVar27 = pbVar26;
        if (*(byte **)(iVar16 + 0x18) < pbVar26 + iVar20) {
          pbVar27 = *(byte **)(iVar16 + 0x18) + (int)pbVar17 + -*(int *)(iVar16 + 0x14);
        }
        func_0x0c595e30(*(int *)(iVar16 + 0x10) + iVar20,pbVar25,pbVar27);
        uVar21 = puVar22[5];
      }
      if (((int)(uVar21 << 0x16) < 0) && ((int)(puVar22[3] << 0x1d) < 0)) {
        uVar4 = FUN_0c289ab0(puVar22[7],pbVar25,pbVar26);
        puVar22[7] = uVar4;
      }
      pbVar13 = pbVar13 + -(int)pbVar26;
      pbVar17 = (byte *)(puVar22[0x11] - (int)pbVar26);
      pbVar25 = pbVar25 + (int)pbVar26;
      puVar22[0x11] = pbVar17;
    }
    if (pbVar17 == (byte *)0x0) {
      uVar21 = puVar22[5];
      goto code_r0x0c28dc18;
    }
    goto code_r0x0c28e058;
  case 0x39:
    uVar21 = puVar22[5];
    uVar3 = uVar21 & 0x400;
    goto code_r0x0c28dbbe;
  case 0x3a:
    uVar21 = puVar22[5];
    goto code_r0x0c28dd0c;
  case 0x3b:
    uVar21 = puVar22[5];
    goto code_r0x0c28dcca;
  case 0x3c:
    uVar21 = puVar22[5];
    goto code_r0x0c28dce0;
  case 0x3d:
    if (uVar15 < 0x20) {
code_r0x0c28d4ea:
      uVar3 = uVar15;
      pbVar24 = pbVar27;
      pbVar6 = pbVar27;
      pbVar26 = pbVar17;
      if (pbVar27 == (byte *)0x0) break;
      pbVar25 = pbVar17 + 1;
      uVar3 = uVar15 + 8;
      pbVar13 = pbVar27 + -1;
      uVar11 = uVar11 + ((uint)*pbVar17 << (uVar15 & 0xff));
      if (uVar3 < 0x20) {
        pbVar24 = pbVar13;
        pbVar6 = pbVar13;
        pbVar26 = pbVar25;
        if (pbVar13 == (byte *)0x0) break;
        uVar21 = uVar15 + 0x10;
        uVar11 = uVar11 + ((uint)pbVar17[1] << (uVar3 & 0xff));
        pbVar13 = pbVar27 + -2;
        pbVar25 = pbVar17 + 2;
        if (uVar21 < 0x20) {
          uVar3 = uVar21;
          pbVar24 = pbVar13;
          pbVar6 = pbVar13;
          pbVar26 = pbVar25;
          if (pbVar13 == (byte *)0x0) break;
          uVar3 = uVar15 + 0x18;
          uVar11 = uVar11 + ((uint)pbVar17[2] << (uVar21 & 0xff));
          pbVar25 = pbVar17 + 3;
          pbVar13 = pbVar27 + -3;
          if (uVar3 < 0x20) {
            pbVar24 = pbVar13;
            pbVar6 = pbVar13;
            pbVar26 = pbVar25;
            if (pbVar13 == (byte *)0x0) break;
            pbVar13 = pbVar27 + -4;
            uVar11 = uVar11 + ((uint)pbVar17[3] << (uVar3 & 0xff));
            pbVar25 = pbVar17 + 4;
          }
        }
      }
    }
    uVar15 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
             uVar11 >> 0x18;
    uVar11 = 0;
    puVar22[7] = uVar15;
    *(uint *)(param_1 + 0x54) = uVar15;
    uVar15 = 0;
    *(undefined2 *)(puVar22 + 1) = 0x3f3e;
    pbVar27 = pbVar13;
    pbVar17 = pbVar25;
  case 0x3e:
    if (puVar22[4] == 0) {
      *(byte **)(param_1 + 0x30) = pbStack_34;
      *puVar10 = pbVar17;
      *(byte **)(param_1 + 0x28) = pbVar27;
      *(byte **)(param_1 + 0x34) = pbStack_40;
      puVar22[0xf] = uVar11;
      puVar22[0x10] = uVar15;
      return (byte *)0x2;
    }
    uVar4 = FUN_0c2895e0(0,0);
    goto code_r0x0c28d588;
  case 0x3f:
    goto code_r0x0c28d594;
  case 0x40:
    goto code_r0x0c28d59e;
  case 0x41:
    goto code_r0x0c28dec4;
  case 0x42:
    pbVar24 = (byte *)puVar22[0x11];
    goto code_r0x0c28db52;
  case 0x43:
    pbVar24 = (byte *)puVar22[0x11];
    goto code_r0x0c28da5e;
  case 0x44:
    goto code_r0x0c28de06;
  case 0x45:
    uVar21 = puVar22[0x1b];
    uVar14 = puVar22[0x18];
    uVar3 = uVar21;
    if (uVar14 <= uVar21) goto code_r0x0c28e668;
    goto code_r0x0c28da0a;
  case 0x46:
    uVar21 = puVar22[0x1b];
    iVar16 = puVar22[0x19];
    uVar14 = iVar16 + puVar22[0x1a];
    if (uVar14 <= uVar21) goto code_r0x0c28db26;
    goto code_r0x0c28dab8;
  case 0x47:
    goto code_r0x0c28d742;
  case 0x48:
    goto code_r0x0c28d748;
  case 0x49:
    uVar21 = puVar22[0x13];
    goto code_r0x0c28d7e6;
  case 0x4a:
    goto code_r0x0c28d7fc;
  case 0x4b:
    uVar21 = puVar22[0x13];
    goto code_r0x0c28d796;
  case 0x4c:
    goto code_r0x0c28d7a2;
  case 0x4d:
    goto code_r0x0c28e006;
  case 0x4e:
    pbVar17 = pbVar25;
code_r0x0c28d5bc:
    if (puVar22[3] != 0) {
      uVar15 = uVar21;
      pbVar25 = pbVar17;
      pbVar13 = pbVar27;
      if (0x1f < uVar21) {
code_r0x0c28d642:
        iVar16 = (int)pbStack_38 - (int)pbStack_40;
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar16;
        puVar22[8] = puVar22[8] + iVar16;
        uVar14 = puVar22[3];
        if ((int)(uVar14 << 0x1d) < 0) {
          iVar20 = puVar22[5];
          uVar21 = puVar22[7];
          if (iVar16 != 0) {
            if (iVar20 == 0) {
              uVar4 = FUN_0c2895e0(uVar21,pbStack_34 + ((int)pbStack_40 - (int)pbStack_38));
            }
            else {
              uVar4 = FUN_0c289ab0();
            }
            puVar22[7] = uVar4;
            *(undefined4 *)(param_1 + 0x54) = uVar4;
            uVar14 = puVar22[3];
            if (-1 < (int)(uVar14 << 0x1d)) goto code_r0x0c28d65e;
            iVar20 = puVar22[5];
            uVar21 = puVar22[7];
          }
          uVar3 = uVar11;
          if (iVar20 == 0) {
            uVar3 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18;
          }
          if (uVar21 != uVar3) {
            *(undefined4 *)(param_1 + 0x3c) = 0x2cbe7958;
            *(undefined2 *)(puVar22 + 1) = 0x3f51;
            pbStack_38 = pbStack_40;
            uVar3 = uVar15;
code_r0x0c28db4a:
            pbVar24 = (byte *)0xfffffffd;
            pbVar6 = pbVar13;
            pbVar26 = pbVar25;
            break;
          }
        }
code_r0x0c28d65e:
        uVar21 = 0;
        uVar11 = 0;
        *(undefined2 *)(puVar22 + 1) = 0x3f4f;
        pbStack_38 = pbStack_40;
        goto code_r0x0c28d66e;
      }
      if (pbVar27 != (byte *)0x0) {
        pbVar25 = pbVar17 + 1;
        uVar15 = uVar21 + 8;
        pbVar13 = pbVar27 + -1;
        uVar11 = uVar11 + ((uint)*pbVar17 << (uVar21 & 0xff));
        if (uVar15 < 0x20) {
          if (pbVar13 == (byte *)0x0) goto code_r0x0c28e058;
          pbVar25 = pbVar17 + 2;
          uVar3 = uVar15 & 0xff;
          uVar15 = uVar21 + 0x10;
          uVar11 = uVar11 + ((uint)pbVar17[1] << uVar3);
          pbVar13 = pbVar27 + -2;
          if (uVar15 < 0x20) {
            uVar3 = uVar15;
            pbVar24 = pbVar13;
            pbVar6 = pbVar13;
            pbVar26 = pbVar25;
            if (pbVar13 == (byte *)0x0) break;
            pbVar25 = pbVar17 + 3;
            uVar3 = uVar15 & 0xff;
            uVar15 = uVar21 + 0x18;
            uVar11 = uVar11 + ((uint)pbVar17[2] << uVar3);
            pbVar13 = pbVar27 + -3;
            if (uVar15 < 0x20) {
              uVar3 = uVar15;
              pbVar24 = pbVar13;
              pbVar6 = pbVar13;
              pbVar26 = pbVar25;
              if (pbVar13 == (byte *)0x0) break;
              uVar11 = uVar11 + ((uint)pbVar17[3] << (uVar15 & 0xff));
              uVar15 = uVar21 + 0x20;
              pbVar25 = pbVar17 + 4;
              pbVar13 = pbVar27 + -4;
            }
          }
        }
        goto code_r0x0c28d642;
      }
      goto code_r0x0c28e058;
    }
    goto code_r0x0c28df7e;
  case 0x4f:
    uVar14 = puVar22[3];
code_r0x0c28d66e:
    pbVar27 = pbVar13;
    pbVar17 = pbVar25;
    if ((uVar14 != 0) && (puVar22[5] != 0)) {
      uVar15 = uVar21;
      if (uVar21 < 0x20) {
        uVar3 = uVar21;
        pbVar24 = pbVar13;
        pbVar6 = pbVar13;
        pbVar26 = pbVar25;
        if (pbVar13 == (byte *)0x0) break;
        pbVar17 = pbVar25 + 1;
        uVar3 = uVar21 + 8;
        pbVar27 = pbVar13 + -1;
        uVar11 = uVar11 + ((uint)*pbVar25 << (uVar21 & 0xff));
        uVar15 = uVar3;
        if (uVar3 < 0x20) {
          if (pbVar27 == (byte *)0x0) {
            pbVar24 = (byte *)0x0;
            pbVar6 = pbVar27;
            pbVar26 = pbVar17;
            break;
          }
          uVar15 = uVar21 + 0x10;
          uVar11 = uVar11 + ((uint)pbVar25[1] << (uVar3 & 0xff));
          pbVar27 = pbVar13 + -2;
          pbVar17 = pbVar25 + 2;
          if (uVar15 < 0x20) {
            if (pbVar27 == (byte *)0x0) {
              uVar3 = uVar15;
              pbVar24 = (byte *)0x0;
              pbVar6 = pbVar27;
              pbVar26 = pbVar17;
              break;
            }
            pbVar27 = pbVar13 + -3;
            uVar3 = uVar15 & 0xff;
            uVar15 = uVar21 + 0x18;
            uVar11 = uVar11 + ((uint)pbVar25[2] << uVar3);
            pbVar17 = pbVar25 + 3;
            if (uVar15 < 0x20) {
              if (pbVar27 == (byte *)0x0) {
                uVar3 = uVar15;
                pbVar24 = (byte *)0x0;
                pbVar6 = (byte *)0x0;
                pbVar26 = pbVar17;
                break;
              }
              uVar11 = uVar11 + ((uint)pbVar25[3] << (uVar15 & 0xff));
              pbVar17 = pbVar25 + 4;
              uVar15 = uVar21 + 0x20;
              pbVar27 = pbVar13 + -4;
            }
          }
        }
      }
      if ((uVar14 & 4) == 0) {
        uVar21 = 0;
        uVar11 = 0;
      }
      else {
        if (puVar22[8] != uVar11) {
          *(undefined4 *)(param_1 + 0x3c) = 0x2cbe7970;
          *(undefined2 *)(puVar22 + 1) = 0x3f51;
          uVar3 = uVar15;
          pbVar24 = (byte *)0xfffffffd;
          pbVar6 = pbVar27;
          pbVar26 = pbVar17;
          break;
        }
        uVar21 = 0;
        uVar11 = uVar21;
      }
    }
code_r0x0c28df7e:
    *(undefined2 *)(puVar22 + 1) = 0x3f50;
    uVar3 = uVar21;
    pbVar24 = (byte *)0x1;
    pbVar6 = pbVar27;
    pbVar26 = pbVar17;
    break;
  case 0x50:
    pbVar24 = (byte *)0x1;
    pbVar6 = pbVar13;
    break;
  case 0x51:
code_r0x0c28eae6:
    uVar3 = uVar15;
    pbVar24 = (byte *)0xfffffffd;
    pbVar6 = pbVar13;
    pbVar26 = pbVar25;
    break;
  case 0x52:
    goto code_r0x0c28d444;
  default:
    goto code_r0x0c28d444;
  }
code_r0x0c28d8ea:
  *puVar10 = pbVar26;
  *(byte **)(param_1 + 0x28) = pbVar6;
  *(byte **)(param_1 + 0x30) = pbStack_34;
  *(byte **)(param_1 + 0x34) = pbStack_40;
  puVar22[0xf] = uVar11;
  puVar22[0x10] = uVar3;
  pbVar25 = *(byte **)(param_1 + 0x34);
  if (puVar22[0xb] == 0) {
    if (pbVar25 == pbStack_38) {
      iVar20 = (int)pbVar12 - *(int *)(param_1 + 0x28);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + iVar20;
      iVar16 = 0;
      goto code_r0x0c28d970;
    }
    if ((*(ushort *)(puVar22 + 1) < 0x3f51) &&
       ((*(ushort *)(puVar22 + 1) < 0x3f4e || (param_2 != 4)))) goto code_r0x0c28d91e;
  }
  else {
code_r0x0c28d91e:
    iVar16 = FUN_0c28cfd8(puVar10,*(undefined4 *)(param_1 + 0x30),(int)pbStack_38 - (int)pbVar25);
    if (iVar16 != 0) {
      *(undefined2 *)(puVar22 + 1) = 0x3f52;
code_r0x0c28d444:
      return (byte *)0xfffffffc;
    }
    pbVar25 = *(byte **)(param_1 + 0x34);
  }
  iVar20 = (int)pbVar12 - *(int *)(param_1 + 0x28);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + iVar20;
  iVar16 = (int)pbStack_38 - (int)pbVar25;
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar16;
  puVar22[8] = puVar22[8] + iVar16;
  if (((int)(puVar22[3] << 0x1d) < 0) && (iVar16 != 0)) {
    if (puVar22[5] == 0) {
      uVar4 = FUN_0c2895e0(puVar22[7],pbVar25 + (*(int *)(param_1 + 0x30) - (int)pbStack_38));
    }
    else {
      uVar4 = FUN_0c289ab0();
    }
    puVar22[7] = uVar4;
    *(undefined4 *)(param_1 + 0x54) = uVar4;
  }
code_r0x0c28d970:
  iVar18 = puVar22[2];
  if (iVar18 != 0) {
    iVar18 = 1;
  }
  sVar1 = *(short *)(puVar22 + 1);
  iVar18 = puVar22[0x10] + iVar18 * 0x40;
  if (sVar1 == 0x3f3f) {
    iVar18 = iVar18 + 0x80;
  }
  else if (sVar1 == 0x3f47) {
    iVar18 = iVar18 + 0x100;
  }
  else {
    iVar18 = iVar18 + (uint)(sVar1 == 0x3f42) * 0x100;
  }
  *(int *)(param_1 + 0x50) = iVar18;
  if ((iVar20 != 0 || iVar16 != 0) && (param_2 != 4)) {
    return pbVar24;
  }
  if (pbVar24 == (byte *)0x0) {
    pbVar24 = (byte *)0xfffffffb;
  }
  return pbVar24;
  while (pbVar27 < pbVar13) {
code_r0x0c28e24e:
    pbVar26 = pbVar26 + 1;
    bVar23 = *pbVar26;
    pbVar27 = pbVar27 + 1;
    if (bVar23 == 0) goto code_r0x0c28e25a;
  }
code_r0x0c28e27a:
  pbVar24 = (byte *)(puVar22[5] & 0x200);
  if ((pbVar24 != (byte *)0x0) && (pbVar24 = (byte *)(puVar22[3] & 4), pbVar24 != (byte *)0x0))
  goto code_r0x0c28e28e;
code_r0x0c28e946:
  uVar3 = uVar15;
  pbVar6 = pbVar13 + -(int)pbVar27;
  pbVar26 = pbVar25 + (int)pbVar27;
  goto code_r0x0c28d8ea;
code_r0x0c28e25a:
  uVar21 = puVar22[5];
  if (((int)(uVar21 << 0x16) < 0) && ((int)(puVar22[3] << 0x1d) < 0)) {
    bVar23 = 0;
code_r0x0c28e28e:
    uVar4 = FUN_0c289ab0(puVar22[7],pbVar25,pbVar27);
    pbVar13 = pbVar13 + -(int)pbVar27;
    puVar22[7] = uVar4;
    pbVar25 = pbVar25 + (int)pbVar27;
    if (bVar23 == 0) {
      uVar21 = puVar22[5];
      goto code_r0x0c28dd1c;
    }
code_r0x0c28e058:
    uVar3 = uVar15;
    pbVar24 = (byte *)0x0;
    pbVar6 = pbVar13;
    pbVar26 = pbVar25;
  }
  else {
    pbVar13 = pbVar13 + -(int)pbVar27;
    pbVar25 = pbVar25 + (int)pbVar27;
code_r0x0c28dd1c:
    puVar22[0x11] = 0;
    *(undefined2 *)(puVar22 + 1) = 0x3f3b;
code_r0x0c28dcca:
    if ((uVar21 & 0x1000) == 0) {
      if (puVar22[9] != 0) {
        *(undefined4 *)(puVar22[9] + 0x24) = 0;
        uVar21 = puVar22[5];
      }
      goto code_r0x0c28dcda;
    }
    uVar3 = uVar15;
    pbVar24 = pbVar13;
    pbVar6 = pbVar13;
    pbVar26 = pbVar25;
    if (pbVar13 != (byte *)0x0) {
      pbVar17 = pbVar13 + -1 + (int)pbVar25;
      iVar16 = puVar22[9];
      pbVar26 = pbVar25 + -1;
      do {
        bVar23 = pbVar26[1];
        pbVar24 = pbVar26 + 1;
        pbVar27 = pbVar26;
        while( true ) {
          pbVar26 = pbVar24;
          pbVar27 = pbVar27 + (2 - (int)pbVar25);
          if (iVar16 == 0) {
            if (bVar23 == 0) goto code_r0x0c28e18c;
            if (pbVar26 == pbVar17) goto code_r0x0c28e1ac;
            pbVar26 = pbVar27 + -1 + (int)pbVar25;
            goto code_r0x0c28e180;
          }
          iVar20 = *(int *)(iVar16 + 0x24);
          if ((iVar20 == 0) || (uVar21 = puVar22[0x11], *(uint *)(iVar16 + 0x28) <= uVar21)) break;
          puVar22[0x11] = uVar21 + 1;
          *(byte *)(iVar20 + uVar21) = bVar23;
          if (bVar23 == 0) goto code_r0x0c28e18c;
          if (pbVar26 == pbVar17) goto code_r0x0c28e1ac;
          iVar16 = puVar22[9];
          bVar23 = pbVar26[1];
          pbVar24 = pbVar26 + 1;
          pbVar27 = pbVar26;
        }
        if (bVar23 == 0) goto code_r0x0c28e18c;
      } while (pbVar26 != pbVar17);
      goto code_r0x0c28e1ac;
    }
  }
  goto code_r0x0c28d8ea;
  while (pbVar27 < pbVar13) {
code_r0x0c28e180:
    pbVar26 = pbVar26 + 1;
    bVar23 = *pbVar26;
    pbVar27 = pbVar27 + 1;
    if (bVar23 == 0) goto code_r0x0c28e18c;
  }
code_r0x0c28e1ac:
  pbVar24 = (byte *)(puVar22[5] & 0x200);
  if ((pbVar24 != (byte *)0x0) && (pbVar24 = (byte *)(puVar22[3] & 4), pbVar24 != (byte *)0x0)) {
code_r0x0c28e1c0:
    uVar4 = FUN_0c289ab0(puVar22[7],pbVar25,pbVar27);
    pbVar13 = pbVar13 + -(int)pbVar27;
    puVar22[7] = uVar4;
    pbVar25 = pbVar25 + (int)pbVar27;
    if (bVar23 != 0) goto code_r0x0c28e058;
    uVar21 = puVar22[5];
    goto code_r0x0c28dcda;
  }
  goto code_r0x0c28e946;
code_r0x0c28e18c:
  uVar21 = puVar22[5];
  if (((int)(uVar21 << 0x16) < 0) && ((int)(puVar22[3] << 0x1d) < 0)) {
    bVar23 = 0;
    goto code_r0x0c28e1c0;
  }
  pbVar13 = pbVar13 + -(int)pbVar27;
  pbVar25 = pbVar25 + (int)pbVar27;
code_r0x0c28dcda:
  *(undefined2 *)(puVar22 + 1) = 0x3f3c;
code_r0x0c28dce0:
  pbVar27 = pbVar13;
  pbVar17 = pbVar25;
  if (-1 < (int)(uVar21 << 0x16)) goto code_r0x0c28dce6;
  uVar3 = uVar15;
  if (uVar15 < 0x10) {
    pbVar24 = pbVar13;
    pbVar6 = pbVar13;
    pbVar26 = pbVar25;
    if (pbVar13 == (byte *)0x0) goto code_r0x0c28d8ea;
    pbVar17 = pbVar25 + 1;
    uVar3 = uVar15 + 8;
    pbVar27 = pbVar13 + -1;
    uVar11 = uVar11 + ((uint)*pbVar25 << (uVar15 & 0xff));
    if (uVar3 < 0x10) {
      pbVar24 = pbVar27;
      pbVar6 = pbVar27;
      pbVar26 = pbVar17;
      if (pbVar27 == (byte *)0x0) goto code_r0x0c28d8ea;
      uVar11 = uVar11 + ((uint)pbVar25[1] << (uVar3 & 0xff));
      pbVar17 = pbVar25 + 2;
      uVar3 = uVar15 + 0x10;
      pbVar27 = pbVar13 + -2;
    }
  }
  if ((puVar22[3] & 4) == 0) {
    uVar15 = 0;
    uVar11 = 0;
code_r0x0c28dce6:
    if (puVar22[9] != 0) {
      *(uint *)(puVar22[9] + 0x2c) = (uVar21 << 0x16) >> 0x1f;
      *(undefined4 *)(puVar22[9] + 0x30) = 1;
    }
    uVar4 = FUN_0c289ab0(0,0);
code_r0x0c28d588:
    puVar22[7] = uVar4;
    *(undefined4 *)(param_1 + 0x54) = uVar4;
    *(undefined2 *)(puVar22 + 1) = 0x3f3f;
code_r0x0c28d594:
    uVar3 = uVar15;
    pbVar13 = pbVar27;
    pbVar25 = pbVar17;
    if (param_2 - 5U < 2) goto code_r0x0c28e058;
code_r0x0c28d59e:
    if (puVar22[2] != 0) {
      *(undefined2 *)(puVar22 + 1) = 0x3f4e;
      uVar11 = uVar11 >> (uVar3 & 7);
      uVar21 = uVar3 & 0xfffffff8;
      pbVar27 = pbVar13;
      pbVar17 = pbVar25;
      goto code_r0x0c28d5bc;
    }
    pbVar17 = pbVar25;
    if (uVar3 < 3) {
      if (pbVar13 != (byte *)0x0) {
        pbVar17 = pbVar25 + 1;
        pbVar13 = pbVar13 + -1;
        uVar11 = uVar11 + ((uint)*pbVar25 << (uVar3 & 0xff));
        uVar3 = uVar3 + 8;
        goto code_r0x0c28de9e;
      }
code_r0x0c28e90c:
      pbVar24 = (byte *)0x0;
      pbVar6 = pbVar13;
      pbVar26 = pbVar25;
      goto code_r0x0c28d8ea;
    }
code_r0x0c28de9e:
    puVar22[2] = uVar11 & 1;
    uVar15 = (uVar11 << 0x1d) >> 0x1e;
    if (uVar15 == 2) {
      uVar11 = uVar11 >> 3;
      uVar15 = uVar3 - 3;
      *(undefined2 *)(puVar22 + 1) = 0x3f44;
code_r0x0c28de06:
      pbVar25 = pbVar17;
      uVar3 = uVar15;
      pbVar6 = pbVar13;
      if (uVar15 < 0xe) {
        pbVar24 = pbVar13;
        pbVar26 = pbVar17;
        if (pbVar13 == (byte *)0x0) goto code_r0x0c28d8ea;
        pbVar25 = pbVar17 + 1;
        uVar3 = uVar15 + 8;
        pbVar6 = pbVar13 + -1;
        uVar11 = uVar11 + ((uint)*pbVar17 << (uVar15 & 0xff));
        if (uVar3 < 0xe) {
          pbVar24 = pbVar6;
          pbVar26 = pbVar25;
          if (pbVar6 == (byte *)0x0) goto code_r0x0c28d8ea;
          uVar11 = uVar11 + ((uint)pbVar17[1] << (uVar3 & 0xff));
          pbVar25 = pbVar17 + 2;
          uVar3 = uVar15 + 0x10;
          pbVar6 = pbVar13 + -2;
        }
      }
      uVar19 = (uVar11 & 0x1f) + 0x101;
      uVar21 = ((uVar11 << 0x16) >> 0x1b) + 1;
      uVar14 = ((uVar11 << 0x12) >> 0x1c) + 4;
      uVar15 = uVar3 - 0xe;
      puVar22[0x19] = uVar19;
      puVar22[0x1a] = uVar21;
      puVar22[0x18] = uVar14;
      uVar11 = uVar11 >> 0xe;
      if ((uVar19 < 0x11f) && (uVar21 < 0x1f)) {
        uVar21 = 0;
        *(undefined2 *)(puVar22 + 1) = 0x3f45;
        puVar22[0x1b] = 0;
        pbVar13 = pbVar6;
code_r0x0c28da0a:
        puVar5 = (ushort *)((uVar21 + 0x7fffffff) * 2 + 0x2cd95df0);
        pbVar26 = pbVar25;
        do {
          uVar21 = uVar21 + 1;
          pbVar25 = pbVar26;
          if (uVar15 < 3) {
            uVar3 = uVar15;
            pbVar24 = pbVar13;
            pbVar6 = pbVar13;
            if (pbVar13 == (byte *)0x0) goto code_r0x0c28d8ea;
            pbVar25 = pbVar26 + 1;
            pbVar13 = pbVar13 + -1;
            uVar11 = uVar11 + ((uint)*pbVar26 << (uVar15 & 0xff));
            uVar15 = uVar15 + 8;
          }
          puVar22[0x1b] = uVar21;
          puVar5 = puVar5 + 1;
          *(ushort *)((int)puVar22 + (uint)*puVar5 * 2 + 0x74) = (ushort)uVar11 & 7;
          uVar15 = uVar15 - 3;
          uVar11 = uVar11 >> 3;
          uVar3 = uVar14;
          pbVar26 = pbVar25;
        } while (uVar14 != uVar21);
code_r0x0c28e668:
        if (uVar3 < 0x13) {
          puVar5 = (ushort *)((uVar3 + 0x7fffffff) * 2 + 0x2cd95df0);
          do {
            puVar5 = puVar5 + 1;
            *(undefined2 *)((int)puVar22 + (*puVar5 + 0x38) * 2 + 4) = 0;
          } while (puVar5 != (ushort *)0x2cd95e14);
          puVar22[0x1b] = 0x13;
        }
        puVar22[0x16] = 7;
        puVar22[0x1c] = puVar22 + 0x14d;
        puVar22[0x14] = puVar22 + 0x14d;
        iVar16 = FUN_0c28ec44(0,puVar22 + 0x1d,0x13,puVar22 + 0x1c,puVar22 + 0x16,puVar22 + 0xbd);
        uVar3 = uVar15;
        if (iVar16 == 0) {
          puVar22[0x1b] = 0;
          *(undefined2 *)(puVar22 + 1) = 0x3f46;
          iVar16 = puVar22[0x19];
          uVar14 = iVar16 + puVar22[0x1a];
          uVar21 = 0;
          if (uVar14 != 0) {
code_r0x0c28dab8:
            uVar19 = ~(-1 << (puVar22[0x16] & 0xff));
            iVar20 = puVar22[0x14];
            do {
              iVar18 = iVar20 + (uVar11 & uVar19) * 4;
              uVar28 = (uint)*(byte *)(iVar18 + 1);
              uVar2 = *(ushort *)(iVar18 + 2);
              if (uVar15 < uVar28) {
                pbVar26 = pbVar25;
                if (pbVar13 == (byte *)0x0) goto code_r0x0c28e058;
                while( true ) {
                  pbVar25 = pbVar26 + 1;
                  pbVar13 = pbVar13 + -1;
                  uVar11 = uVar11 + ((uint)*pbVar26 << (uVar15 & 0xff));
                  iVar18 = iVar20 + (uVar11 & uVar19) * 4;
                  uVar28 = (uint)*(byte *)(iVar18 + 1);
                  uVar15 = uVar15 + 8;
                  uVar2 = *(ushort *)(iVar18 + 2);
                  if (uVar28 <= uVar15) break;
                  uVar3 = uVar15;
                  pbVar24 = pbVar13;
                  pbVar6 = pbVar13;
                  pbVar26 = pbVar25;
                  if (pbVar13 == (byte *)0x0) goto code_r0x0c28d8ea;
                }
              }
              if (0xf < uVar2) {
                if (uVar2 == 0x10) {
                  for (; uVar15 < uVar28 + 2; uVar15 = uVar15 + 8) {
                    uVar3 = uVar15;
                    pbVar24 = pbVar13;
                    pbVar6 = pbVar13;
                    pbVar26 = pbVar25;
                    if (pbVar13 == (byte *)0x0) goto code_r0x0c28d8ea;
                    pbVar13 = pbVar13 + -1;
                    uVar11 = uVar11 + ((uint)*pbVar25 << (uVar15 & 0xff));
                    pbVar25 = pbVar25 + 1;
                  }
                  uVar11 = uVar11 >> uVar28;
                  uVar15 = uVar15 - uVar28;
                  if (uVar21 != 0) {
                    uStack_50 = (uVar11 & 3) + 3;
                    uVar3 = (uint)*(ushort *)((int)puVar22 + uVar21 * 2 + 0x72);
                    uVar15 = uVar15 - 2;
                    uVar11 = uVar11 >> 2;
                    goto code_r0x0c28e384;
                  }
                }
                else {
                  if (uVar2 == 0x11) {
                    for (; uVar15 < uVar28 + 3; uVar15 = uVar15 + 8) {
                      uVar3 = uVar15;
                      pbVar24 = pbVar13;
                      pbVar6 = pbVar13;
                      pbVar26 = pbVar25;
                      if (pbVar13 == (byte *)0x0) goto code_r0x0c28d8ea;
                      pbVar13 = pbVar13 + -1;
                      uVar11 = uVar11 + ((uint)*pbVar25 << (uVar15 & 0xff));
                      pbVar25 = pbVar25 + 1;
                    }
                    uStack_50 = (uVar11 >> uVar28 & 7) + 3;
                    uVar3 = 0;
                    uVar15 = (uVar15 - uVar28) - 3;
                    uVar11 = (uVar11 >> uVar28) >> 3;
                  }
                  else {
                    for (; uVar15 < uVar28 + 7; uVar15 = uVar15 + 8) {
                      uVar3 = uVar15;
                      pbVar24 = pbVar13;
                      pbVar6 = pbVar13;
                      pbVar26 = pbVar25;
                      if (pbVar13 == (byte *)0x0) goto code_r0x0c28d8ea;
                      pbVar13 = pbVar13 + -1;
                      uVar11 = uVar11 + ((uint)*pbVar25 << (uVar15 & 0xff));
                      pbVar25 = pbVar25 + 1;
                    }
                    uVar3 = 0;
                    uStack_50 = (uVar11 >> uVar28 & 0x7f) + 0xb;
                    uVar15 = (uVar15 - uVar28) - 7;
                    uVar11 = (uVar11 >> uVar28) >> 7;
                  }
code_r0x0c28e384:
                  if (uVar21 + uStack_50 <= uVar14) {
                    iVar18 = puVar22[0x1b];
                    puVar7 = (uint *)((int)puVar22 + (iVar18 + 0x3a) * 2);
                    puVar8 = puVar7;
                    do {
                      puVar9 = puVar8 + 1;
                      *puVar8 = uVar3 | uVar3 << 0x10;
                      puVar8 = puVar9;
                    } while (puVar7 + (uStack_50 >> 1) != puVar9);
                    if ((int)(uStack_50 << 0x1f) < 0) {
                      *(short *)((int)puVar22 + ((uStack_50 & 0xfffffffe) + iVar18) * 2 + 0x74) =
                           (short)uVar3;
                    }
                    uStack_50 = iVar18 + uStack_50;
                    puVar22[0x1b] = uStack_50;
                    goto code_r0x0c28db20;
                  }
                }
                *(undefined4 *)(param_1 + 0x3c) = 0x2cbe7988;
                *(undefined2 *)(puVar22 + 1) = 0x3f51;
                uVar3 = uVar15;
                pbVar24 = (byte *)0xfffffffd;
                pbVar6 = pbVar13;
                pbVar26 = pbVar25;
                goto code_r0x0c28d8ea;
              }
              uVar11 = uVar11 >> uVar28;
              uVar15 = uVar15 - uVar28;
              uStack_50 = uVar21 + 1;
              puVar22[0x1b] = uStack_50;
              *(ushort *)((int)puVar22 + uVar21 * 2 + 0x74) = uVar2;
code_r0x0c28db20:
              uVar21 = uStack_50;
            } while (uStack_50 < uVar14);
code_r0x0c28db26:
            uVar3 = uVar15;
            if (*(short *)(puVar22 + 1) == 0x3f51) goto code_r0x0c28eae6;
          }
          if (*(short *)(puVar22 + 0x9d) == 0) {
            *(undefined4 *)(param_1 + 0x3c) = 0x2cbe78fc;
            *(undefined2 *)(puVar22 + 1) = 0x3f51;
          }
          else {
            puVar22[0x16] = 9;
            puVar22[0x1c] = puVar22 + 0x14d;
            puVar22[0x14] = puVar22 + 0x14d;
            iVar16 = FUN_0c28ec44(1,puVar22 + 0x1d,iVar16,puVar22 + 0x1c,puVar22 + 0x16,
                                  puVar22 + 0xbd);
            if (iVar16 == 0) {
              puVar22[0x17] = 6;
              puVar22[0x15] = puVar22[0x1c];
              iVar16 = FUN_0c28ec44(2,(int)(puVar22 + 0x1d) + puVar22[0x19] * 2,puVar22[0x1a],
                                    puVar22 + 0x1c,puVar22 + 0x17,puVar22 + 0xbd);
              if (iVar16 == 0) {
                *(undefined2 *)(puVar22 + 1) = 0x3f47;
                pbVar26 = pbVar25;
                if (param_2 != 6) goto code_r0x0c28d742;
                goto code_r0x0c28e90c;
              }
              *(undefined4 *)(param_1 + 0x3c) = 0x2cbe7940;
              *(undefined2 *)(puVar22 + 1) = 0x3f51;
            }
            else {
              *(undefined4 *)(param_1 + 0x3c) = 0x2cbe7924;
              *(undefined2 *)(puVar22 + 1) = 0x3f51;
            }
          }
          goto code_r0x0c28db4a;
        }
        *(undefined4 *)(param_1 + 0x3c) = 0x2cbe78e0;
        *(undefined2 *)(puVar22 + 1) = 0x3f51;
        pbVar24 = (byte *)0xfffffffd;
        pbVar6 = pbVar13;
        pbVar26 = pbVar25;
      }
      else {
        *(undefined4 *)(param_1 + 0x3c) = 0x2cbe78bc;
        *(undefined2 *)(puVar22 + 1) = 0x3f51;
        uVar3 = uVar15;
        pbVar24 = (byte *)0xfffffffd;
        pbVar26 = pbVar25;
      }
      goto code_r0x0c28d8ea;
    }
    pbVar6 = pbVar13;
    pbVar26 = pbVar17;
    if (uVar15 == 3) {
      *(undefined4 *)(param_1 + 0x3c) = 0x2cbe7888;
      uVar11 = uVar11 >> 3;
      *(undefined2 *)(puVar22 + 1) = 0x3f51;
      uVar3 = uVar3 - 3;
      pbVar24 = (byte *)0xfffffffd;
      goto code_r0x0c28d8ea;
    }
    if (uVar15 == 1) {
      puVar22[0x16] = 9;
      puVar22[0x17] = 5;
      *(undefined2 *)(puVar22 + 1) = 0x3f47;
      puVar22[0x14] = 0x2cd955f0;
      puVar22[0x15] = 0x2cd95570;
      if (param_2 != 6) {
        uVar11 = uVar11 >> 3;
        uVar3 = uVar3 - 3;
code_r0x0c28d742:
        do {
          *(undefined2 *)(puVar22 + 1) = 0x3f48;
          pbVar25 = pbVar26;
code_r0x0c28d748:
          if (pbVar13 < (byte *)0x6) {
            puVar22[0x6f2] = 0;
            iVar16 = puVar22[0x14];
            uVar21 = -1 << (puVar22[0x16] & 0xff);
            uVar15 = uVar11 & ~uVar21;
            uVar21 = ~uVar21;
            goto code_r0x0c28d8ce;
          }
          if ((byte *)0x101 < pbStack_40) {
            *puVar10 = pbVar25;
            *(byte **)(param_1 + 0x28) = pbVar13;
            *(byte **)(param_1 + 0x30) = pbStack_34;
            *(byte **)(param_1 + 0x34) = pbStack_40;
            puVar22[0xf] = uVar11;
            puVar22[0x10] = uVar3;
            FUN_0c28c9d4(puVar10,pbStack_38);
            pbVar17 = (byte *)*puVar10;
            pbVar13 = *(byte **)(param_1 + 0x28);
            pbStack_34 = *(byte **)(param_1 + 0x30);
            pbStack_40 = *(byte **)(param_1 + 0x34);
            uVar21 = (uint)*(ushort *)(puVar22 + 1);
            uVar11 = puVar22[0xf];
            uVar15 = puVar22[0x10];
            uVar3 = uVar15;
            pbVar26 = pbVar17;
            if (uVar21 != 0x3f3f) goto code_r0x0c28d78e;
            puVar22[0x6f2] = 0xffffffff;
            pbVar27 = pbVar13;
            goto code_r0x0c28d594;
          }
          puVar22[0x6f2] = 0;
          iVar16 = puVar22[0x14];
          uVar21 = -1 << (puVar22[0x16] & 0xff);
          uVar15 = uVar11 & ~uVar21;
          iVar20 = iVar16 + uVar15 * 4;
          bVar23 = *(byte *)(iVar16 + uVar15 * 4);
          uVar15 = (uint)*(byte *)(iVar20 + 1);
          uVar21 = ~uVar21;
          uVar2 = *(ushort *)(iVar20 + 2);
          pbVar26 = pbVar25;
          if (uVar3 < uVar15) {
            while( true ) {
              pbVar25 = pbVar26 + 1;
              pbVar13 = pbVar13 + -1;
              uVar11 = uVar11 + ((uint)*pbVar26 << (uVar3 & 0xff));
              uVar3 = uVar3 + 8;
              uVar15 = uVar11 & uVar21;
code_r0x0c28d8ce:
              iVar20 = iVar16 + uVar15 * 4;
              bVar23 = *(byte *)(iVar16 + uVar15 * 4);
              uVar15 = (uint)*(byte *)(iVar20 + 1);
              uVar2 = *(ushort *)(iVar20 + 2);
              if (uVar15 <= uVar3) break;
              pbVar24 = pbVar13;
              pbVar6 = pbVar13;
              pbVar26 = pbVar25;
              if (pbVar13 == (byte *)0x0) goto code_r0x0c28d8ea;
            }
          }
          uVar21 = (uint)bVar23;
          uVar14 = (uint)uVar2;
          if (uVar21 == 0) {
            puVar22[0x6f2] = uVar15;
            uVar11 = uVar11 >> uVar15;
            puVar22[0x11] = uVar14;
            uVar15 = uVar3 - uVar15;
code_r0x0c28e416:
            *(undefined2 *)(puVar22 + 1) = 0x3f4d;
code_r0x0c28e006:
            if (pbStack_40 == (byte *)0x0) goto code_r0x0c28e058;
            pbStack_40 = pbStack_40 + -1;
            *pbStack_34 = (byte)puVar22[0x11];
            *(undefined2 *)(puVar22 + 1) = 0x3f48;
            uVar3 = uVar15;
            pbStack_34 = pbStack_34 + 1;
            goto code_r0x0c28d748;
          }
          if (uVar21 < 0x10) {
            uVar21 = -1 << (uVar21 + uVar15 & 0xff);
            iVar20 = ((uVar11 & ~uVar21) >> uVar15) + uVar14;
            iVar18 = iVar16 + iVar20 * 4;
            uVar19 = (uint)*(byte *)(iVar18 + 1);
            bVar23 = *(byte *)(iVar16 + iVar20 * 4);
            uVar2 = *(ushort *)(iVar18 + 2);
            uVar28 = uVar19 + uVar15;
            pbVar26 = pbVar25;
            if (uVar3 < uVar28) {
              do {
                pbVar24 = pbVar13;
                pbVar6 = pbVar13;
                if (pbVar13 == (byte *)0x0) goto code_r0x0c28d8ea;
                pbVar25 = pbVar26 + 1;
                pbVar13 = pbVar13 + -1;
                uVar11 = uVar11 + ((uint)*pbVar26 << (uVar3 & 0xff));
                iVar20 = ((~uVar21 & uVar11) >> uVar15) + uVar14;
                iVar18 = iVar16 + iVar20 * 4;
                uVar19 = (uint)*(byte *)(iVar18 + 1);
                uVar2 = *(ushort *)(iVar18 + 2);
                uVar3 = uVar3 + 8;
                uVar28 = uVar19 + uVar15;
                bVar23 = *(byte *)(iVar16 + iVar20 * 4);
                pbVar26 = pbVar25;
              } while (uVar3 < uVar28);
            }
            uVar21 = (uint)bVar23;
            puVar22[0x6f2] = uVar28;
            uVar11 = (uVar11 >> uVar15) >> uVar19;
            puVar22[0x11] = (uint)uVar2;
            uVar15 = (uVar3 - uVar15) - uVar19;
            if (uVar21 != 0) goto code_r0x0c28e0e6;
            goto code_r0x0c28e416;
          }
          puVar22[0x6f2] = uVar15;
          uVar11 = uVar11 >> uVar15;
          puVar22[0x11] = uVar14;
          uVar15 = uVar3 - uVar15;
code_r0x0c28e0e6:
          if ((int)(uVar21 << 0x1a) < 0) goto code_r0x0c28e0ec;
          if ((int)(uVar21 << 0x19) < 0) {
            *(undefined4 *)(param_1 + 0x3c) = 0x2cbe77f4;
            *(undefined2 *)(puVar22 + 1) = 0x3f51;
            uVar3 = uVar15;
            pbVar24 = (byte *)0xfffffffd;
            pbVar6 = pbVar13;
            pbVar26 = pbVar25;
            goto code_r0x0c28d8ea;
          }
          uVar21 = uVar21 & 0xf;
          puVar22[0x13] = uVar21;
          *(undefined2 *)(puVar22 + 1) = 0x3f49;
code_r0x0c28d7e6:
          if (uVar21 == 0) {
            iVar16 = puVar22[0x11];
          }
          else {
            for (; uVar15 < uVar21; uVar15 = uVar15 + 8) {
              uVar3 = uVar15;
              pbVar24 = pbVar13;
              pbVar6 = pbVar13;
              pbVar26 = pbVar25;
              if (pbVar13 == (byte *)0x0) goto code_r0x0c28d8ea;
              pbVar13 = pbVar13 + -1;
              uVar11 = uVar11 + ((uint)*pbVar25 << (uVar15 & 0xff));
              pbVar25 = pbVar25 + 1;
            }
            iVar16 = (uVar11 & ~(-1 << (uVar21 & 0xff))) + puVar22[0x11];
            puVar22[0x11] = iVar16;
            uVar15 = uVar15 - uVar21;
            uVar11 = uVar11 >> (uVar21 & 0xff);
            puVar22[0x6f2] = puVar22[0x6f2] + uVar21;
          }
          puVar22[0x6f3] = iVar16;
          *(undefined2 *)(puVar22 + 1) = 0x3f4a;
code_r0x0c28d7fc:
          iVar20 = puVar22[0x15];
          uVar19 = -1 << (puVar22[0x17] & 0xff);
          uVar21 = uVar11 & ~uVar19;
          iVar16 = iVar20 + uVar21 * 4;
          bVar23 = *(byte *)(iVar20 + uVar21 * 4);
          uVar14 = (uint)*(byte *)(iVar16 + 1);
          uVar2 = *(ushort *)(iVar16 + 2);
          pbVar26 = pbVar25;
          if (uVar15 < uVar14) {
            do {
              uVar3 = uVar15;
              pbVar24 = pbVar13;
              pbVar6 = pbVar13;
              if (pbVar13 == (byte *)0x0) goto code_r0x0c28d8ea;
              pbVar25 = pbVar26 + 1;
              pbVar13 = pbVar13 + -1;
              uVar11 = uVar11 + ((uint)*pbVar26 << (uVar15 & 0xff));
              uVar21 = ~uVar19 & uVar11;
              iVar16 = iVar20 + uVar21 * 4;
              bVar23 = *(byte *)(iVar20 + uVar21 * 4);
              uVar14 = (uint)*(byte *)(iVar16 + 1);
              uVar15 = uVar15 + 8;
              uVar2 = *(ushort *)(iVar16 + 2);
              pbVar26 = pbVar25;
            } while (uVar15 < uVar14);
          }
          uVar21 = (uint)bVar23;
          if (uVar21 < 0x10) {
            uVar19 = -1 << (uVar21 + uVar14 & 0xff);
            uVar21 = uVar11 & ~uVar19;
            while( true ) {
              iVar16 = (uVar21 >> uVar14) + (uint)uVar2;
              iVar18 = iVar20 + iVar16 * 4;
              uVar3 = (uint)*(byte *)(iVar18 + 1);
              uVar28 = (uint)*(ushort *)(iVar18 + 2);
              uVar21 = (uint)*(byte *)(iVar20 + iVar16 * 4);
              if (uVar3 + uVar14 <= uVar15) break;
              uVar3 = uVar15;
              pbVar24 = pbVar13;
              pbVar6 = pbVar13;
              pbVar26 = pbVar25;
              if (pbVar13 == (byte *)0x0) goto code_r0x0c28d8ea;
              pbVar13 = pbVar13 + -1;
              uVar11 = uVar11 + ((uint)*pbVar25 << (uVar15 & 0xff));
              uVar21 = ~uVar19 & uVar11;
              uVar15 = uVar15 + 8;
              pbVar25 = pbVar25 + 1;
            }
            uVar11 = uVar11 >> uVar14;
            uVar15 = uVar15 - uVar14;
            iVar16 = uVar14 + puVar22[0x6f2];
          }
          else {
            iVar16 = puVar22[0x6f2];
            uVar3 = uVar14;
            uVar28 = (uint)uVar2;
          }
          puVar22[0x6f2] = iVar16 + uVar3;
          uVar15 = uVar15 - uVar3;
          uVar11 = uVar11 >> uVar3;
          if ((int)(uVar21 << 0x19) < 0) {
            *(undefined4 *)(param_1 + 0x3c) = 0x2cbe77dc;
            *(undefined2 *)(puVar22 + 1) = 0x3f51;
            uVar3 = uVar15;
            pbVar24 = (byte *)0xfffffffd;
            pbVar6 = pbVar13;
            pbVar26 = pbVar25;
            goto code_r0x0c28d8ea;
          }
          uVar21 = uVar21 & 0xf;
          puVar22[0x12] = uVar28;
          puVar22[0x13] = uVar21;
          *(undefined2 *)(puVar22 + 1) = 0x3f4b;
code_r0x0c28d796:
          if (uVar21 != 0) {
            for (; uVar15 < uVar21; uVar15 = uVar15 + 8) {
              uVar3 = uVar15;
              pbVar24 = pbVar13;
              pbVar6 = pbVar13;
              pbVar26 = pbVar25;
              if (pbVar13 == (byte *)0x0) goto code_r0x0c28d8ea;
              pbVar13 = pbVar13 + -1;
              uVar11 = uVar11 + ((uint)*pbVar25 << (uVar15 & 0xff));
              pbVar25 = pbVar25 + 1;
            }
            puVar22[0x12] = puVar22[0x12] + (uVar11 & ~(-1 << (uVar21 & 0xff)));
            uVar15 = uVar15 - uVar21;
            uVar11 = uVar11 >> (uVar21 & 0xff);
            puVar22[0x6f2] = puVar22[0x6f2] + uVar21;
          }
          *(undefined2 *)(puVar22 + 1) = 0x3f4c;
          uVar3 = uVar15;
          pbVar26 = pbVar25;
code_r0x0c28d7a2:
          pbVar6 = pbVar13;
          if (pbStack_40 == (byte *)0x0) {
            pbVar24 = (byte *)0x0;
            goto code_r0x0c28d8ea;
          }
          uVar15 = puVar22[0x12];
          if ((uint)((int)pbStack_38 - (int)pbStack_40) < uVar15) {
            pbVar25 = pbStack_40 + uVar15 + -(int)pbStack_38;
            if (((byte *)puVar22[0xc] < pbVar25) && (puVar22[0x6f1] != 0)) {
              *(undefined4 *)(param_1 + 0x3c) = 0x2cbe77bc;
              *(undefined2 *)(puVar22 + 1) = 0x3f51;
              pbVar24 = (byte *)0xfffffffd;
              goto code_r0x0c28d8ea;
            }
            pbVar17 = (byte *)puVar22[0x11];
            pbVar27 = (byte *)puVar22[0xd];
            if (pbVar27 < pbVar25) {
              pbVar25 = pbVar25 + -(int)pbVar27;
              pbVar27 = pbVar27 + puVar22[0xb];
            }
            if (pbVar17 <= pbVar25) {
              pbVar25 = pbVar17;
            }
            pbVar27 = pbVar27 + (int)(pbStack_38 + (puVar22[0xe] - (int)(pbStack_40 + uVar15)));
          }
          else {
            pbVar27 = pbStack_34 + -uVar15;
            pbVar25 = (byte *)puVar22[0x11];
            pbVar17 = pbVar25;
          }
          pbVar24 = pbStack_40;
          if (pbVar25 <= pbStack_40) {
            pbVar24 = pbVar25;
          }
          pbStack_40 = pbStack_40 + -(int)pbVar24;
          puVar22[0x11] = (int)pbVar17 - (int)pbVar24;
          pbVar25 = pbVar27 + 1;
          if ((pbVar24 + -1 < (byte *)0x6) || ((uint)((int)pbStack_34 - (int)pbVar25) < 3)) {
            pbVar17 = pbStack_34 + -1;
            while( true ) {
              pbVar17 = pbVar17 + 1;
              *pbVar17 = pbVar25[-1];
              if (pbVar27 + (int)pbVar24 == pbVar25) break;
              pbVar25 = pbVar25 + 1;
            }
          }
          else {
            uVar21 = 0;
            uVar15 = ((uint)(pbVar24 + -4) >> 2) + 1;
            pbVar25 = pbVar27;
            pbVar17 = pbStack_34;
            do {
              uVar21 = uVar21 + 1;
              *(undefined4 *)pbVar17 = *(undefined4 *)pbVar25;
              pbVar25 = pbVar25 + 4;
              pbVar17 = pbVar17 + 4;
            } while (uVar21 < uVar15);
            if (((pbVar24 != (byte *)(uVar15 * 4)) &&
                (pbStack_34[uVar15 * 4] = pbVar27[uVar15 * 4], pbVar24 + uVar15 * -4 != (byte *)0x1)
                ) && (pbStack_34[uVar15 * 4 + 1] = pbVar27[uVar15 * 4 + 1],
                     pbVar24 + uVar15 * -4 != (byte *)0x2)) {
              pbStack_34[uVar15 * 4 + 2] = pbVar27[uVar15 * 4 + 2];
            }
          }
          pbStack_34 = pbStack_34 + (int)pbVar24;
          if (puVar22[0x11] != 0) {
            uVar21 = (uint)*(ushort *)(puVar22 + 1);
            goto code_r0x0c28d78e;
          }
        } while( true );
      }
      uVar11 = uVar11 >> 3;
      uVar3 = uVar3 - 3;
      pbVar24 = (byte *)0x0;
      goto code_r0x0c28d8ea;
    }
    uVar11 = uVar11 >> 3;
    uVar15 = uVar3 - 3;
    *(undefined2 *)(puVar22 + 1) = 0x3f41;
    pbVar25 = pbVar17;
code_r0x0c28dec4:
    uVar21 = uVar15 & 0xfffffff8;
    uVar11 = uVar11 >> (uVar15 & 7);
    if (uVar21 < 0x20) {
      uVar3 = uVar21;
      pbVar24 = pbVar13;
      pbVar6 = pbVar13;
      pbVar26 = pbVar25;
      if (pbVar13 == (byte *)0x0) goto code_r0x0c28d8ea;
      uVar3 = uVar21 + 8;
      pbVar24 = pbVar13 + -1;
      uVar11 = uVar11 + ((uint)*pbVar25 << (uVar15 & 0xf8));
      if (uVar3 < 0x20) {
        pbVar6 = pbVar24;
        pbVar26 = pbVar25 + 1;
        if (pbVar24 == (byte *)0x0) goto code_r0x0c28d8ea;
        uVar15 = uVar21 + 0x10;
        uVar11 = uVar11 + ((uint)pbVar25[1] << (uVar3 & 0xff));
        pbVar24 = pbVar13 + -2;
        if (uVar15 < 0x20) {
          uVar3 = uVar15;
          pbVar6 = pbVar24;
          pbVar26 = pbVar25 + 2;
          if (pbVar24 == (byte *)0x0) goto code_r0x0c28d8ea;
          uVar3 = uVar21 + 0x18;
          uVar11 = uVar11 + ((uint)pbVar25[2] << (uVar15 & 0xff));
          pbVar24 = pbVar13 + -3;
          if (uVar3 < 0x20) {
            pbVar6 = pbVar24;
            pbVar26 = pbVar25 + 3;
            if (pbVar24 == (byte *)0x0) goto code_r0x0c28d8ea;
            uVar21 = 0x20;
            uVar11 = uVar11 + ((uint)pbVar25[3] << (uVar3 & 0xff));
            pbVar25 = pbVar25 + 4;
            pbVar13 = pbVar13 + -4;
          }
          else {
            uVar21 = 0x20;
            pbVar25 = pbVar25 + 3;
            pbVar13 = pbVar24;
          }
        }
        else {
          uVar21 = 0x20;
          pbVar25 = pbVar25 + 2;
          pbVar13 = pbVar24;
        }
      }
      else {
        uVar21 = 0x20;
        pbVar25 = pbVar25 + 1;
        pbVar13 = pbVar24;
      }
    }
    pbVar24 = (byte *)(uVar11 & 0xffff);
    pbVar6 = pbVar13;
    pbVar26 = pbVar25;
    if (pbVar24 != (byte *)(uVar11 >> 0x10 ^ 0xffff)) {
      *(undefined4 *)(param_1 + 0x3c) = 0x2cbe789c;
      *(undefined2 *)(puVar22 + 1) = 0x3f51;
      uVar3 = uVar21;
      pbVar24 = (byte *)0xfffffffd;
      goto code_r0x0c28d8ea;
    }
    *(undefined2 *)(puVar22 + 1) = 0x3f42;
    puVar22[0x11] = pbVar24;
    if (param_2 == 6) {
      uVar11 = 0;
      uVar3 = uVar11;
      pbVar24 = (byte *)0x0;
      goto code_r0x0c28d8ea;
    }
    uVar15 = 0;
    uVar11 = uVar15;
code_r0x0c28db52:
    *(undefined2 *)(puVar22 + 1) = 0x3f43;
    uVar3 = uVar15;
    pbVar26 = pbVar25;
code_r0x0c28da5e:
    uVar15 = uVar3;
    pbVar17 = pbVar26;
    if (pbVar24 == (byte *)0x0) goto code_r0x0c28e0f4;
    if (pbVar13 <= pbVar24) {
      pbVar24 = pbVar13;
    }
    if (pbStack_40 <= pbVar24) {
      pbVar24 = pbStack_40;
    }
    pbVar6 = pbVar13;
    if (pbVar24 == (byte *)0x0) goto code_r0x0c28d8ea;
    func_0x0c595e30(pbStack_34,pbVar26,pbVar24);
    pbVar13 = pbVar13 + -(int)pbVar24;
    pbStack_40 = pbStack_40 + -(int)pbVar24;
    pbStack_34 = pbStack_34 + (int)pbVar24;
    pbVar26 = pbVar26 + (int)pbVar24;
    puVar22[0x11] = puVar22[0x11] - (int)pbVar24;
    uVar21 = (uint)*(ushort *)(puVar22 + 1);
code_r0x0c28d78e:
    iVar16 = uVar21 - 0x3f00;
    uVar15 = uVar3;
    pbVar25 = pbVar26;
    goto code_r0x0c28d49c;
  }
  if (*(ushort *)(puVar22 + 7) == uVar11) {
    uVar15 = 0;
    uVar11 = uVar15;
    goto code_r0x0c28dce6;
  }
  *(undefined4 *)(param_1 + 0x3c) = 0x2cbe7874;
  *(undefined2 *)(puVar22 + 1) = 0x3f51;
  pbVar24 = (byte *)0xfffffffd;
  pbVar6 = pbVar27;
  pbVar26 = pbVar17;
  goto code_r0x0c28d8ea;
code_r0x0c28e0ec:
  puVar22[0x6f2] = 0xffffffff;
  pbVar17 = pbVar25;
code_r0x0c28e0f4:
  *(undefined2 *)(puVar22 + 1) = 0x3f3f;
  pbVar27 = pbVar13;
  goto code_r0x0c28d594;
}


