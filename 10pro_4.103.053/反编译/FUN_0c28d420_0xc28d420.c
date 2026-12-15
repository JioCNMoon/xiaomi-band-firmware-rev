// FUN_0c28d420 @ 0xc28d420  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c28d420(undefined4 *param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  byte *pbVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  byte *pbVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  undefined4 *puVar21;
  byte bVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  uint uVar27;
  uint uStack_50;
  byte *pbStack_40;
  byte *pbStack_38;
  byte *pbStack_34;
  uint auStack_2c [2];
  uint *puVar9;
  
  if ((((param_1 == (undefined4 *)0x0) || (param_1[8] == 0)) || (param_1[9] == 0)) ||
     ((puVar21 = (undefined4 *)param_1[7], puVar21 == (undefined4 *)0x0 ||
      (param_1 != (undefined4 *)*puVar21)))) {
code_r0x0c28d444:
    return (byte *)0xfffffffe;
  }
  uVar10 = (uint)*(ushort *)(puVar21 + 1);
  iVar15 = uVar10 - 0x3f00;
  if (0x1f < (uVar10 - 0x3f34 & 0xffff)) {
    return (byte *)0xfffffffe;
  }
  pbStack_34 = (byte *)param_1[3];
  if (pbStack_34 == (byte *)0x0) {
    return (byte *)0xfffffffe;
  }
  pbVar24 = (byte *)*param_1;
  if ((pbVar24 == (byte *)0x0) && (param_1[1] != 0)) {
    return (byte *)0xfffffffe;
  }
  if (uVar10 == 0x3f3f) {
    iVar15 = 0x40;
    *(undefined2 *)(puVar21 + 1) = 0x3f40;
    pbStack_34 = (byte *)param_1[3];
    pbVar24 = (byte *)*param_1;
  }
  pbVar11 = (byte *)param_1[1];
  pbStack_38 = (byte *)param_1[4];
  uVar10 = puVar21[0xf];
  uVar14 = puVar21[0x10];
  pbVar12 = pbVar11;
  pbStack_40 = pbStack_38;
code_r0x0c28d49c:
  uVar3 = uVar14;
  pbVar26 = pbVar12;
  pbVar16 = pbVar24;
  pbVar25 = pbVar24;
  uVar20 = uVar14;
  switch(iVar15) {
  case 0x34:
    iVar15 = puVar21[3];
    if (iVar15 == 0) {
      *(undefined2 *)(puVar21 + 1) = 0x3f40;
      goto code_r0x0c28d59e;
    }
    if (uVar14 < 0x10) {
      if (pbVar12 == (byte *)0x0) goto code_r0x0c28e058;
      uVar3 = uVar14 + 8;
      pbVar26 = pbVar12 + -1;
      uVar10 = uVar10 + ((uint)*pbVar24 << (uVar14 & 0xff));
      pbVar16 = pbVar24 + 1;
      if (uVar3 < 0x10) {
        pbVar23 = pbVar26;
        pbVar6 = pbVar26;
        pbVar25 = pbVar24 + 1;
        if (pbVar26 == (byte *)0x0) break;
        uVar10 = uVar10 + ((uint)pbVar24[1] << (uVar3 & 0xff));
        uVar3 = uVar14 + 0x10;
        pbVar26 = pbVar12 + -2;
        pbVar16 = pbVar24 + 2;
      }
    }
    if ((iVar15 << 0x1e < 0) && (uVar10 == 0x8b1f)) {
      if (puVar21[10] == 0) {
        puVar21[10] = 0xf;
      }
      uVar4 = FUN_0c289ab0(0,0);
      puVar21[7] = uVar4;
      auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,0x8b1f);
      uVar10 = 0;
      uVar14 = 0;
      uVar4 = FUN_0c289ab0(uVar4,auStack_2c,2);
      puVar21[7] = uVar4;
      *(undefined2 *)(puVar21 + 1) = 0x3f35;
code_r0x0c28dda2:
      uVar3 = uVar14;
      pbVar23 = pbVar26;
      pbVar6 = pbVar26;
      pbVar25 = pbVar16;
      if (pbVar26 != (byte *)0x0) {
        pbVar24 = pbVar16 + 1;
        uVar3 = uVar14 + 8;
        pbVar12 = pbVar26 + -1;
        uVar10 = uVar10 + ((uint)*pbVar16 << (uVar14 & 0xff));
        if (uVar3 < 0x10) {
          if (pbVar12 == (byte *)0x0) {
            pbVar23 = (byte *)0x0;
            pbVar6 = pbVar12;
            pbVar25 = pbVar24;
            break;
          }
          pbVar12 = pbVar26 + -2;
          uVar10 = uVar10 + ((uint)pbVar16[1] << (uVar3 & 0xff));
          pbVar24 = pbVar16 + 2;
          uVar3 = uVar14 + 0x10;
        }
code_r0x0c28ddd6:
        puVar21[5] = uVar10;
        if ((uVar10 & 0xff) == 8) {
          if ((uVar10 & 0xe000) == 0) {
            if ((uint *)puVar21[9] != (uint *)0x0) {
              *(uint *)puVar21[9] = (uVar10 << 0x17) >> 0x1f;
            }
            if (((int)(puVar21[5] << 0x16) < 0) && ((int)(puVar21[3] << 0x1d) < 0)) {
              auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)uVar10);
              uVar4 = FUN_0c289ab0(puVar21[7],auStack_2c,2);
              puVar21[7] = uVar4;
            }
            uVar10 = 0;
            uVar14 = 0;
            *(undefined2 *)(puVar21 + 1) = 0x3f36;
            goto code_r0x0c28dd48;
          }
          uVar4 = 0x2cbe7810;
        }
        else {
          uVar4 = 0x2cbe782c;
        }
        param_1[6] = uVar4;
        *(undefined2 *)(puVar21 + 1) = 0x3f51;
        pbVar23 = (byte *)0xfffffffd;
        pbVar6 = pbVar12;
        pbVar25 = pbVar24;
      }
    }
    else {
      if (puVar21[9] != 0) {
        *(undefined4 *)(puVar21[9] + 0x30) = 0xffffffff;
        iVar15 = puVar21[3];
      }
      pbVar6 = pbVar26;
      pbVar25 = pbVar16;
      if ((iVar15 << 0x1f < 0) &&
         (uVar14 = (uVar10 & 0xff) * 0x100 + (uVar10 >> 8),
         uVar14 == (uVar14 / 0x1f + (uVar14 - uVar14 / 0x1f >> 1) >> 4) * 0x1f)) {
        if ((uVar10 & 0xf) == 8) {
          uVar10 = uVar10 >> 4;
          uVar20 = (uVar10 & 0xf) + 8;
          if (puVar21[10] == 0) {
            puVar21[10] = uVar20;
            if (uVar20 < 0x10) {
code_r0x0c28eafa:
              uVar14 = 0;
              puVar21[6] = 1 << uVar20;
              puVar21[5] = 0;
              uVar4 = FUN_0c2895e0(0,0,0);
              puVar21[7] = uVar4;
              param_1[0xc] = uVar4;
              if ((uVar10 & 0x200) != 0) {
                *(undefined2 *)(puVar21 + 1) = 0x3f3d;
                uVar10 = uVar14;
                goto code_r0x0c28d4ea;
              }
              *(undefined2 *)(puVar21 + 1) = 0x3f3f;
              uVar14 = 0;
              uVar10 = 0;
              goto code_r0x0c28d594;
            }
          }
          else if ((uVar20 < 0x10) && (uVar20 <= (uint)puVar21[10])) goto code_r0x0c28eafa;
          param_1[6] = 0x2cbe7860;
          *(undefined2 *)(puVar21 + 1) = 0x3f51;
          uVar3 = uVar3 - 4;
          pbVar23 = (byte *)0xfffffffd;
        }
        else {
          param_1[6] = 0x2cbe782c;
          *(undefined2 *)(puVar21 + 1) = 0x3f51;
          pbVar23 = (byte *)0xfffffffd;
        }
      }
      else {
        param_1[6] = 0x2cbe7848;
        *(undefined2 *)(puVar21 + 1) = 0x3f51;
        pbVar23 = (byte *)0xfffffffd;
      }
    }
    break;
  case 0x35:
    if (uVar14 < 0x10) goto code_r0x0c28dda2;
    goto code_r0x0c28ddd6;
  case 0x36:
    if (uVar14 < 0x20) {
code_r0x0c28dd48:
      pbVar25 = pbVar24;
      if (pbVar12 == (byte *)0x0) {
        uVar3 = uVar14;
        pbVar23 = (byte *)0x0;
        pbVar6 = (byte *)0x0;
        break;
      }
      while( true ) {
        pbVar24 = pbVar25 + 1;
        pbVar12 = pbVar12 + -1;
        uVar20 = uVar14 & 0xff;
        uVar14 = uVar14 + 8;
        uVar10 = uVar10 + ((uint)*pbVar25 << uVar20);
        if (0x1f < uVar14) break;
        pbVar25 = pbVar24;
        if (pbVar12 == (byte *)0x0) goto code_r0x0c28e058;
      }
    }
    if (puVar21[9] != 0) {
      *(uint *)(puVar21[9] + 4) = uVar10;
    }
    if (((int)(puVar21[5] << 0x16) < 0) && ((int)(puVar21[3] << 0x1d) < 0)) {
      auStack_2c[0] = uVar10;
      uVar4 = FUN_0c289ab0(puVar21[7],auStack_2c,4);
      puVar21[7] = uVar4;
    }
    uVar14 = 0;
    *(undefined2 *)(puVar21 + 1) = 0x3f37;
    uVar10 = uVar14;
