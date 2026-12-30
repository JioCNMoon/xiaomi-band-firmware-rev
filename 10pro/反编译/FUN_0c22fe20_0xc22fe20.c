// FUN_0c22fe20 @ 0xc22fe20  (thumb)

/* WARNING: Type propagation algorithm not settling */

byte * FUN_0c22fe20(undefined4 *param_1,int param_2)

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
code_r0x0c22fe44:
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
code_r0x0c22fe9c:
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
      goto code_r0x0c22ff9e;
    }
    if (uVar14 < 0x10) {
      if (pbVar12 == (byte *)0x0) goto code_r0x0c230aba;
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
      uVar4 = FUN_0c22ba94(0,0);
      puVar21[7] = uVar4;
      auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,0x8b1f);
      uVar14 = 0;
      uVar4 = FUN_0c22ba94(uVar4,auStack_2c,2);
      puVar21[7] = uVar4;
      *(undefined2 *)(puVar21 + 1) = 0x3f35;
      uVar10 = uVar14;
code_r0x0c230802:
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
code_r0x0c230836:
        puVar21[5] = uVar10;
        if ((uVar10 & 0xff) == 8) {
          if ((uVar10 & 0xe000) == 0) {
            if ((uint *)puVar21[9] != (uint *)0x0) {
              *(uint *)puVar21[9] = (uVar10 << 0x17) >> 0x1f;
            }
            if (((int)(puVar21[5] << 0x16) < 0) && ((int)(puVar21[3] << 0x1d) < 0)) {
              auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)uVar10);
              uVar4 = FUN_0c22ba94(puVar21[7],auStack_2c,2);
              puVar21[7] = uVar4;
            }
            uVar10 = 0;
            uVar14 = 0;
            *(undefined2 *)(puVar21 + 1) = 0x3f36;
            goto code_r0x0c2307a8;
          }
          uVar4 = 0x2cb40210;
        }
        else {
          uVar4 = 0x2cb401f4;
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
code_r0x0c2314ec:
              uVar14 = 0;
              puVar21[6] = 1 << uVar20;
              puVar21[5] = 0;
              uVar4 = FUN_0c22b5c8(0,0,0);
              puVar21[7] = uVar4;
              param_1[0xc] = uVar4;
              if ((uVar10 & 0x200) != 0) {
                *(undefined2 *)(puVar21 + 1) = 0x3f3d;
                uVar10 = uVar14;
                goto code_r0x0c22feea;
              }
              *(undefined2 *)(puVar21 + 1) = 0x3f3f;
              uVar14 = 0;
              uVar10 = 0;
              goto code_r0x0c22ff94;
            }
          }
          else if ((uVar20 < 0x10) && (uVar20 <= (uint)puVar21[10])) goto code_r0x0c2314ec;
          param_1[6] = 0x2cb40244;
          *(undefined2 *)(puVar21 + 1) = 0x3f51;
          uVar3 = uVar3 - 4;
          pbVar23 = (byte *)0xfffffffd;
        }
        else {
          param_1[6] = 0x2cb401f4;
          *(undefined2 *)(puVar21 + 1) = 0x3f51;
          pbVar23 = (byte *)0xfffffffd;
        }
      }
      else {
        param_1[6] = 0x2cb4022c;
        *(undefined2 *)(puVar21 + 1) = 0x3f51;
        pbVar23 = (byte *)0xfffffffd;
      }
    }
    break;
  case 0x35:
    if (uVar14 < 0x10) goto code_r0x0c230802;
    goto code_r0x0c230836;
  case 0x36:
    if (uVar14 < 0x20) {
code_r0x0c2307a8:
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
        if (pbVar12 == (byte *)0x0) goto code_r0x0c230aba;
      }
    }
    if (puVar21[9] != 0) {
      *(uint *)(puVar21[9] + 4) = uVar10;
    }
    if (((int)(puVar21[5] << 0x16) < 0) && ((int)(puVar21[3] << 0x1d) < 0)) {
      auStack_2c[0] = uVar10;
      uVar4 = FUN_0c22ba94(puVar21[7],auStack_2c,4);
      puVar21[7] = uVar4;
    }
    uVar14 = 0;
    *(undefined2 *)(puVar21 + 1) = 0x3f37;
    uVar10 = uVar14;
code_r0x0c2305b8:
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
        if (pbVar12 == (byte *)0x0) goto code_r0x0c2302ea;
      }
      goto code_r0x0c2305de;
    }
    pbVar12 = (byte *)0x0;
    goto code_r0x0c230aba;
  case 0x37:
    if (uVar14 < 0x10) goto code_r0x0c2305b8;
code_r0x0c2305de:
    if (puVar21[9] != 0) {
      *(uint *)(puVar21[9] + 8) = uVar10 & 0xff;
      *(uint *)(puVar21[9] + 0xc) = uVar10 >> 8;
    }
    uVar20 = puVar21[5];
    if (((int)(uVar20 << 0x16) < 0) && ((int)(puVar21[3] << 0x1d) < 0)) {
      auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(short)uVar10);
      uVar4 = FUN_0c22ba94(puVar21[7],auStack_2c,2);
      uVar20 = puVar21[5];
      puVar21[7] = uVar4;
    }
    *(undefined2 *)(puVar21 + 1) = 0x3f38;
    if ((uVar20 & 0x400) == 0) {
      uVar14 = 0;
      uVar10 = 0;
      goto code_r0x0c230610;
    }
    uVar10 = 0;
    uVar14 = 0;
    do {
      if (pbVar12 == (byte *)0x0) goto code_r0x0c230aba;
      pbVar25 = pbVar24 + 1;
      pbVar12 = pbVar12 + -1;
      uVar10 = uVar10 + ((uint)*pbVar24 << (uVar14 & 0xff));
      uVar14 = uVar14 + 8;
code_r0x0c230720:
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
      uVar4 = FUN_0c22ba94(puVar21[7],auStack_2c,2);
      uVar10 = 0;
      uVar20 = puVar21[5];
      uVar14 = 0;
      puVar21[7] = uVar4;
      uVar3 = uVar20 & 0x400;
    }
    goto code_r0x0c23061e;
  case 0x38:
    uVar20 = puVar21[5];
    if ((int)(uVar20 << 0x15) < 0) goto code_r0x0c230720;