code_r0x0c28db5e:
    pbVar25 = pbVar24;
    if (pbVar12 != (byte *)0x0) {
      while( true ) {
        pbVar24 = pbVar25 + 1;
        pbVar12 = pbVar12 + -1;
        uVar20 = uVar14 & 0xff;
        uVar14 = uVar14 + 8;
        uVar10 = uVar10 + ((uint)*pbVar25 << uVar20);
        if (0xf < uVar14) break;
        uVar3 = uVar14;
        pbVar23 = pbVar12;
        pbVar6 = pbVar12;
        pbVar25 = pbVar24;
        if (pbVar12 == (byte *)0x0) goto code_r0x0c28d8ea;
      }
      goto code_r0x0c28db78;
    }
    pbVar12 = (byte *)0x0;
    goto code_r0x0c28e058;
  case 0x37:
    if (uVar14 < 0x10) goto code_r0x0c28db5e;
code_r0x0c28db78:
    if (puVar21[9] != 0) {
      *(uint *)(puVar21[9] + 8) = uVar10 & 0xff;
      *(uint *)(puVar21[9] + 0xc) = uVar10 >> 8;
    }
    uVar20 = puVar21[5];
    if (((int)(uVar20 << 0x16) < 0) && ((int)(puVar21[3] << 0x1d) < 0)) {
      auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)uVar10);
      uVar4 = FUN_0c289ab0(puVar21[7],auStack_2c,2);
      uVar20 = puVar21[5];
      puVar21[7] = uVar4;
    }
    *(undefined2 *)(puVar21 + 1) = 0x3f38;
    if ((uVar20 & 0x400) == 0) {
      uVar14 = 0;
      uVar10 = 0;
      goto code_r0x0c28dbaa;
    }
    uVar10 = 0;
    uVar14 = 0;
    do {
      if (pbVar12 == (byte *)0x0) goto code_r0x0c28e058;
      pbVar25 = pbVar24 + 1;
      pbVar12 = pbVar12 + -1;
      uVar10 = uVar10 + ((uint)*pbVar24 << (uVar14 & 0xff));
      uVar14 = uVar14 + 8;
code_r0x0c28dc2c:
      pbVar24 = pbVar25;
    } while (uVar14 < 0x10);
    puVar21[0x11] = uVar10;
    if (puVar21[9] != 0) {
      *(uint *)(puVar21[9] + 0x14) = uVar10;
      uVar20 = puVar21[5];
    }
    uVar14 = uVar20 & 0x200;
    if ((uVar14 == 0) || (uVar14 = puVar21[3] & 4, uVar14 == 0)) {
      uVar3 = uVar20 & 0x400;
      uVar10 = uVar14;
    }
    else {
      auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)uVar10);
      uVar4 = FUN_0c289ab0(puVar21[7],auStack_2c,2);
      uVar10 = 0;
      uVar20 = puVar21[5];
      uVar14 = 0;
      puVar21[7] = uVar4;
      uVar3 = uVar20 & 0x400;
    }
    goto code_r0x0c28dbb8;
  case 0x38:
    uVar20 = puVar21[5];
    if ((int)(uVar20 << 0x15) < 0) goto code_r0x0c28dc2c;
code_r0x0c28dbaa:
    uVar3 = puVar21[9];
    if (uVar3 != 0) {
      *(undefined4 *)(uVar3 + 0x10) = 0;
      uVar20 = puVar21[5];
      uVar3 = uVar20 & 0x400;
    }
code_r0x0c28dbb8:
    *(undefined2 *)(puVar21 + 1) = 0x3f39;