code_r0x0c230610:
    uVar3 = puVar21[9];
    if (uVar3 != 0) {
      *(undefined4 *)(uVar3 + 0x10) = 0;
      uVar20 = puVar21[5];
      uVar3 = uVar20 & 0x400;
    }
code_r0x0c23061e:
    *(undefined2 *)(puVar21 + 1) = 0x3f39;
code_r0x0c230624:
    if (uVar3 == 0) {
code_r0x0c23067e:
      puVar21[0x11] = 0;
      *(undefined2 *)(puVar21 + 1) = 0x3f3a;
code_r0x0c230688:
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
              if (bVar22 == 0) goto code_r0x0c230cbe;
              if (pbVar25 == pbVar16) goto code_r0x0c230cde;
              pbVar25 = pbVar26 + -1 + (int)pbVar24;
              goto code_r0x0c230cb2;
            }
            iVar19 = *(int *)(iVar15 + 0x1c);
            if ((iVar19 == 0) || (uVar20 = puVar21[0x11], *(uint *)(iVar15 + 0x20) <= uVar20))
            break;
            puVar21[0x11] = uVar20 + 1;
            *(byte *)(iVar19 + uVar20) = bVar22;
            if (bVar22 == 0) goto code_r0x0c230cbe;
            if (pbVar25 == pbVar16) goto code_r0x0c230cde;
            iVar15 = puVar21[9];
            bVar22 = pbVar25[1];
            pbVar23 = pbVar25 + 1;
            pbVar26 = pbVar25;
          }
          if (bVar22 == 0) goto code_r0x0c230cbe;
        } while (pbVar25 != pbVar16);
        goto code_r0x0c230cde;
      }
      if (puVar21[9] != 0) {
        *(undefined4 *)(puVar21[9] + 0x1c) = 0;
        uVar20 = puVar21[5];
      }
      goto code_r0x0c230698;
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
        func_0x0c4c8db0(*(int *)(iVar15 + 0x10) + iVar19,pbVar24,pbVar26);
        uVar20 = puVar21[5];
      }
      if (((int)(uVar20 << 0x16) < 0) && ((int)(puVar21[3] << 0x1d) < 0)) {
        uVar4 = FUN_0c22ba94(puVar21[7],pbVar24,pbVar25);
        puVar21[7] = uVar4;
      }
      pbVar12 = pbVar12 + -(int)pbVar25;
      pbVar16 = (byte *)(puVar21[0x11] - (int)pbVar25);
      pbVar24 = pbVar24 + (int)pbVar25;
      puVar21[0x11] = pbVar16;
    }
    if (pbVar16 == (byte *)0x0) {
      uVar20 = puVar21[5];
      goto code_r0x0c23067e;
    }
    goto code_r0x0c230aba;
  case 0x39:
    uVar20 = puVar21[5];
    uVar3 = uVar20 & 0x400;
    goto code_r0x0c230624;
  case 0x3a:
    uVar20 = puVar21[5];
    goto code_r0x0c230688;
  case 0x3b:
    uVar20 = puVar21[5];
    goto code_r0x0c2306a2;
  case 0x3c:
    uVar20 = puVar21[5];
    goto code_r0x0c2306b8;
  case 0x3d:
    if (uVar14 < 0x20) {
code_r0x0c22feea:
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
    uVar4 = FUN_0c22b5c8(0,0);
    goto code_r0x0c22ff88;
  case 0x3f:
    goto code_r0x0c22ff94;
  case 0x40:
    goto code_r0x0c22ff9e;
  case 0x41:
    goto code_r0x0c230924;
  case 0x42:
    pbVar23 = (byte *)puVar21[0x11];
    goto code_r0x0c2305ac;
  case 0x43:
    pbVar23 = (byte *)puVar21[0x11];
    goto code_r0x0c2304b8;
  case 0x44:
    goto code_r0x0c230866;
  case 0x45:
    uVar13 = puVar21[0x1b];
    uVar20 = puVar21[0x18];
    if (uVar20 <= uVar13) goto code_r0x0c23044a;
    goto code_r0x0c230408;
  case 0x46:
    uVar20 = puVar21[0x1b];
    iVar15 = puVar21[0x19];
    uVar13 = iVar15 + puVar21[0x1a];
    if (uVar13 <= uVar20) goto code_r0x0c230580;
    goto code_r0x0c230512;
  case 0x47:
    goto code_r0x0c230142;
  case 0x48:
    goto code_r0x0c230148;
  case 0x49:
    uVar20 = puVar21[0x13];
    goto code_r0x0c2301e6;
  case 0x4a:
    goto code_r0x0c2301fc;
  case 0x4b:
    uVar20 = puVar21[0x13];
    goto code_r0x0c230196;
  case 0x4c:
    goto code_r0x0c2301a2;
  case 0x4d:
    goto code_r0x0c2309ec;
  case 0x4e:
    pbVar16 = pbVar24;
code_r0x0c22ffbc:
    if (puVar21[3] != 0) {
      uVar14 = uVar20;
      pbVar24 = pbVar16;
      pbVar12 = pbVar26;
      if (0x1f < uVar20) {
code_r0x0c230042:
        iVar15 = (int)pbStack_38 - (int)pbStack_40;
        param_1[5] = param_1[5] + iVar15;
        puVar21[8] = puVar21[8] + iVar15;
        uVar13 = puVar21[3];
        if ((int)(uVar13 << 0x1d) < 0) {
          iVar19 = puVar21[5];
          uVar20 = puVar21[7];
          if (iVar15 != 0) {
            if (iVar19 == 0) {
              uVar4 = FUN_0c22b5c8(uVar20,pbStack_34 + ((int)pbStack_40 - (int)pbStack_38));
            }
            else {
              uVar4 = FUN_0c22ba94();
            }
            puVar21[7] = uVar4;
            param_1[0xc] = uVar4;
            uVar13 = puVar21[3];
            if (-1 < (int)(uVar13 << 0x1d)) goto code_r0x0c23005e;
            iVar19 = puVar21[5];
            uVar20 = puVar21[7];
          }
          uVar3 = uVar10;
          if (iVar19 == 0) {
            uVar3 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                    uVar10 >> 0x18;
          }
          if (uVar20 != uVar3) {
            param_1[6] = 0x2cb4033c;
            *(undefined2 *)(puVar21 + 1) = 0x3f51;
            pbStack_38 = pbStack_40;
            uVar3 = uVar14;
code_r0x0c2305a4:
            pbVar23 = (byte *)0xfffffffd;
            pbVar6 = pbVar12;
            pbVar25 = pbVar24;
            break;
          }
        }
code_r0x0c23005e:
        uVar20 = 0;
        uVar10 = 0;
        *(undefined2 *)(puVar21 + 1) = 0x3f4f;
        pbStack_38 = pbStack_40;
        goto code_r0x0c23006e;
      }
      if (pbVar26 != (byte *)0x0) {
        pbVar24 = pbVar16 + 1;
        uVar14 = uVar20 + 8;
        pbVar12 = pbVar26 + -1;
        uVar10 = uVar10 + ((uint)*pbVar16 << (uVar20 & 0xff));
        if (uVar14 < 0x20) {
          if (pbVar12 == (byte *)0x0) goto code_r0x0c230aba;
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
        goto code_r0x0c230042;
      }
      goto code_r0x0c230aba;
    }
    goto code_r0x0c2309de;
  case 0x4f:
    uVar13 = puVar21[3];
code_r0x0c23006e:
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
          param_1[6] = 0x2cb40354;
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
code_r0x0c2309de:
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
code_r0x0c23151c:
    uVar3 = uVar14;
    pbVar23 = (byte *)0xfffffffd;
    pbVar6 = pbVar12;
    pbVar25 = pbVar24;
    break;
  case 0x52:
    goto code_r0x0c22fe44;
  default:
    goto code_r0x0c22fe44;
  }
code_r0x0c2302ea:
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
      goto code_r0x0c230370;
    }
    if ((*(ushort *)(puVar21 + 1) < 0x3f51) &&
       ((*(ushort *)(puVar21 + 1) < 0x3f4e || (param_2 != 4)))) goto code_r0x0c23031e;
  }
  else {
code_r0x0c23031e:
    iVar15 = FUN_0c22f9d8(param_1,param_1[3],(int)pbStack_38 - (int)pbVar24);
    if (iVar15 != 0) {
      *(undefined2 *)(puVar21 + 1) = 0x3f52;
code_r0x0c22fe44:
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
      uVar4 = FUN_0c22b5c8(puVar21[7],pbVar24 + (param_1[3] - (int)pbStack_38));
    }
    else {
      uVar4 = FUN_0c22ba94();
    }
    puVar21[7] = uVar4;
    param_1[0xc] = uVar4;
  }