code_r0x0c28dbbe:
    if (uVar3 == 0) {
code_r0x0c28dc18:
      puVar21[0x11] = 0;
      *(undefined2 *)(puVar21 + 1) = 0x3f3a;
code_r0x0c28dd0c:
      if ((uVar20 & 0x800) != 0) {
        uVar3 = uVar14;
        pbVar23 = pbVar12;
        pbVar6 = pbVar12;
        pbVar25 = pbVar24;
        if (pbVar12 == (byte *)0x0) break;
        pbVar16 = pbVar12 + -1 + (int)pbVar24;
        iVar15 = puVar21[9];
        pbVar25 = pbVar24 + -1;
        do {
          bVar22 = pbVar25[1];
          pbVar23 = pbVar25 + 1;
          pbVar26 = pbVar25;
          while( true ) {
            pbVar25 = pbVar23;
            pbVar26 = pbVar26 + (2 - (int)pbVar24);
            if (iVar15 == 0) {
              if (bVar22 == 0) goto code_r0x0c28e25a;
              if (pbVar25 == pbVar16) goto code_r0x0c28e27a;
              pbVar25 = pbVar26 + -1 + (int)pbVar24;
              goto code_r0x0c28e24e;
            }
            iVar19 = *(int *)(iVar15 + 0x1c);
            if ((iVar19 == 0) || (uVar20 = puVar21[0x11], *(uint *)(iVar15 + 0x20) <= uVar20))
            break;
            puVar21[0x11] = uVar20 + 1;
            *(byte *)(iVar19 + uVar20) = bVar22;
            if (bVar22 == 0) goto code_r0x0c28e25a;
            if (pbVar25 == pbVar16) goto code_r0x0c28e27a;
            iVar15 = puVar21[9];
            bVar22 = pbVar25[1];
            pbVar23 = pbVar25 + 1;
            pbVar26 = pbVar25;
          }
          if (bVar22 == 0) goto code_r0x0c28e25a;
        } while (pbVar25 != pbVar16);
        goto code_r0x0c28e27a;
      }
      if (puVar21[9] != 0) {
        *(undefined4 *)(puVar21[9] + 0x1c) = 0;
        uVar20 = puVar21[5];
      }
      goto code_r0x0c28dd1c;
    }
    pbVar16 = (byte *)puVar21[0x11];
    pbVar25 = pbVar12;
    if (pbVar16 <= pbVar12) {
      pbVar25 = pbVar16;
    }
    if (pbVar25 != (byte *)0x0) {
      iVar15 = puVar21[9];
      if ((iVar15 != 0) && (*(int *)(iVar15 + 0x10) != 0)) {
        iVar19 = *(int *)(iVar15 + 0x14) - (int)pbVar16;
        pbVar26 = pbVar25;
        if (*(byte **)(iVar15 + 0x18) < pbVar25 + iVar19) {
          pbVar26 = *(byte **)(iVar15 + 0x18) + (int)pbVar16 + -*(int *)(iVar15 + 0x14);
        }
        func_0x0c595e30(*(int *)(iVar15 + 0x10) + iVar19,pbVar24,pbVar26);
        uVar20 = puVar21[5];
      }
      if (((int)(uVar20 << 0x16) < 0) && ((int)(puVar21[3] << 0x1d) < 0)) {
        uVar4 = FUN_0c289ab0(puVar21[7],pbVar24,pbVar25);
        puVar21[7] = uVar4;
      }
      pbVar12 = pbVar12 + -(int)pbVar25;
      pbVar16 = (byte *)(puVar21[0x11] - (int)pbVar25);
      pbVar24 = pbVar24 + (int)pbVar25;
      puVar21[0x11] = pbVar16;
    }
    if (pbVar16 == (byte *)0x0) {
      uVar20 = puVar21[5];
      goto code_r0x0c28dc18;
    }
    goto code_r0x0c28e058;
  case 0x39:
    uVar20 = puVar21[5];
    uVar3 = uVar20 & 0x400;
    goto code_r0x0c28dbbe;
  case 0x3a:
    uVar20 = puVar21[5];
    goto code_r0x0c28dd0c;
  case 0x3b:
    uVar20 = puVar21[5];
    goto code_r0x0c28dcca;
  case 0x3c:
    uVar20 = puVar21[5];
    goto code_r0x0c28dce0;
  case 0x3d:
    if (uVar14 < 0x20) {
code_r0x0c28d4ea:
      uVar3 = uVar14;
      pbVar23 = pbVar26;
      pbVar6 = pbVar26;
      pbVar25 = pbVar16;
      if (pbVar26 == (byte *)0x0) break;
      pbVar24 = pbVar16 + 1;
      uVar3 = uVar14 + 8;
      pbVar12 = pbVar26 + -1;
      uVar10 = uVar10 + ((uint)*pbVar16 << (uVar14 & 0xff));
      if (uVar3 < 0x20) {
        pbVar23 = pbVar12;
        pbVar6 = pbVar12;
        pbVar25 = pbVar24;
        if (pbVar12 == (byte *)0x0) break;
        uVar20 = uVar14 + 0x10;
        uVar10 = uVar10 + ((uint)pbVar16[1] << (uVar3 & 0xff));
        pbVar12 = pbVar26 + -2;
        pbVar24 = pbVar16 + 2;
        if (uVar20 < 0x20) {
          uVar3 = uVar20;
          pbVar23 = pbVar12;
          pbVar6 = pbVar12;
          pbVar25 = pbVar24;
          if (pbVar12 == (byte *)0x0) break;
          uVar3 = uVar14 + 0x18;
          uVar10 = uVar10 + ((uint)pbVar16[2] << (uVar20 & 0xff));
          pbVar24 = pbVar16 + 3;
          pbVar12 = pbVar26 + -3;
          if (uVar3 < 0x20) {
            pbVar23 = pbVar12;
            pbVar6 = pbVar12;
            pbVar25 = pbVar24;
            if (pbVar12 == (byte *)0x0) break;
            pbVar12 = pbVar26 + -4;
            uVar10 = uVar10 + ((uint)pbVar16[3] << (uVar3 & 0xff));
            pbVar24 = pbVar16 + 4;
          }
        }
      }
    }
    uVar14 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
             uVar10 >> 0x18;
    uVar10 = 0;
    puVar21[7] = uVar14;
    param_1[0xc] = uVar14;
    uVar14 = 0;
    *(undefined2 *)(puVar21 + 1) = 0x3f3e;
    pbVar26 = pbVar12;
    pbVar16 = pbVar24;
  case 0x3e:
    if (puVar21[4] == 0) {
      param_1[3] = pbStack_34;
      *param_1 = pbVar16;
      param_1[1] = pbVar26;
      param_1[4] = pbStack_40;
      puVar21[0xf] = uVar10;
      puVar21[0x10] = uVar14;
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
    pbVar23 = (byte *)puVar21[0x11];
    goto code_r0x0c28db52;
  case 0x43:
    pbVar23 = (byte *)puVar21[0x11];
    goto code_r0x0c28da5e;
  case 0x44:
    goto code_r0x0c28de06;
  case 0x45:
    uVar20 = puVar21[0x1b];
    uVar13 = puVar21[0x18];
    uVar3 = uVar20;
    if (uVar13 <= uVar20) goto code_r0x0c28e668;
    goto code_r0x0c28da0a;
  case 0x46:
    uVar20 = puVar21[0x1b];
    iVar15 = puVar21[0x19];
    uVar13 = iVar15 + puVar21[0x1a];
    if (uVar13 <= uVar20) goto code_r0x0c28db26;
    goto code_r0x0c28dab8;
  case 0x47:
    goto code_r0x0c28d742;
  case 0x48:
    goto code_r0x0c28d748;
  case 0x49:
    uVar20 = puVar21[0x13];
    goto code_r0x0c28d7e6;
  case 0x4a:
    goto code_r0x0c28d7fc;
  case 0x4b:
    uVar20 = puVar21[0x13];
    goto code_r0x0c28d796;
  case 0x4c:
    goto code_r0x0c28d7a2;
  case 0x4d:
    goto code_r0x0c28e006;
  case 0x4e:
    pbVar16 = pbVar24;
code_r0x0c28d5bc:
    if (puVar21[3] != 0) {
      uVar14 = uVar20;
      pbVar24 = pbVar16;
      pbVar12 = pbVar26;
      if (0x1f < uVar20) {
code_r0x0c28d642:
        iVar15 = (int)pbStack_38 - (int)pbStack_40;
        param_1[5] = param_1[5] + iVar15;
        puVar21[8] = puVar21[8] + iVar15;
        uVar13 = puVar21[3];
        if ((int)(uVar13 << 0x1d) < 0) {
          iVar19 = puVar21[5];
          uVar20 = puVar21[7];
          if (iVar15 != 0) {
            if (iVar19 == 0) {
              uVar4 = FUN_0c2895e0(uVar20,pbStack_34 + ((int)pbStack_40 - (int)pbStack_38));
            }
            else {
              uVar4 = FUN_0c289ab0();
            }
            puVar21[7] = uVar4;
            param_1[0xc] = uVar4;
            uVar13 = puVar21[3];
            if (-1 < (int)(uVar13 << 0x1d)) goto code_r0x0c28d65e;
            iVar19 = puVar21[5];
            uVar20 = puVar21[7];
          }
          uVar3 = uVar10;
          if (iVar19 == 0) {
            uVar3 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                    uVar10 >> 0x18;
          }
          if (uVar20 != uVar3) {
            param_1[6] = 0x2cbe7958;
            *(undefined2 *)(puVar21 + 1) = 0x3f51;
            pbStack_38 = pbStack_40;
            uVar3 = uVar14;
code_r0x0c28db4a:
            pbVar23 = (byte *)0xfffffffd;
            pbVar6 = pbVar12;
            pbVar25 = pbVar24;
            break;
          }
        }
code_r0x0c28d65e:
        uVar20 = 0;
        uVar10 = 0;
        *(undefined2 *)(puVar21 + 1) = 0x3f4f;
        pbStack_38 = pbStack_40;
        goto code_r0x0c28d66e;
      }
      if (pbVar26 != (byte *)0x0) {
        pbVar24 = pbVar16 + 1;
        uVar14 = uVar20 + 8;
        pbVar12 = pbVar26 + -1;
        uVar10 = uVar10 + ((uint)*pbVar16 << (uVar20 & 0xff));
        if (uVar14 < 0x20) {
          if (pbVar12 == (byte *)0x0) goto code_r0x0c28e058;
          pbVar24 = pbVar16 + 2;
          uVar3 = uVar14 & 0xff;
          uVar14 = uVar20 + 0x10;
          uVar10 = uVar10 + ((uint)pbVar16[1] << uVar3);
          pbVar12 = pbVar26 + -2;
          if (uVar14 < 0x20) {
            uVar3 = uVar14;
            pbVar23 = pbVar12;
            pbVar6 = pbVar12;
            pbVar25 = pbVar24;
            if (pbVar12 == (byte *)0x0) break;
            pbVar24 = pbVar16 + 3;
            uVar3 = uVar14 & 0xff;
            uVar14 = uVar20 + 0x18;
            uVar10 = uVar10 + ((uint)pbVar16[2] << uVar3);
            pbVar12 = pbVar26 + -3;
            if (uVar14 < 0x20) {
              uVar3 = uVar14;
              pbVar23 = pbVar12;
              pbVar6 = pbVar12;
              pbVar25 = pbVar24;
              if (pbVar12 == (byte *)0x0) break;
              uVar10 = uVar10 + ((uint)pbVar16[3] << (uVar14 & 0xff));
              uVar14 = uVar20 + 0x20;
              pbVar24 = pbVar16 + 4;
              pbVar12 = pbVar26 + -4;
            }
          }
        }
        goto code_r0x0c28d642;
      }
      goto code_r0x0c28e058;
    }
    goto code_r0x0c28df7e;
  case 0x4f:
    uVar13 = puVar21[3];
code_r0x0c28d66e:
    pbVar26 = pbVar12;
    pbVar16 = pbVar24;
    if ((uVar13 != 0) && (puVar21[5] != 0)) {
      uVar14 = uVar20;
      if (uVar20 < 0x20) {
        uVar3 = uVar20;
        pbVar23 = pbVar12;
        pbVar6 = pbVar12;
        pbVar25 = pbVar24;
        if (pbVar12 == (byte *)0x0) break;
        pbVar16 = pbVar24 + 1;
        uVar3 = uVar20 + 8;
        pbVar26 = pbVar12 + -1;
        uVar10 = uVar10 + ((uint)*pbVar24 << (uVar20 & 0xff));
        uVar14 = uVar3;
        if (uVar3 < 0x20) {
          if (pbVar26 == (byte *)0x0) {
            pbVar23 = (byte *)0x0;
            pbVar6 = pbVar26;
            pbVar25 = pbVar16;
            break;
          }
          uVar14 = uVar20 + 0x10;
          uVar10 = uVar10 + ((uint)pbVar24[1] << (uVar3 & 0xff));
          pbVar26 = pbVar12 + -2;
          pbVar16 = pbVar24 + 2;
          if (uVar14 < 0x20) {
            if (pbVar26 == (byte *)0x0) {
              uVar3 = uVar14;
              pbVar23 = (byte *)0x0;
              pbVar6 = pbVar26;
              pbVar25 = pbVar16;
              break;
            }
            pbVar26 = pbVar12 + -3;
            uVar3 = uVar14 & 0xff;
            uVar14 = uVar20 + 0x18;
            uVar10 = uVar10 + ((uint)pbVar24[2] << uVar3);
            pbVar16 = pbVar24 + 3;
            if (uVar14 < 0x20) {
              if (pbVar26 == (byte *)0x0) {
                uVar3 = uVar14;
                pbVar23 = (byte *)0x0;
                pbVar6 = (byte *)0x0;
                pbVar25 = pbVar16;
                break;
              }
              uVar10 = uVar10 + ((uint)pbVar24[3] << (uVar14 & 0xff));
              pbVar16 = pbVar24 + 4;
              uVar14 = uVar20 + 0x20;
              pbVar26 = pbVar12 + -4;
            }
          }
        }
      }
      if ((uVar13 & 4) == 0) {
        uVar20 = 0;
        uVar10 = 0;
      }
      else {
        if (puVar21[8] != uVar10) {
          param_1[6] = 0x2cbe7970;
          *(undefined2 *)(puVar21 + 1) = 0x3f51;
          uVar3 = uVar14;
          pbVar23 = (byte *)0xfffffffd;
          pbVar6 = pbVar26;
          pbVar25 = pbVar16;
          break;
        }
        uVar20 = 0;
        uVar10 = uVar20;
      }
    }
code_r0x0c28df7e:
    *(undefined2 *)(puVar21 + 1) = 0x3f50;
    uVar3 = uVar20;
    pbVar23 = (byte *)0x1;
    pbVar6 = pbVar26;
    pbVar25 = pbVar16;
    break;
  case 0x50:
    pbVar23 = (byte *)0x1;
    pbVar6 = pbVar12;
    break;
  case 0x51:
code_r0x0c28eae6:
    uVar3 = uVar14;
    pbVar23 = (byte *)0xfffffffd;
    pbVar6 = pbVar12;
    pbVar25 = pbVar24;
    break;
  case 0x52:
    goto code_r0x0c28d444;
  default:
    goto code_r0x0c28d444;
  }