code_r0x0c230370:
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
code_r0x0c230cb2:
    pbVar25 = pbVar25 + 1;
    bVar22 = *pbVar25;
    pbVar26 = pbVar26 + 1;
    if (bVar22 == 0) goto code_r0x0c230cbe;
  }
code_r0x0c230cde:
  pbVar23 = (byte *)(puVar21[5] & 0x200);
  if ((pbVar23 != (byte *)0x0) && (pbVar23 = (byte *)(puVar21[3] & 4), pbVar23 != (byte *)0x0))
  goto code_r0x0c230cf2;
code_r0x0c231324:
  uVar3 = uVar14;
  pbVar6 = pbVar12 + -(int)pbVar26;
  pbVar25 = pbVar24 + (int)pbVar26;
  goto code_r0x0c2302ea;
code_r0x0c230cbe:
  uVar20 = puVar21[5];
  if (((int)(uVar20 << 0x16) < 0) && ((int)(puVar21[3] << 0x1d) < 0)) {
    bVar22 = 0;
code_r0x0c230cf2:
    uVar4 = FUN_0c22ba94(puVar21[7],pbVar24,pbVar26);
    pbVar12 = pbVar12 + -(int)pbVar26;
    puVar21[7] = uVar4;
    pbVar24 = pbVar24 + (int)pbVar26;
    if (bVar22 == 0) {
      uVar20 = puVar21[5];
      goto code_r0x0c230698;
    }
code_r0x0c230aba:
    uVar3 = uVar14;
    pbVar23 = (byte *)0x0;
    pbVar6 = pbVar12;
    pbVar25 = pbVar24;
  }
  else {
    pbVar12 = pbVar12 + -(int)pbVar26;
    pbVar24 = pbVar24 + (int)pbVar26;
code_r0x0c230698:
    puVar21[0x11] = 0;
    *(undefined2 *)(puVar21 + 1) = 0x3f3b;
code_r0x0c2306a2:
    if ((uVar20 & 0x1000) == 0) {
      if (puVar21[9] != 0) {
        *(undefined4 *)(puVar21[9] + 0x24) = 0;
        uVar20 = puVar21[5];
      }
      goto code_r0x0c2306b2;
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
            if (bVar22 == 0) goto code_r0x0c230bf0;
            if (pbVar25 == pbVar16) goto code_r0x0c230c10;
            pbVar25 = pbVar26 + -1 + (int)pbVar24;
            goto code_r0x0c230be4;
          }
          iVar19 = *(int *)(iVar15 + 0x24);
          if ((iVar19 == 0) || (uVar20 = puVar21[0x11], *(uint *)(iVar15 + 0x28) <= uVar20)) break;
          puVar21[0x11] = uVar20 + 1;
          *(byte *)(iVar19 + uVar20) = bVar22;
          if (bVar22 == 0) goto code_r0x0c230bf0;
          if (pbVar25 == pbVar16) goto code_r0x0c230c10;
          iVar15 = puVar21[9];
          bVar22 = pbVar25[1];
          pbVar23 = pbVar25 + 1;
          pbVar26 = pbVar25;
        }
        if (bVar22 == 0) goto code_r0x0c230bf0;
      } while (pbVar25 != pbVar16);
      goto code_r0x0c230c10;
    }
  }
  goto code_r0x0c2302ea;
  while (pbVar26 < pbVar12) {
code_r0x0c230be4:
    pbVar25 = pbVar25 + 1;
    bVar22 = *pbVar25;
    pbVar26 = pbVar26 + 1;
    if (bVar22 == 0) goto code_r0x0c230bf0;
  }