code_r0x0c28d8ea:
  *param_1 = pbVar25;
  param_1[1] = pbVar6;
  param_1[3] = pbStack_34;
  param_1[4] = pbStack_40;
  puVar21[0xf] = uVar10;
  puVar21[0x10] = uVar3;
  pbVar24 = (byte *)param_1[4];
  if (puVar21[0xb] == 0) {
    if (pbVar24 == pbStack_38) {
      iVar19 = (int)pbVar11 - param_1[1];
      param_1[2] = param_1[2] + iVar19;
      iVar15 = 0;
      goto code_r0x0c28d970;
    }
    if ((*(ushort *)(puVar21 + 1) < 0x3f51) &&
       ((*(ushort *)(puVar21 + 1) < 0x3f4e || (param_2 != 4)))) goto code_r0x0c28d91e;
  }
  else {
code_r0x0c28d91e:
    iVar15 = FUN_0c28cfd8(param_1,param_1[3],(int)pbStack_38 - (int)pbVar24);
    if (iVar15 != 0) {
      *(undefined2 *)(puVar21 + 1) = 0x3f52;
code_r0x0c28d444:
      return (byte *)0xfffffffc;
    }
    pbVar24 = (byte *)param_1[4];
  }
  iVar19 = (int)pbVar11 - param_1[1];
  param_1[2] = param_1[2] + iVar19;
  iVar15 = (int)pbStack_38 - (int)pbVar24;
  param_1[5] = param_1[5] + iVar15;
  puVar21[8] = puVar21[8] + iVar15;
  if (((int)(puVar21[3] << 0x1d) < 0) && (iVar15 != 0)) {
    if (puVar21[5] == 0) {
      uVar4 = FUN_0c2895e0(puVar21[7],pbVar24 + (param_1[3] - (int)pbStack_38));
    }
    else {
      uVar4 = FUN_0c289ab0();
    }
    puVar21[7] = uVar4;
    param_1[0xc] = uVar4;
  }
code_r0x0c28d970:
  iVar17 = puVar21[2];
  if (iVar17 != 0) {
    iVar17 = 1;
  }
  sVar1 = *(short *)(puVar21 + 1);
  iVar17 = puVar21[0x10] + iVar17 * 0x40;
  if (sVar1 == 0x3f3f) {
    iVar17 = iVar17 + 0x80;
  }
  else if (sVar1 == 0x3f47) {
    iVar17 = iVar17 + 0x100;
  }
  else {
    iVar17 = iVar17 + (uint)(sVar1 == 0x3f42) * 0x100;
  }
  param_1[0xb] = iVar17;
  if ((iVar19 != 0 || iVar15 != 0) && (param_2 != 4)) {
    return pbVar23;
  }
  if (pbVar23 == (byte *)0x0) {
    pbVar23 = (byte *)0xfffffffb;
  }
  return pbVar23;
  while (pbVar26 < pbVar12) {
code_r0x0c28e24e:
    pbVar25 = pbVar25 + 1;
    bVar22 = *pbVar25;
    pbVar26 = pbVar26 + 1;
    if (bVar22 == 0) goto code_r0x0c28e25a;
  }
code_r0x0c28e27a:
  pbVar23 = (byte *)(puVar21[5] & 0x200);
  if ((pbVar23 != (byte *)0x0) && (pbVar23 = (byte *)(puVar21[3] & 4), pbVar23 != (byte *)0x0))
  goto code_r0x0c28e28e;
code_r0x0c28e946:
  uVar3 = uVar14;
  pbVar6 = pbVar12 + -(int)pbVar26;
  pbVar25 = pbVar24 + (int)pbVar26;
  goto code_r0x0c28d8ea;
code_r0x0c28e25a:
  uVar20 = puVar21[5];
  if (((int)(uVar20 << 0x16) < 0) && ((int)(puVar21[3] << 0x1d) < 0)) {
    bVar22 = 0;
code_r0x0c28e28e:
    uVar4 = FUN_0c289ab0(puVar21[7],pbVar24,pbVar26);
    pbVar12 = pbVar12 + -(int)pbVar26;
    puVar21[7] = uVar4;
    pbVar24 = pbVar24 + (int)pbVar26;
    if (bVar22 == 0) {
      uVar20 = puVar21[5];
      goto code_r0x0c28dd1c;
    }
code_r0x0c28e058:
    uVar3 = uVar14;
    pbVar23 = (byte *)0x0;
    pbVar6 = pbVar12;
    pbVar25 = pbVar24;
  }
  else {
    pbVar12 = pbVar12 + -(int)pbVar26;
    pbVar24 = pbVar24 + (int)pbVar26;
code_r0x0c28dd1c:
    puVar21[0x11] = 0;
    *(undefined2 *)(puVar21 + 1) = 0x3f3b;
code_r0x0c28dcca:
    if ((uVar20 & 0x1000) == 0) {
      if (puVar21[9] != 0) {
        *(undefined4 *)(puVar21[9] + 0x24) = 0;
        uVar20 = puVar21[5];
      }
      goto code_r0x0c28dcda;
    }
    uVar3 = uVar14;
    pbVar23 = pbVar12;
    pbVar6 = pbVar12;
    pbVar25 = pbVar24;
    if (pbVar12 != (byte *)0x0) {
      pbVar16 = pbVar12 + -1 + (int)pbVar24;
      iVar15 = puVar21[9];
      pbVar25 = pbVar24 + -1;
      do {
        bVar22 = pbVar25[1];
        pbVar23 = pbVar25 + 1;
        pbVar26 = pbVar25;
        while( true ) {
          pbVar25 = pbVar23;
          pbVar26 = pbVar26 + (2 - (int)pbVar24);
          if (iVar15 == 0) {
            if (bVar22 == 0) goto code_r0x0c28e18c;
            if (pbVar25 == pbVar16) goto code_r0x0c28e1ac;
            pbVar25 = pbVar26 + -1 + (int)pbVar24;
            goto code_r0x0c28e180;
          }
          iVar19 = *(int *)(iVar15 + 0x24);
          if ((iVar19 == 0) || (uVar20 = puVar21[0x11], *(uint *)(iVar15 + 0x28) <= uVar20)) break;
          puVar21[0x11] = uVar20 + 1;
          *(byte *)(iVar19 + uVar20) = bVar22;
          if (bVar22 == 0) goto code_r0x0c28e18c;
          if (pbVar25 == pbVar16) goto code_r0x0c28e1ac;
          iVar15 = puVar21[9];
          bVar22 = pbVar25[1];
          pbVar23 = pbVar25 + 1;
          pbVar26 = pbVar25;
        }
        if (bVar22 == 0) goto code_r0x0c28e18c;
      } while (pbVar25 != pbVar16);
      goto code_r0x0c28e1ac;
    }
  }
  goto code_r0x0c28d8ea;
  while (pbVar26 < pbVar12) {
code_r0x0c28e180:
    pbVar25 = pbVar25 + 1;
    bVar22 = *pbVar25;
    pbVar26 = pbVar26 + 1;
    if (bVar22 == 0) goto code_r0x0c28e18c;
  }
code_r0x0c28e1ac:
  pbVar23 = (byte *)(puVar21[5] & 0x200);
  if ((pbVar23 != (byte *)0x0) && (pbVar23 = (byte *)(puVar21[3] & 4), pbVar23 != (byte *)0x0)) {
code_r0x0c28e1c0:
    uVar4 = FUN_0c289ab0(puVar21[7],pbVar24,pbVar26);
    pbVar12 = pbVar12 + -(int)pbVar26;
    puVar21[7] = uVar4;
    pbVar24 = pbVar24 + (int)pbVar26;
    if (bVar22 != 0) goto code_r0x0c28e058;
    uVar20 = puVar21[5];
    goto code_r0x0c28dcda;
  }
  goto code_r0x0c28e946;
code_r0x0c28e18c:
  uVar20 = puVar21[5];
  if (((int)(uVar20 << 0x16) < 0) && ((int)(puVar21[3] << 0x1d) < 0)) {
    bVar22 = 0;
    goto code_r0x0c28e1c0;
  }
  pbVar12 = pbVar12 + -(int)pbVar26;
  pbVar24 = pbVar24 + (int)pbVar26;
code_r0x0c28dcda:
  *(undefined2 *)(puVar21 + 1) = 0x3f3c;