code_r0x0c230c10:
  pbVar23 = (byte *)(puVar21[5] & 0x200);
  if ((pbVar23 != (byte *)0x0) && (pbVar23 = (byte *)(puVar21[3] & 4), pbVar23 != (byte *)0x0)) {
code_r0x0c230c24:
    uVar4 = FUN_0c22ba94(puVar21[7],pbVar24,pbVar26);
    pbVar12 = pbVar12 + -(int)pbVar26;
    puVar21[7] = uVar4;
    pbVar24 = pbVar24 + (int)pbVar26;
    if (bVar22 != 0) goto code_r0x0c230aba;
    uVar20 = puVar21[5];
    goto code_r0x0c2306b2;
  }
  goto code_r0x0c231324;
code_r0x0c230bf0:
  uVar20 = puVar21[5];
  if (((int)(uVar20 << 0x16) < 0) && ((int)(puVar21[3] << 0x1d) < 0)) {
    bVar22 = 0;
    goto code_r0x0c230c24;
  }
  pbVar12 = pbVar12 + -(int)pbVar26;
  pbVar24 = pbVar24 + (int)pbVar26;
code_r0x0c2306b2:
  *(undefined2 *)(puVar21 + 1) = 0x3f3c;
code_r0x0c2306b8:
  pbVar26 = pbVar12;
  pbVar16 = pbVar24;
  if (-1 < (int)(uVar20 << 0x16)) goto code_r0x0c2306be;
  uVar3 = uVar14;
  if (uVar14 < 0x10) {
    pbVar23 = pbVar12;
    pbVar6 = pbVar12;
    pbVar25 = pbVar24;
    if (pbVar12 == (byte *)0x0) goto code_r0x0c2302ea;
    pbVar16 = pbVar24 + 1;
    uVar3 = uVar14 + 8;
    pbVar26 = pbVar12 + -1;
    uVar10 = uVar10 + ((uint)*pbVar24 << (uVar14 & 0xff));
    if (uVar3 < 0x10) {
      pbVar23 = pbVar26;
      pbVar6 = pbVar26;
      pbVar25 = pbVar16;
      if (pbVar26 == (byte *)0x0) goto code_r0x0c2302ea;
      uVar10 = uVar10 + ((uint)pbVar24[1] << (uVar3 & 0xff));
      pbVar16 = pbVar24 + 2;
      uVar3 = uVar14 + 0x10;
      pbVar26 = pbVar12 + -2;
    }
  }
  if ((puVar21[3] & 4) == 0) {
    uVar14 = 0;
    uVar10 = 0;
code_r0x0c2306be:
    if (puVar21[9] != 0) {
      *(uint *)(puVar21[9] + 0x2c) = (uVar20 << 0x16) >> 0x1f;
      *(undefined4 *)(puVar21[9] + 0x30) = 1;
    }
    uVar4 = FUN_0c22ba94(0,0);
code_r0x0c22ff88:
    puVar21[7] = uVar4;
    param_1[0xc] = uVar4;
    *(undefined2 *)(puVar21 + 1) = 0x3f3f;
code_r0x0c22ff94:
    uVar3 = uVar14;
    pbVar12 = pbVar26;
    pbVar24 = pbVar16;
    if (param_2 - 5U < 2) goto code_r0x0c230aba;
code_r0x0c22ff9e:
    if (puVar21[2] != 0) {
      *(undefined2 *)(puVar21 + 1) = 0x3f4e;
      uVar10 = uVar10 >> (uVar3 & 7);
      uVar20 = uVar3 & 0xfffffff8;
      pbVar26 = pbVar12;
      pbVar16 = pbVar24;
      goto code_r0x0c22ffbc;
    }
    pbVar16 = pbVar24;
    if (uVar3 < 3) {
      if (pbVar12 != (byte *)0x0) {
        pbVar16 = pbVar24 + 1;
        pbVar12 = pbVar12 + -1;
        uVar10 = uVar10 + ((uint)*pbVar24 << (uVar3 & 0xff));
        uVar3 = uVar3 + 8;
        goto code_r0x0c2308fe;
      }
code_r0x0c2312be:
      pbVar23 = (byte *)0x0;
      pbVar6 = pbVar12;
      pbVar25 = pbVar24;
      goto code_r0x0c2302ea;
    }
code_r0x0c2308fe:
    puVar21[2] = uVar10 & 1;
    uVar14 = (uVar10 << 0x1d) >> 0x1e;
    if (uVar14 == 2) {
      uVar10 = uVar10 >> 3;
      uVar14 = uVar3 - 3;
      *(undefined2 *)(puVar21 + 1) = 0x3f44;
code_r0x0c230866:
      pbVar24 = pbVar16;
      uVar3 = uVar14;
      pbVar6 = pbVar12;
      if (uVar14 < 0xe) {
        pbVar23 = pbVar12;
        pbVar25 = pbVar16;
        if (pbVar12 == (byte *)0x0) goto code_r0x0c2302ea;
        pbVar24 = pbVar16 + 1;
        uVar3 = uVar14 + 8;
        pbVar6 = pbVar12 + -1;
        uVar10 = uVar10 + ((uint)*pbVar16 << (uVar14 & 0xff));
        if (uVar3 < 0xe) {
          pbVar23 = pbVar6;
          pbVar25 = pbVar24;
          if (pbVar6 == (byte *)0x0) goto code_r0x0c2302ea;
          uVar10 = uVar10 + ((uint)pbVar16[1] << (uVar3 & 0xff));
          pbVar24 = pbVar16 + 2;
          uVar3 = uVar14 + 0x10;
          pbVar6 = pbVar12 + -2;
        }
      }
      uVar18 = (uVar10 & 0x1f) + 0x101;
      uVar13 = ((uVar10 << 0x16) >> 0x1b) + 1;
      uVar20 = ((uVar10 << 0x12) >> 0x1c) + 4;
      uVar14 = uVar3 - 0xe;
      puVar21[0x19] = uVar18;
      puVar21[0x1a] = uVar13;
      puVar21[0x18] = uVar20;
      uVar10 = uVar10 >> 0xe;
      if ((uVar18 < 0x11f) && (uVar13 < 0x1f)) {
        uVar13 = 0;
        *(undefined2 *)(puVar21 + 1) = 0x3f45;
        puVar21[0x1b] = 0;
        pbVar12 = pbVar6;
code_r0x0c230408:
        puVar5 = (ushort *)((uVar13 + 0x7fffffff) * 2 + 0x2ccf4e10);
        pbVar25 = pbVar24;
        do {
          pbVar24 = pbVar25;
          if (uVar14 < 3) {
            uVar3 = uVar14;
            pbVar23 = pbVar12;
            pbVar6 = pbVar12;
            if (pbVar12 == (byte *)0x0) goto code_r0x0c2302ea;
            pbVar24 = pbVar25 + 1;
            pbVar12 = pbVar12 + -1;
            uVar10 = uVar10 + ((uint)*pbVar25 << (uVar14 & 0xff));
            uVar14 = uVar14 + 8;
          }
          uVar13 = uVar13 + 1;
          puVar21[0x1b] = uVar13;
          puVar5 = puVar5 + 1;
          uVar14 = uVar14 - 3;
          *(ushort *)((int)puVar21 + (uint)*puVar5 * 2 + 0x74) = (ushort)uVar10 & 7;
          uVar10 = uVar10 >> 3;
          pbVar25 = pbVar24;
        } while (uVar13 != uVar20);
code_r0x0c23044a:
        if (uVar13 < 0x13) {
          puVar5 = (ushort *)((uVar13 + 0x7fffffff) * 2 + 0x2ccf4e10);
          do {
            puVar5 = puVar5 + 1;
            *(undefined2 *)((int)puVar21 + (*puVar5 + 0x38) * 2 + 4) = 0;
          } while (puVar5 != (ushort *)0x2ccf4e34);
          puVar21[0x1b] = 0x13;
        }
        puVar21[0x16] = 7;
        puVar21[0x1c] = puVar21 + 0x14d;
        puVar21[0x14] = puVar21 + 0x14d;
        iVar15 = FUN_0c231644(0,puVar21 + 0x1d,0x13,puVar21 + 0x1c,puVar21 + 0x16,puVar21 + 0xbd);
        uVar3 = uVar14;
        if (iVar15 == 0) {
          puVar21[0x1b] = 0;
          *(undefined2 *)(puVar21 + 1) = 0x3f46;
          iVar15 = puVar21[0x19];
          uVar13 = iVar15 + puVar21[0x1a];
          uVar20 = 0;
          if (uVar13 != 0) {
code_r0x0c230512:
            uVar18 = ~(-1 << (puVar21[0x16] & 0xff));
            iVar19 = puVar21[0x14];
            do {
              iVar17 = iVar19 + (uVar10 & uVar18) * 4;
              uVar27 = (uint)*(byte *)(iVar17 + 1);
              uVar2 = *(ushort *)(iVar17 + 2);
              if (uVar14 < uVar27) {
                pbVar25 = pbVar24;
                if (pbVar12 == (byte *)0x0) goto code_r0x0c230aba;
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
                  if (pbVar12 == (byte *)0x0) goto code_r0x0c2302ea;
                }
              }
              if (0xf < uVar2) {
                if (uVar2 == 0x10) {
                  for (; uVar14 < uVar27 + 2; uVar14 = uVar14 + 8) {
                    uVar3 = uVar14;
                    pbVar23 = pbVar12;
                    pbVar6 = pbVar12;
                    pbVar25 = pbVar24;
                    if (pbVar12 == (byte *)0x0) goto code_r0x0c2302ea;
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
                    goto code_r0x0c230de8;
                  }
                }
                else {
                  if (uVar2 == 0x11) {
                    for (; uVar14 < uVar27 + 3; uVar14 = uVar14 + 8) {
                      uVar3 = uVar14;
                      pbVar23 = pbVar12;
                      pbVar6 = pbVar12;
                      pbVar25 = pbVar24;
                      if (pbVar12 == (byte *)0x0) goto code_r0x0c2302ea;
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
                      if (pbVar12 == (byte *)0x0) goto code_r0x0c2302ea;
                      pbVar12 = pbVar12 + -1;
                      uVar10 = uVar10 + ((uint)*pbVar24 << (uVar14 & 0xff));
                      pbVar24 = pbVar24 + 1;
                    }
                    uVar3 = 0;
                    uStack_50 = (uVar10 >> uVar27 & 0x7f) + 0xb;
                    uVar14 = (uVar14 - uVar27) - 7;
                    uVar10 = (uVar10 >> uVar27) >> 7;
                  }
code_r0x0c230de8:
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
                    uStack_50 = uStack_50 + iVar17;
                    puVar21[0x1b] = uStack_50;
                    goto code_r0x0c23057a;
                  }
                }
                param_1[6] = 0x2cb4036c;
                *(undefined2 *)(puVar21 + 1) = 0x3f51;
                uVar3 = uVar14;
                pbVar23 = (byte *)0xfffffffd;
                pbVar6 = pbVar12;
                pbVar25 = pbVar24;
                goto code_r0x0c2302ea;
              }
              uVar10 = uVar10 >> uVar27;
              uVar14 = uVar14 - uVar27;
              uStack_50 = uVar20 + 1;
              puVar21[0x1b] = uStack_50;
              *(ushort *)((int)puVar21 + uVar20 * 2 + 0x74) = uVar2;
code_r0x0c23057a:
              uVar20 = uStack_50;
            } while (uStack_50 < uVar13);
code_r0x0c230580:
            uVar3 = uVar14;
            if (*(short *)(puVar21 + 1) == 0x3f51) goto code_r0x0c23151c;
          }
          if (*(short *)(puVar21 + 0x9d) == 0) {
            param_1[6] = 0x2cb402e0;
            *(undefined2 *)(puVar21 + 1) = 0x3f51;
          }
          else {
            puVar21[0x16] = 9;
            puVar21[0x1c] = puVar21 + 0x14d;
            puVar21[0x14] = puVar21 + 0x14d;
            iVar15 = FUN_0c231644(1,puVar21 + 0x1d,iVar15,puVar21 + 0x1c,puVar21 + 0x16,
                                  puVar21 + 0xbd);
            if (iVar15 == 0) {
              puVar21[0x17] = 6;
              puVar21[0x15] = puVar21[0x1c];
              iVar15 = FUN_0c231644(2,(int)(puVar21 + 0x1d) + puVar21[0x19] * 2,puVar21[0x1a],
                                    puVar21 + 0x1c,puVar21 + 0x17,puVar21 + 0xbd);
              if (iVar15 == 0) {
                *(undefined2 *)(puVar21 + 1) = 0x3f47;
                pbVar25 = pbVar24;
                if (param_2 != 6) {
code_r0x0c230142:
                  do {
                    *(undefined2 *)(puVar21 + 1) = 0x3f48;
                    pbVar24 = pbVar25;
code_r0x0c230148:
                    if (pbVar12 < (byte *)0x6) {
                      puVar21[0x6f2] = 0;
                      iVar15 = puVar21[0x14];
                      uVar20 = -1 << (puVar21[0x16] & 0xff);
                      uVar14 = uVar10 & ~uVar20;
                      uVar20 = ~uVar20;
                      goto code_r0x0c2302ce;
                    }
                    if ((byte *)0x101 < pbStack_40) {
                      *param_1 = pbVar24;
                      param_1[1] = pbVar12;
                      param_1[3] = pbStack_34;
                      param_1[4] = pbStack_40;
                      puVar21[0xf] = uVar10;
                      puVar21[0x10] = uVar3;
                      FUN_0c22f3d4(param_1,pbStack_38);
                      pbVar16 = (byte *)*param_1;
                      pbVar12 = (byte *)param_1[1];
                      pbStack_34 = (byte *)param_1[3];
                      pbStack_40 = (byte *)param_1[4];
                      uVar20 = (uint)*(ushort *)(puVar21 + 1);
                      uVar10 = puVar21[0xf];
                      uVar14 = puVar21[0x10];
                      uVar3 = uVar14;
                      pbVar25 = pbVar16;
                      if (uVar20 != 0x3f3f) goto code_r0x0c23018e;
                      puVar21[0x6f2] = 0xffffffff;
                      pbVar26 = pbVar12;
                      goto code_r0x0c22ff94;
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
code_r0x0c2302ce:
                        iVar19 = iVar15 + uVar14 * 4;
                        bVar22 = *(byte *)(iVar15 + uVar14 * 4);
                        uVar14 = (uint)*(byte *)(iVar19 + 1);
                        uVar2 = *(ushort *)(iVar19 + 2);
                        if (uVar14 <= uVar3) break;
                        pbVar23 = pbVar12;
                        pbVar6 = pbVar12;
                        pbVar25 = pbVar24;
                        if (pbVar12 == (byte *)0x0) goto code_r0x0c2302ea;
                      }
                    }
                    uVar20 = (uint)bVar22;
                    uVar13 = (uint)uVar2;
                    if (uVar20 == 0) {
                      puVar21[0x6f2] = uVar14;
                      uVar10 = uVar10 >> uVar14;
                      puVar21[0x11] = uVar13;
                      uVar14 = uVar3 - uVar14;
code_r0x0c230e76:
                      *(undefined2 *)(puVar21 + 1) = 0x3f4d;
code_r0x0c2309ec:
                      if (pbStack_40 == (byte *)0x0) goto code_r0x0c230aba;
                      pbStack_40 = pbStack_40 + -1;
                      *pbStack_34 = (byte)puVar21[0x11];
                      *(undefined2 *)(puVar21 + 1) = 0x3f48;
                      uVar3 = uVar14;
                      pbStack_34 = pbStack_34 + 1;
                      goto code_r0x0c230148;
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
                          if (pbVar12 == (byte *)0x0) goto code_r0x0c2302ea;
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
                      if (uVar20 != 0) goto code_r0x0c230b4a;
                      goto code_r0x0c230e76;
                    }
                    puVar21[0x6f2] = uVar14;
                    uVar10 = uVar10 >> uVar14;
                    puVar21[0x11] = uVar13;
                    uVar14 = uVar3 - uVar14;
code_r0x0c230b4a:
                    if ((int)(uVar20 << 0x1a) < 0) goto code_r0x0c230b50;
                    if ((int)(uVar20 << 0x19) < 0) {
                      param_1[6] = 0x2cb401d8;
                      *(undefined2 *)(puVar21 + 1) = 0x3f51;
                      uVar3 = uVar14;
                      pbVar23 = (byte *)0xfffffffd;
                      pbVar6 = pbVar12;
                      pbVar25 = pbVar24;
                      goto code_r0x0c2302ea;
                    }
                    uVar20 = uVar20 & 0xf;
                    puVar21[0x13] = uVar20;
                    *(undefined2 *)(puVar21 + 1) = 0x3f49;
code_r0x0c2301e6:
                    if (uVar20 == 0) {
                      iVar15 = puVar21[0x11];
                    }
                    else {
                      for (; uVar14 < uVar20; uVar14 = uVar14 + 8) {
                        uVar3 = uVar14;
                        pbVar23 = pbVar12;
                        pbVar6 = pbVar12;
                        pbVar25 = pbVar24;
                        if (pbVar12 == (byte *)0x0) goto code_r0x0c2302ea;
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
code_r0x0c2301fc:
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
                        if (pbVar12 == (byte *)0x0) goto code_r0x0c2302ea;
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
                    uVar18 = (uint)uVar2;
                    uVar20 = (uint)bVar22;
                    if (uVar20 < 0x10) {
                      uVar20 = -1 << (uVar20 + uVar13 & 0xff);
                      iVar15 = ((uVar10 & ~uVar20) >> uVar13) + uVar18;
                      iVar17 = iVar19 + iVar15 * 4;
                      uVar3 = (uint)*(byte *)(iVar17 + 1);
                      uVar2 = *(ushort *)(iVar17 + 2);
                      bVar22 = *(byte *)(iVar19 + iVar15 * 4);
                      pbVar25 = pbVar24;
                      if (uVar14 < uVar3 + uVar13) {
                        do {
                          uVar3 = uVar14;
                          pbVar23 = pbVar12;
                          pbVar6 = pbVar12;
                          if (pbVar12 == (byte *)0x0) goto code_r0x0c2302ea;
                          pbVar24 = pbVar25 + 1;
                          pbVar12 = pbVar12 + -1;
                          uVar10 = uVar10 + ((uint)*pbVar25 << (uVar14 & 0xff));
                          iVar15 = ((~uVar20 & uVar10) >> uVar13) + uVar18;
                          iVar17 = iVar19 + iVar15 * 4;
                          uVar3 = (uint)*(byte *)(iVar17 + 1);
                          uVar2 = *(ushort *)(iVar17 + 2);
                          uVar14 = uVar14 + 8;
                          bVar22 = *(byte *)(iVar19 + iVar15 * 4);
                          pbVar25 = pbVar24;
                        } while (uVar14 < uVar3 + uVar13);
                      }
                      uVar18 = (uint)uVar2;
                      uVar20 = (uint)bVar22;
                      uVar10 = uVar10 >> uVar13;
                      uVar14 = uVar14 - uVar13;
                      iVar15 = uVar13 + puVar21[0x6f2];
                    }
                    else {
                      iVar15 = puVar21[0x6f2];
                      uVar3 = uVar13;
                    }
                    puVar21[0x6f2] = iVar15 + uVar3;
                    uVar14 = uVar14 - uVar3;
                    uVar10 = uVar10 >> uVar3;
                    if ((int)(uVar20 << 0x19) < 0) {
                      param_1[6] = 0x2cb401c0;
                      *(undefined2 *)(puVar21 + 1) = 0x3f51;
                      uVar3 = uVar14;
                      pbVar23 = (byte *)0xfffffffd;
                      pbVar6 = pbVar12;
                      pbVar25 = pbVar24;
                      goto code_r0x0c2302ea;
                    }
                    uVar20 = uVar20 & 0xf;
                    puVar21[0x12] = uVar18;
                    puVar21[0x13] = uVar20;
                    *(undefined2 *)(puVar21 + 1) = 0x3f4b;
code_r0x0c230196:
                    if (uVar20 != 0) {
                      for (; uVar14 < uVar20; uVar14 = uVar14 + 8) {
                        uVar3 = uVar14;
                        pbVar23 = pbVar12;
                        pbVar6 = pbVar12;
                        pbVar25 = pbVar24;
                        if (pbVar12 == (byte *)0x0) goto code_r0x0c2302ea;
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
code_r0x0c2301a2:
                    pbVar6 = pbVar12;
                    if (pbStack_40 == (byte *)0x0) {
                      pbVar23 = (byte *)0x0;
                      goto code_r0x0c2302ea;
                    }
                    uVar14 = puVar21[0x12];
                    if ((uint)((int)pbStack_38 - (int)pbStack_40) < uVar14) {
                      pbVar24 = pbStack_40 + uVar14 + -(int)pbStack_38;
                      if (((byte *)puVar21[0xc] < pbVar24) && (puVar21[0x6f1] != 0)) {
                        param_1[6] = 0x2cb401a0;
                        *(undefined2 *)(puVar21 + 1) = 0x3f51;
                        pbVar23 = (byte *)0xfffffffd;
                        goto code_r0x0c2302ea;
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
                      pbVar26 = pbVar26 + (int)(pbStack_38 +
                                               (puVar21[0xe] - (int)(pbStack_40 + uVar14)));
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
                    if ((pbVar23 + -1 < (byte *)0x6) || ((uint)((int)pbStack_34 - (int)pbVar24) < 3)
                       ) {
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
                          (pbStack_34[uVar14 * 4] = pbVar26[uVar14 * 4],
                          pbVar23 + uVar14 * -4 != (byte *)0x1)) &&
                         (pbStack_34[uVar14 * 4 + 1] = pbVar26[uVar14 * 4 + 1],
                         pbVar23 + uVar14 * -4 != (byte *)0x2)) {
                        pbStack_34[uVar14 * 4 + 2] = pbVar26[uVar14 * 4 + 2];
                      }
                    }
                    pbStack_34 = pbStack_34 + (int)pbVar23;
                    if (puVar21[0x11] != 0) {
                      uVar20 = (uint)*(ushort *)(puVar21 + 1);
                      goto code_r0x0c23018e;
                    }
                  } while( true );
                }
                goto code_r0x0c2312be;
              }
              param_1[6] = 0x2cb40324;
              *(undefined2 *)(puVar21 + 1) = 0x3f51;
            }
            else {
              param_1[6] = 0x2cb40308;
              *(undefined2 *)(puVar21 + 1) = 0x3f51;
            }
          }
          goto code_r0x0c2305a4;
        }
        param_1[6] = 0x2cb402c4;
        *(undefined2 *)(puVar21 + 1) = 0x3f51;
        pbVar23 = (byte *)0xfffffffd;
        pbVar6 = pbVar12;
        pbVar25 = pbVar24;
      }
      else {
        param_1[6] = 0x2cb402a0;
        *(undefined2 *)(puVar21 + 1) = 0x3f51;
        uVar3 = uVar14;
        pbVar23 = (byte *)0xfffffffd;
        pbVar25 = pbVar24;
      }
      goto code_r0x0c2302ea;
    }
    pbVar6 = pbVar12;
    pbVar25 = pbVar16;
    if (uVar14 == 3) {
      param_1[6] = 0x2cb4026c;
      uVar10 = uVar10 >> 3;
      *(undefined2 *)(puVar21 + 1) = 0x3f51;
      uVar3 = uVar3 - 3;
      pbVar23 = (byte *)0xfffffffd;
      goto code_r0x0c2302ea;
    }
    if (uVar14 == 1) {
      puVar21[0x16] = 9;
      puVar21[0x17] = 5;
      *(undefined2 *)(puVar21 + 1) = 0x3f47;
      puVar21[0x14] = 0x2ccf4610;
      puVar21[0x15] = 0x2ccf4590;
      if (param_2 != 6) {
        uVar10 = uVar10 >> 3;
        uVar3 = uVar3 - 3;
        goto code_r0x0c230142;
      }
      uVar10 = uVar10 >> 3;
      uVar3 = uVar3 - 3;
      pbVar23 = (byte *)0x0;
      goto code_r0x0c2302ea;
    }
    uVar10 = uVar10 >> 3;
    uVar14 = uVar3 - 3;
    *(undefined2 *)(puVar21 + 1) = 0x3f41;
    pbVar24 = pbVar16;
code_r0x0c230924:
    uVar20 = uVar14 & 0xfffffff8;
    uVar10 = uVar10 >> (uVar14 & 7);
    if (uVar20 < 0x20) {
      uVar3 = uVar20;
      pbVar23 = pbVar12;
      pbVar6 = pbVar12;
      pbVar25 = pbVar24;
      if (pbVar12 == (byte *)0x0) goto code_r0x0c2302ea;
      uVar3 = uVar20 + 8;
      pbVar23 = pbVar12 + -1;
      uVar10 = uVar10 + ((uint)*pbVar24 << (uVar14 & 0xf8));
      if (uVar3 < 0x20) {
        pbVar6 = pbVar23;
        pbVar25 = pbVar24 + 1;
        if (pbVar23 == (byte *)0x0) goto code_r0x0c2302ea;
        uVar14 = uVar20 + 0x10;
        uVar10 = uVar10 + ((uint)pbVar24[1] << (uVar3 & 0xff));
        pbVar23 = pbVar12 + -2;
        if (uVar14 < 0x20) {
          uVar3 = uVar14;
          pbVar6 = pbVar23;
          pbVar25 = pbVar24 + 2;
          if (pbVar23 == (byte *)0x0) goto code_r0x0c2302ea;
          uVar3 = uVar20 + 0x18;
          uVar10 = uVar10 + ((uint)pbVar24[2] << (uVar14 & 0xff));
          pbVar23 = pbVar12 + -3;
          if (uVar3 < 0x20) {
            pbVar6 = pbVar23;
            pbVar25 = pbVar24 + 3;
            if (pbVar23 == (byte *)0x0) goto code_r0x0c2302ea;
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
      param_1[6] = 0x2cb40280;
      *(undefined2 *)(puVar21 + 1) = 0x3f51;
      uVar3 = uVar20;
      pbVar23 = (byte *)0xfffffffd;
      goto code_r0x0c2302ea;
    }
    *(undefined2 *)(puVar21 + 1) = 0x3f42;
    puVar21[0x11] = pbVar23;
    if (param_2 == 6) {
      uVar10 = 0;
      uVar3 = uVar10;
      pbVar23 = (byte *)0x0;
      goto code_r0x0c2302ea;
    }
    uVar14 = 0;
    uVar10 = uVar14;
code_r0x0c2305ac:
    *(undefined2 *)(puVar21 + 1) = 0x3f43;
    uVar3 = uVar14;
    pbVar25 = pbVar24;
code_r0x0c2304b8:
    uVar14 = uVar3;
    pbVar16 = pbVar25;
    if (pbVar23 == (byte *)0x0) goto code_r0x0c230b58;
    if (pbVar12 <= pbVar23) {
      pbVar23 = pbVar12;
    }
    if (pbStack_40 <= pbVar23) {
      pbVar23 = pbStack_40;
    }
    pbVar6 = pbVar12;
    if (pbVar23 == (byte *)0x0) goto code_r0x0c2302ea;
    func_0x0c4c8db0(pbStack_34,pbVar25,pbVar23);
    pbVar12 = pbVar12 + -(int)pbVar23;
    pbStack_40 = pbStack_40 + -(int)pbVar23;
    pbStack_34 = pbStack_34 + (int)pbVar23;
    pbVar25 = pbVar25 + (int)pbVar23;
    puVar21[0x11] = puVar21[0x11] - (int)pbVar23;
    uVar20 = (uint)*(ushort *)(puVar21 + 1);
code_r0x0c23018e:
    iVar15 = uVar20 - 0x3f00;
    uVar14 = uVar3;
    pbVar24 = pbVar25;
    goto code_r0x0c22fe9c;
  }
  if (*(ushort *)(puVar21 + 7) == uVar10) {
    uVar14 = 0;
    uVar10 = uVar14;
    goto code_r0x0c2306be;
  }
  param_1[6] = 0x2cb40258;
  *(undefined2 *)(puVar21 + 1) = 0x3f51;
  pbVar23 = (byte *)0xfffffffd;
  pbVar6 = pbVar26;
  pbVar25 = pbVar16;
  goto code_r0x0c2302ea;
code_r0x0c230b50:
  puVar21[0x6f2] = 0xffffffff;
  pbVar16 = pbVar24;
code_r0x0c230b58:
  *(undefined2 *)(puVar21 + 1) = 0x3f3f;
  pbVar26 = pbVar12;
  goto code_r0x0c22ff94;
}