code_r0x0c28dce0:
  pbVar26 = pbVar12;
  pbVar16 = pbVar24;
  if (-1 < (int)(uVar20 << 0x16)) goto code_r0x0c28dce6;
  uVar3 = uVar14;
  if (uVar14 < 0x10) {
    pbVar23 = pbVar12;
    pbVar6 = pbVar12;
    pbVar25 = pbVar24;
    if (pbVar12 == (byte *)0x0) goto code_r0x0c28d8ea;
    pbVar16 = pbVar24 + 1;
    uVar3 = uVar14 + 8;
    pbVar26 = pbVar12 + -1;
    uVar10 = uVar10 + ((uint)*pbVar24 << (uVar14 & 0xff));
    if (uVar3 < 0x10) {
      pbVar23 = pbVar26;
      pbVar6 = pbVar26;
      pbVar25 = pbVar16;
      if (pbVar26 == (byte *)0x0) goto code_r0x0c28d8ea;
      uVar10 = uVar10 + ((uint)pbVar24[1] << (uVar3 & 0xff));
      pbVar16 = pbVar24 + 2;
      uVar3 = uVar14 + 0x10;
      pbVar26 = pbVar12 + -2;
    }
  }
  if ((puVar21[3] & 4) == 0) {
    uVar14 = 0;
    uVar10 = 0;
code_r0x0c28dce6:
    if (puVar21[9] != 0) {
      *(uint *)(puVar21[9] + 0x2c) = (uVar20 << 0x16) >> 0x1f;
      *(undefined4 *)(puVar21[9] + 0x30) = 1;
    }
    uVar4 = FUN_0c289ab0(0,0);
code_r0x0c28d588:
    puVar21[7] = uVar4;
    param_1[0xc] = uVar4;
    *(undefined2 *)(puVar21 + 1) = 0x3f3f;
code_r0x0c28d594:
    uVar3 = uVar14;
    pbVar12 = pbVar26;
    pbVar24 = pbVar16;
    if (param_2 - 5U < 2) goto code_r0x0c28e058;
code_r0x0c28d59e:
    if (puVar21[2] != 0) {
      *(undefined2 *)(puVar21 + 1) = 0x3f4e;
      uVar10 = uVar10 >> (uVar3 & 7);
      uVar20 = uVar3 & 0xfffffff8;
      pbVar26 = pbVar12;
      pbVar16 = pbVar24;
      goto code_r0x0c28d5bc;
    }
    pbVar16 = pbVar24;
    if (uVar3 < 3) {
      if (pbVar12 != (byte *)0x0) {
        pbVar16 = pbVar24 + 1;
        pbVar12 = pbVar12 + -1;
        uVar10 = uVar10 + ((uint)*pbVar24 << (uVar3 & 0xff));
        uVar3 = uVar3 + 8;
        goto code_r0x0c28de9e;
      }
code_r0x0c28e90c:
      pbVar23 = (byte *)0x0;
      pbVar6 = pbVar12;
      pbVar25 = pbVar24;
      goto code_r0x0c28d8ea;
    }
code_r0x0c28de9e:
    puVar21[2] = uVar10 & 1;
    uVar14 = (uVar10 << 0x1d) >> 0x1e;
    if (uVar14 == 2) {
      uVar10 = uVar10 >> 3;
      uVar14 = uVar3 - 3;
      *(undefined2 *)(puVar21 + 1) = 0x3f44;
code_r0x0c28de06:
      pbVar24 = pbVar16;
      uVar3 = uVar14;
      pbVar6 = pbVar12;
      if (uVar14 < 0xe) {
        pbVar23 = pbVar12;
        pbVar25 = pbVar16;
        if (pbVar12 == (byte *)0x0) goto code_r0x0c28d8ea;
        pbVar24 = pbVar16 + 1;
        uVar3 = uVar14 + 8;
        pbVar6 = pbVar12 + -1;
        uVar10 = uVar10 + ((uint)*pbVar16 << (uVar14 & 0xff));
        if (uVar3 < 0xe) {
          pbVar23 = pbVar6;
          pbVar25 = pbVar24;
          if (pbVar6 == (byte *)0x0) goto code_r0x0c28d8ea;
          uVar10 = uVar10 + ((uint)pbVar16[1] << (uVar3 & 0xff));
          pbVar24 = pbVar16 + 2;
          uVar3 = uVar14 + 0x10;
          pbVar6 = pbVar12 + -2;
        }
      }
      uVar18 = (uVar10 & 0x1f) + 0x101;
      uVar20 = ((uVar10 << 0x16) >> 0x1b) + 1;
      uVar13 = ((uVar10 << 0x12) >> 0x1c) + 4;
      uVar14 = uVar3 - 0xe;
      puVar21[0x19] = uVar18;
      puVar21[0x1a] = uVar20;
      puVar21[0x18] = uVar13;
      uVar10 = uVar10 >> 0xe;
      if ((uVar18 < 0x11f) && (uVar20 < 0x1f)) {
        uVar20 = 0;
        *(undefined2 *)(puVar21 + 1) = 0x3f45;
        puVar21[0x1b] = 0;
        pbVar12 = pbVar6;
code_r0x0c28da0a:
        puVar5 = (ushort *)((uVar20 + 0x7fffffff) * 2 + 0x2cd95df0);
        pbVar25 = pbVar24;
        do {
          uVar20 = uVar20 + 1;
          pbVar24 = pbVar25;
          if (uVar14 < 3) {
            uVar3 = uVar14;
            pbVar23 = pbVar12;
            pbVar6 = pbVar12;
            if (pbVar12 == (byte *)0x0) goto code_r0x0c28d8ea;
            pbVar24 = pbVar25 + 1;
            pbVar12 = pbVar12 + -1;
            uVar10 = uVar10 + ((uint)*pbVar25 << (uVar14 & 0xff));
            uVar14 = uVar14 + 8;
          }
          puVar21[0x1b] = uVar20;
          puVar5 = puVar5 + 1;
          *(ushort *)((int)puVar21 + (uint)*puVar5 * 2 + 0x74) = (ushort)uVar10 & 7;
          uVar14 = uVar14 - 3;
          uVar10 = uVar10 >> 3;
          uVar3 = uVar13;
          pbVar25 = pbVar24;
        } while (uVar13 != uVar20);
code_r0x0c28e668:
        if (uVar3 < 0x13) {
          puVar5 = (ushort *)((uVar3 + 0x7fffffff) * 2 + 0x2cd95df0);
          do {
            puVar5 = puVar5 + 1;
            *(undefined2 *)((int)puVar21 + (*puVar5 + 0x38) * 2 + 4) = 0;
          } while (puVar5 != (ushort *)0x2cd95e14);
          puVar21[0x1b] = 0x13;
        }
        puVar21[0x16] = 7;
        puVar21[0x1c] = puVar21 + 0x14d;
        puVar21[0x14] = puVar21 + 0x14d;
        iVar15 = FUN_0c28ec44(0,puVar21 + 0x1d,0x13,puVar21 + 0x1c,puVar21 + 0x16,puVar21 + 0xbd);
        uVar3 = uVar14;
        if (iVar15 == 0) {
          puVar21[0x1b] = 0;
          *(undefined2 *)(puVar21 + 1) = 0x3f46;
          iVar15 = puVar21[0x19];
          uVar13 = iVar15 + puVar21[0x1a];
          uVar20 = 0;
          if (uVar13 != 0) {
code_r0x0c28dab8:
            uVar18 = ~(-1 << (puVar21[0x16] & 0xff));
            iVar19 = puVar21[0x14];
            do {
              iVar17 = iVar19 + (uVar10 & uVar18) * 4;
              uVar27 = (uint)*(byte *)(iVar17 + 1);
              uVar2 = *(ushort *)(iVar17 + 2);
              if (uVar14 < uVar27) {
                pbVar25 = pbVar24;
                if (pbVar12 == (byte *)0x0) goto code_r0x0c28e058;
                while( true ) {
                  pbVar24 = pbVar25 + 1;
                  pbVar12 = pbVar12 + -1;
                  uVar10 = uVar10 + ((uint)*pbVar25 << (uVar14 & 0xff));
                  iVar17 = iVar19 + (uVar10 & uVar18) * 4;
                  uVar27 = (uint)*(byte *)(iVar17 + 1);
                  uVar14 = uVar14 + 8;
                  uVar2 = *(ushort *)(iVar17 + 2);
                  if (uVar27 <= uVar14) break;
                  uVar3 = uVar14;
                  pbVar23 = pbVar12;
                  pbVar6 = pbVar12;
                  pbVar25 = pbVar24;
                  if (pbVar12 == (byte *)0x0) goto code_r0x0c28d8ea;
                }
              }
              if (0xf < uVar2) {
                if (uVar2 == 0x10) {
                  for (; uVar14 < uVar27 + 2; uVar14 = uVar14 + 8) {
                    uVar3 = uVar14;
                    pbVar23 = pbVar12;
                    pbVar6 = pbVar12;
                    pbVar25 = pbVar24;
                    if (pbVar12 == (byte *)0x0) goto code_r0x0c28d8ea;
                    pbVar12 = pbVar12 + -1;
                    uVar10 = uVar10 + ((uint)*pbVar24 << (uVar14 & 0xff));
                    pbVar24 = pbVar24 + 1;
                  }
                  uVar10 = uVar10 >> uVar27;
                  uVar14 = uVar14 - uVar27;
                  if (uVar20 != 0) {
                    uStack_50 = (uVar10 & 3) + 3;
                    uVar3 = (uint)*(ushort *)((int)puVar21 + uVar20 * 2 + 0x72);
                    uVar14 = uVar14 - 2;
                    uVar10 = uVar10 >> 2;
                    goto code_r0x0c28e384;
                  }
                }
                else {
                  if (uVar2 == 0x11) {
                    for (; uVar14 < uVar27 + 3; uVar14 = uVar14 + 8) {
                      uVar3 = uVar14;
                      pbVar23 = pbVar12;
                      pbVar6 = pbVar12;
                      pbVar25 = pbVar24;
                      if (pbVar12 == (byte *)0x0) goto code_r0x0c28d8ea;
                      pbVar12 = pbVar12 + -1;
                      uVar10 = uVar10 + ((uint)*pbVar24 << (uVar14 & 0xff));
                      pbVar24 = pbVar24 + 1;
                    }
                    uStack_50 = (uVar10 >> uVar27 & 7) + 3;
                    uVar3 = 0;
                    uVar14 = (uVar14 - uVar27) - 3;
                    uVar10 = (uVar10 >> uVar27) >> 3;
                  }
                  else {
                    for (; uVar14 < uVar27 + 7; uVar14 = uVar14 + 8) {
                      uVar3 = uVar14;
                      pbVar23 = pbVar12;
                      pbVar6 = pbVar12;
                      pbVar25 = pbVar24;
                      if (pbVar12 == (byte *)0x0) goto code_r0x0c28d8ea;
                      pbVar12 = pbVar12 + -1;
                      uVar10 = uVar10 + ((uint)*pbVar24 << (uVar14 & 0xff));
                      pbVar24 = pbVar24 + 1;
                    }
                    uVar3 = 0;
                    uStack_50 = (uVar10 >> uVar27 & 0x7f) + 0xb;
                    uVar14 = (uVar14 - uVar27) - 7;
                    uVar10 = (uVar10 >> uVar27) >> 7;
                  }
code_r0x0c28e384:
                  if (uVar20 + uStack_50 <= uVar13) {
                    iVar17 = puVar21[0x1b];
                    puVar7 = (uint *)((int)puVar21 + (iVar17 + 0x3a) * 2);
                    puVar8 = puVar7;
                    do {
                      puVar9 = puVar8 + 1;
                      *puVar8 = uVar3 | uVar3 << 0x10;
                      puVar8 = puVar9;
                    } while (puVar7 + (uStack_50 >> 1) != puVar9);
                    if ((int)(uStack_50 << 0x1f) < 0) {
                      *(short *)((int)puVar21 + ((uStack_50 & 0xfffffffe) + iVar17) * 2 + 0x74) =
                           (short)uVar3;
                    }
                    uStack_50 = iVar17 + uStack_50;
                    puVar21[0x1b] = uStack_50;
                    goto code_r0x0c28db20;
                  }
                }
                param_1[6] = 0x2cbe7988;
                *(undefined2 *)(puVar21 + 1) = 0x3f51;
                uVar3 = uVar14;
                pbVar23 = (byte *)0xfffffffd;
                pbVar6 = pbVar12;
                pbVar25 = pbVar24;
                goto code_r0x0c28d8ea;
              }
              uVar10 = uVar10 >> uVar27;
              uVar14 = uVar14 - uVar27;
              uStack_50 = uVar20 + 1;
              puVar21[0x1b] = uStack_50;
              *(ushort *)((int)puVar21 + uVar20 * 2 + 0x74) = uVar2;
code_r0x0c28db20:
              uVar20 = uStack_50;
            } while (uStack_50 < uVar13);
code_r0x0c28db26:
            uVar3 = uVar14;
            if (*(short *)(puVar21 + 1) == 0x3f51) goto code_r0x0c28eae6;
          }
          if (*(short *)(puVar21 + 0x9d) == 0) {
            param_1[6] = 0x2cbe78fc;
            *(undefined2 *)(puVar21 + 1) = 0x3f51;
          }
          else {
            puVar21[0x16] = 9;
            puVar21[0x1c] = puVar21 + 0x14d;
            puVar21[0x14] = puVar21 + 0x14d;
            iVar15 = FUN_0c28ec44(1,puVar21 + 0x1d,iVar15,puVar21 + 0x1c,puVar21 + 0x16,
                                  puVar21 + 0xbd);
            if (iVar15 == 0) {
              puVar21[0x17] = 6;
              puVar21[0x15] = puVar21[0x1c];
              iVar15 = FUN_0c28ec44(2,(int)(puVar21 + 0x1d) + puVar21[0x19] * 2,puVar21[0x1a],
                                    puVar21 + 0x1c,puVar21 + 0x17,puVar21 + 0xbd);
              if (iVar15 == 0) {
                *(undefined2 *)(puVar21 + 1) = 0x3f47;
                pbVar25 = pbVar24;
                if (param_2 != 6) goto code_r0x0c28d742;
                goto code_r0x0c28e90c;
              }
              param_1[6] = 0x2cbe7940;
              *(undefined2 *)(puVar21 + 1) = 0x3f51;
            }
            else {
              param_1[6] = 0x2cbe7924;
              *(undefined2 *)(puVar21 + 1) = 0x3f51;
            }
          }
          goto code_r0x0c28db4a;
        }
        param_1[6] = 0x2cbe78e0;
        *(undefined2 *)(puVar21 + 1) = 0x3f51;
        pbVar23 = (byte *)0xfffffffd;
        pbVar6 = pbVar12;
        pbVar25 = pbVar24;
      }
      else {
        param_1[6] = 0x2cbe78bc;
        *(undefined2 *)(puVar21 + 1) = 0x3f51;
        uVar3 = uVar14;
        pbVar23 = (byte *)0xfffffffd;
        pbVar25 = pbVar24;
      }
      goto code_r0x0c28d8ea;
    }
    pbVar6 = pbVar12;
    pbVar25 = pbVar16;
    if (uVar14 == 3) {
      param_1[6] = 0x2cbe7888;
      uVar10 = uVar10 >> 3;
      *(undefined2 *)(puVar21 + 1) = 0x3f51;
      uVar3 = uVar3 - 3;
      pbVar23 = (byte *)0xfffffffd;
      goto code_r0x0c28d8ea;
    }
    if (uVar14 == 1) {
      puVar21[0x16] = 9;
      puVar21[0x17] = 5;
      *(undefined2 *)(puVar21 + 1) = 0x3f47;
      puVar21[0x14] = 0x2cd955f0;
      puVar21[0x15] = 0x2cd95570;
      if (param_2 != 6) {
        uVar10 = uVar10 >> 3;
        uVar3 = uVar3 - 3;
code_r0x0c28d742:
        do {
          *(undefined2 *)(puVar21 + 1) = 0x3f48;
          pbVar24 = pbVar25;
code_r0x0c28d748:
          if (pbVar12 < (byte *)0x6) {
            puVar21[0x6f2] = 0;
            iVar15 = puVar21[0x14];
            uVar20 = -1 << (puVar21[0x16] & 0xff);
            uVar14 = uVar10 & ~uVar20;
            uVar20 = ~uVar20;
            goto code_r0x0c28d8ce;
          }
          if ((byte *)0x101 < pbStack_40) {
            *param_1 = pbVar24;
            param_1[1] = pbVar12;
            param_1[3] = pbStack_34;
            param_1[4] = pbStack_40;
            puVar21[0xf] = uVar10;
            puVar21[0x10] = uVar3;
            FUN_0c28c9d4(param_1,pbStack_38);
            pbVar16 = (byte *)*param_1;
            pbVar12 = (byte *)param_1[1];
            pbStack_34 = (byte *)param_1[3];
            pbStack_40 = (byte *)param_1[4];
            uVar20 = (uint)*(ushort *)(puVar21 + 1);
            uVar10 = puVar21[0xf];
            uVar14 = puVar21[0x10];
            uVar3 = uVar14;
            pbVar25 = pbVar16;
            if (uVar20 != 0x3f3f) goto code_r0x0c28d78e;
            puVar21[0x6f2] = 0xffffffff;
            pbVar26 = pbVar12;
            goto code_r0x0c28d594;
          }
          puVar21[0x6f2] = 0;
          iVar15 = puVar21[0x14];
          uVar20 = -1 << (puVar21[0x16] & 0xff);
          uVar14 = uVar10 & ~uVar20;
          iVar19 = iVar15 + uVar14 * 4;
          bVar22 = *(byte *)(iVar15 + uVar14 * 4);
          uVar14 = (uint)*(byte *)(iVar19 + 1);
          uVar20 = ~uVar20;
          uVar2 = *(ushort *)(iVar19 + 2);
          pbVar25 = pbVar24;
          if (uVar3 < uVar14) {
            while( true ) {
              pbVar24 = pbVar25 + 1;
              pbVar12 = pbVar12 + -1;
              uVar10 = uVar10 + ((uint)*pbVar25 << (uVar3 & 0xff));
              uVar3 = uVar3 + 8;
              uVar14 = uVar10 & uVar20;
code_r0x0c28d8ce:
              iVar19 = iVar15 + uVar14 * 4;
              bVar22 = *(byte *)(iVar15 + uVar14 * 4);
              uVar14 = (uint)*(byte *)(iVar19 + 1);
              uVar2 = *(ushort *)(iVar19 + 2);
              if (uVar14 <= uVar3) break;
              pbVar23 = pbVar12;
              pbVar6 = pbVar12;
              pbVar25 = pbVar24;
              if (pbVar12 == (byte *)0x0) goto code_r0x0c28d8ea;
            }
          }
          uVar20 = (uint)bVar22;
          uVar13 = (uint)uVar2;
          if (uVar20 == 0) {
            puVar21[0x6f2] = uVar14;
            uVar10 = uVar10 >> uVar14;
            puVar21[0x11] = uVar13;
            uVar14 = uVar3 - uVar14;
code_r0x0c28e416:
            *(undefined2 *)(puVar21 + 1) = 0x3f4d;
code_r0x0c28e006:
            if (pbStack_40 == (byte *)0x0) goto code_r0x0c28e058;
            pbStack_40 = pbStack_40 + -1;
            *pbStack_34 = (byte)puVar21[0x11];
            *(undefined2 *)(puVar21 + 1) = 0x3f48;
            uVar3 = uVar14;
            pbStack_34 = pbStack_34 + 1;
            goto code_r0x0c28d748;
          }
          if (uVar20 < 0x10) {
            uVar20 = -1 << (uVar20 + uVar14 & 0xff);
            iVar19 = ((uVar10 & ~uVar20) >> uVar14) + uVar13;
            iVar17 = iVar15 + iVar19 * 4;
            uVar18 = (uint)*(byte *)(iVar17 + 1);
            bVar22 = *(byte *)(iVar15 + iVar19 * 4);
            uVar2 = *(ushort *)(iVar17 + 2);
            uVar27 = uVar18 + uVar14;
            pbVar25 = pbVar24;
            if (uVar3 < uVar27) {
              do {
                pbVar23 = pbVar12;
                pbVar6 = pbVar12;
                if (pbVar12 == (byte *)0x0) goto code_r0x0c28d8ea;
                pbVar24 = pbVar25 + 1;
                pbVar12 = pbVar12 + -1;
                uVar10 = uVar10 + ((uint)*pbVar25 << (uVar3 & 0xff));
                iVar19 = ((~uVar20 & uVar10) >> uVar14) + uVar13;
                iVar17 = iVar15 + iVar19 * 4;
                uVar18 = (uint)*(byte *)(iVar17 + 1);
                uVar2 = *(ushort *)(iVar17 + 2);
                uVar3 = uVar3 + 8;
                uVar27 = uVar18 + uVar14;
                bVar22 = *(byte *)(iVar15 + iVar19 * 4);
                pbVar25 = pbVar24;
              } while (uVar3 < uVar27);
            }
            uVar20 = (uint)bVar22;
            puVar21[0x6f2] = uVar27;
            uVar10 = (uVar10 >> uVar14) >> uVar18;
            puVar21[0x11] = (uint)uVar2;
            uVar14 = (uVar3 - uVar14) - uVar18;
            if (uVar20 != 0) goto code_r0x0c28e0e6;
            goto code_r0x0c28e416;
          }
          puVar21[0x6f2] = uVar14;
          uVar10 = uVar10 >> uVar14;
          puVar21[0x11] = uVar13;
          uVar14 = uVar3 - uVar14;
code_r0x0c28e0e6:
          if ((int)(uVar20 << 0x1a) < 0) goto code_r0x0c28e0ec;
          if ((int)(uVar20 << 0x19) < 0) {
            param_1[6] = 0x2cbe77f4;
            *(undefined2 *)(puVar21 + 1) = 0x3f51;
            uVar3 = uVar14;
            pbVar23 = (byte *)0xfffffffd;
            pbVar6 = pbVar12;
            pbVar25 = pbVar24;
            goto code_r0x0c28d8ea;
          }
          uVar20 = uVar20 & 0xf;
          puVar21[0x13] = uVar20;
          *(undefined2 *)(puVar21 + 1) = 0x3f49;
code_r0x0c28d7e6:
          if (uVar20 == 0) {
            iVar15 = puVar21[0x11];
          }
          else {
            for (; uVar14 < uVar20; uVar14 = uVar14 + 8) {
              uVar3 = uVar14;
              pbVar23 = pbVar12;
              pbVar6 = pbVar12;
              pbVar25 = pbVar24;
              if (pbVar12 == (byte *)0x0) goto code_r0x0c28d8ea;
              pbVar12 = pbVar12 + -1;
              uVar10 = uVar10 + ((uint)*pbVar24 << (uVar14 & 0xff));
              pbVar24 = pbVar24 + 1;
            }
            iVar15 = (uVar10 & ~(-1 << (uVar20 & 0xff))) + puVar21[0x11];
            puVar21[0x11] = iVar15;
            uVar14 = uVar14 - uVar20;
            uVar10 = uVar10 >> (uVar20 & 0xff);
            puVar21[0x6f2] = puVar21[0x6f2] + uVar20;
          }
          puVar21[0x6f3] = iVar15;
          *(undefined2 *)(puVar21 + 1) = 0x3f4a;
code_r0x0c28d7fc:
          iVar19 = puVar21[0x15];
          uVar18 = -1 << (puVar21[0x17] & 0xff);
          uVar20 = uVar10 & ~uVar18;
          iVar15 = iVar19 + uVar20 * 4;
          bVar22 = *(byte *)(iVar19 + uVar20 * 4);
          uVar13 = (uint)*(byte *)(iVar15 + 1);
          uVar2 = *(ushort *)(iVar15 + 2);
          pbVar25 = pbVar24;
          if (uVar14 < uVar13) {
            do {
              uVar3 = uVar14;
              pbVar23 = pbVar12;
              pbVar6 = pbVar12;
              if (pbVar12 == (byte *)0x0) goto code_r0x0c28d8ea;
              pbVar24 = pbVar25 + 1;
              pbVar12 = pbVar12 + -1;
              uVar10 = uVar10 + ((uint)*pbVar25 << (uVar14 & 0xff));
              uVar20 = ~uVar18 & uVar10;
              iVar15 = iVar19 + uVar20 * 4;
              bVar22 = *(byte *)(iVar19 + uVar20 * 4);
              uVar13 = (uint)*(byte *)(iVar15 + 1);
              uVar14 = uVar14 + 8;
              uVar2 = *(ushort *)(iVar15 + 2);
              pbVar25 = pbVar24;
            } while (uVar14 < uVar13);
          }
          uVar20 = (uint)bVar22;
          if (uVar20 < 0x10) {
            uVar18 = -1 << (uVar20 + uVar13 & 0xff);
            uVar20 = uVar10 & ~uVar18;
            while( true ) {
              iVar15 = (uVar20 >> uVar13) + (uint)uVar2;
              iVar17 = iVar19 + iVar15 * 4;
              uVar3 = (uint)*(byte *)(iVar17 + 1);
              uVar27 = (uint)*(ushort *)(iVar17 + 2);
              uVar20 = (uint)*(byte *)(iVar19 + iVar15 * 4);
              if (uVar3 + uVar13 <= uVar14) break;
              uVar3 = uVar14;
              pbVar23 = pbVar12;
              pbVar6 = pbVar12;
              pbVar25 = pbVar24;
              if (pbVar12 == (byte *)0x0) goto code_r0x0c28d8ea;
              pbVar12 = pbVar12 + -1;
              uVar10 = uVar10 + ((uint)*pbVar24 << (uVar14 & 0xff));
              uVar20 = ~uVar18 & uVar10;
              uVar14 = uVar14 + 8;
              pbVar24 = pbVar24 + 1;
            }
            uVar10 = uVar10 >> uVar13;
            uVar14 = uVar14 - uVar13;
            iVar15 = uVar13 + puVar21[0x6f2];
          }
          else {
            iVar15 = puVar21[0x6f2];
            uVar3 = uVar13;
            uVar27 = (uint)uVar2;
          }
          puVar21[0x6f2] = iVar15 + uVar3;
          uVar14 = uVar14 - uVar3;
          uVar10 = uVar10 >> uVar3;
          if ((int)(uVar20 << 0x19) < 0) {
            param_1[6] = 0x2cbe77dc;
            *(undefined2 *)(puVar21 + 1) = 0x3f51;
            uVar3 = uVar14;
            pbVar23 = (byte *)0xfffffffd;
            pbVar6 = pbVar12;
            pbVar25 = pbVar24;
            goto code_r0x0c28d8ea;
          }
          uVar20 = uVar20 & 0xf;
          puVar21[0x12] = uVar27;
          puVar21[0x13] = uVar20;
          *(undefined2 *)(puVar21 + 1) = 0x3f4b;
code_r0x0c28d796:
          if (uVar20 != 0) {
            for (; uVar14 < uVar20; uVar14 = uVar14 + 8) {
              uVar3 = uVar14;
              pbVar23 = pbVar12;
              pbVar6 = pbVar12;
              pbVar25 = pbVar24;
              if (pbVar12 == (byte *)0x0) goto code_r0x0c28d8ea;
              pbVar12 = pbVar12 + -1;
              uVar10 = uVar10 + ((uint)*pbVar24 << (uVar14 & 0xff));
              pbVar24 = pbVar24 + 1;
            }
            puVar21[0x12] = puVar21[0x12] + (uVar10 & ~(-1 << (uVar20 & 0xff)));
            uVar14 = uVar14 - uVar20;
            uVar10 = uVar10 >> (uVar20 & 0xff);
            puVar21[0x6f2] = puVar21[0x6f2] + uVar20;
          }
          *(undefined2 *)(puVar21 + 1) = 0x3f4c;
          uVar3 = uVar14;
          pbVar25 = pbVar24;
code_r0x0c28d7a2:
          pbVar6 = pbVar12;
          if (pbStack_40 == (byte *)0x0) {
            pbVar23 = (byte *)0x0;
            goto code_r0x0c28d8ea;
          }
          uVar14 = puVar21[0x12];
          if ((uint)((int)pbStack_38 - (int)pbStack_40) < uVar14) {
            pbVar24 = pbStack_40 + uVar14 + -(int)pbStack_38;
            if (((byte *)puVar21[0xc] < pbVar24) && (puVar21[0x6f1] != 0)) {
              param_1[6] = 0x2cbe77bc;
              *(undefined2 *)(puVar21 + 1) = 0x3f51;
              pbVar23 = (byte *)0xfffffffd;
              goto code_r0x0c28d8ea;
            }
            pbVar16 = (byte *)puVar21[0x11];
            pbVar26 = (byte *)puVar21[0xd];
            if (pbVar26 < pbVar24) {
              pbVar24 = pbVar24 + -(int)pbVar26;
              pbVar26 = pbVar26 + puVar21[0xb];
            }
            if (pbVar16 <= pbVar24) {
              pbVar24 = pbVar16;
            }
            pbVar26 = pbVar26 + (int)(pbStack_38 + (puVar21[0xe] - (int)(pbStack_40 + uVar14)));
          }
          else {
            pbVar26 = pbStack_34 + -uVar14;
            pbVar24 = (byte *)puVar21[0x11];
            pbVar16 = pbVar24;
          }
          pbVar23 = pbStack_40;
          if (pbVar24 <= pbStack_40) {
            pbVar23 = pbVar24;
          }
          pbStack_40 = pbStack_40 + -(int)pbVar23;
          puVar21[0x11] = (int)pbVar16 - (int)pbVar23;
          pbVar24 = pbVar26 + 1;
          if ((pbVar23 + -1 < (byte *)0x6) || ((uint)((int)pbStack_34 - (int)pbVar24) < 3)) {
            pbVar16 = pbStack_34 + -1;
            while( true ) {
              pbVar16 = pbVar16 + 1;
              *pbVar16 = pbVar24[-1];
              if (pbVar26 + (int)pbVar23 == pbVar24) break;
              pbVar24 = pbVar24 + 1;
            }
          }
          else {
            uVar20 = 0;
            uVar14 = ((uint)(pbVar23 + -4) >> 2) + 1;
            pbVar24 = pbVar26;
            pbVar16 = pbStack_34;
            do {
              uVar20 = uVar20 + 1;
              *(undefined4 *)pbVar16 = *(undefined4 *)pbVar24;
              pbVar24 = pbVar24 + 4;
              pbVar16 = pbVar16 + 4;
            } while (uVar20 < uVar14);
            if (((pbVar23 != (byte *)(uVar14 * 4)) &&
                (pbStack_34[uVar14 * 4] = pbVar26[uVar14 * 4], pbVar23 + uVar14 * -4 != (byte *)0x1)
                ) && (pbStack_34[uVar14 * 4 + 1] = pbVar26[uVar14 * 4 + 1],
                     pbVar23 + uVar14 * -4 != (byte *)0x2)) {
              pbStack_34[uVar14 * 4 + 2] = pbVar26[uVar14 * 4 + 2];
            }
          }
          pbStack_34 = pbStack_34 + (int)pbVar23;
          if (puVar21[0x11] != 0) {
            uVar20 = (uint)*(ushort *)(puVar21 + 1);
            goto code_r0x0c28d78e;
          }
        } while( true );
      }
      uVar10 = uVar10 >> 3;
      uVar3 = uVar3 - 3;
      pbVar23 = (byte *)0x0;
      goto code_r0x0c28d8ea;
    }
    uVar10 = uVar10 >> 3;
    uVar14 = uVar3 - 3;
    *(undefined2 *)(puVar21 + 1) = 0x3f41;
    pbVar24 = pbVar16;
code_r0x0c28dec4:
    uVar20 = uVar14 & 0xfffffff8;
    uVar10 = uVar10 >> (uVar14 & 7);
    if (uVar20 < 0x20) {
      uVar3 = uVar20;
      pbVar23 = pbVar12;
      pbVar6 = pbVar12;
      pbVar25 = pbVar24;
      if (pbVar12 == (byte *)0x0) goto code_r0x0c28d8ea;
      uVar3 = uVar20 + 8;
      pbVar23 = pbVar12 + -1;
      uVar10 = uVar10 + ((uint)*pbVar24 << (uVar14 & 0xf8));
      if (uVar3 < 0x20) {
        pbVar6 = pbVar23;
        pbVar25 = pbVar24 + 1;
        if (pbVar23 == (byte *)0x0) goto code_r0x0c28d8ea;
        uVar14 = uVar20 + 0x10;
        uVar10 = uVar10 + ((uint)pbVar24[1] << (uVar3 & 0xff));
        pbVar23 = pbVar12 + -2;
        if (uVar14 < 0x20) {
          uVar3 = uVar14;
          pbVar6 = pbVar23;
          pbVar25 = pbVar24 + 2;
          if (pbVar23 == (byte *)0x0) goto code_r0x0c28d8ea;
          uVar3 = uVar20 + 0x18;
          uVar10 = uVar10 + ((uint)pbVar24[2] << (uVar14 & 0xff));
          pbVar23 = pbVar12 + -3;
          if (uVar3 < 0x20) {
            pbVar6 = pbVar23;
            pbVar25 = pbVar24 + 3;
            if (pbVar23 == (byte *)0x0) goto code_r0x0c28d8ea;
            uVar20 = 0x20;
            uVar10 = uVar10 + ((uint)pbVar24[3] << (uVar3 & 0xff));
            pbVar24 = pbVar24 + 4;
            pbVar12 = pbVar12 + -4;
          }
          else {
            uVar20 = 0x20;
            pbVar24 = pbVar24 + 3;
            pbVar12 = pbVar23;
          }
        }
        else {
          uVar20 = 0x20;
          pbVar24 = pbVar24 + 2;
          pbVar12 = pbVar23;
        }
      }
      else {
        uVar20 = 0x20;
        pbVar24 = pbVar24 + 1;
        pbVar12 = pbVar23;
      }
    }
    pbVar23 = (byte *)(uVar10 & 0xffff);
    pbVar6 = pbVar12;
    pbVar25 = pbVar24;
    if (pbVar23 != (byte *)(uVar10 >> 0x10 ^ 0xffff)) {
      param_1[6] = 0x2cbe789c;
      *(undefined2 *)(puVar21 + 1) = 0x3f51;
      uVar3 = uVar20;
      pbVar23 = (byte *)0xfffffffd;
      goto code_r0x0c28d8ea;
    }
    *(undefined2 *)(puVar21 + 1) = 0x3f42;
    puVar21[0x11] = pbVar23;
    if (param_2 == 6) {
      uVar10 = 0;
      uVar3 = uVar10;
      pbVar23 = (byte *)0x0;
      goto code_r0x0c28d8ea;
    }
    uVar14 = 0;
    uVar10 = uVar14;
code_r0x0c28db52:
    *(undefined2 *)(puVar21 + 1) = 0x3f43;
    uVar3 = uVar14;
    pbVar25 = pbVar24;
code_r0x0c28da5e:
    uVar14 = uVar3;
    pbVar16 = pbVar25;
    if (pbVar23 == (byte *)0x0) goto code_r0x0c28e0f4;
    if (pbVar12 <= pbVar23) {
      pbVar23 = pbVar12;
    }
    if (pbStack_40 <= pbVar23) {
      pbVar23 = pbStack_40;
    }
    pbVar6 = pbVar12;
    if (pbVar23 == (byte *)0x0) goto code_r0x0c28d8ea;
    func_0x0c595e30(pbStack_34,pbVar25,pbVar23);
    pbVar12 = pbVar12 + -(int)pbVar23;
    pbStack_40 = pbStack_40 + -(int)pbVar23;
    pbStack_34 = pbStack_34 + (int)pbVar23;
    pbVar25 = pbVar25 + (int)pbVar23;
    puVar21[0x11] = puVar21[0x11] - (int)pbVar23;
    uVar20 = (uint)*(ushort *)(puVar21 + 1);
code_r0x0c28d78e:
    iVar15 = uVar20 - 0x3f00;
    uVar14 = uVar3;
    pbVar24 = pbVar25;
    goto code_r0x0c28d49c;
  }
  if (*(ushort *)(puVar21 + 7) == uVar10) {
    uVar14 = 0;
    uVar10 = uVar14;
    goto code_r0x0c28dce6;
  }
  param_1[6] = 0x2cbe7874;
  *(undefined2 *)(puVar21 + 1) = 0x3f51;
  pbVar23 = (byte *)0xfffffffd;
  pbVar6 = pbVar26;
  pbVar25 = pbVar16;
  goto code_r0x0c28d8ea;
code_r0x0c28e0ec:
  puVar21[0x6f2] = 0xffffffff;
  pbVar16 = pbVar24;
code_r0x0c28e0f4:
  *(undefined2 *)(puVar21 + 1) = 0x3f3f;
  pbVar26 = pbVar12;
  goto code_r0x0c28d594;
}


