// FUN_0c22fe58 @ 0xc22fe58  (thumb)

byte * FUN_0c22fe58(undefined4 *param_1,int param_2,ushort param_3,int param_4)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  undefined4 *unaff_r5;
  undefined4 *puVar24;
  int unaff_r6;
  int unaff_r7;
  byte bVar25;
  byte *pbVar26;
  uint uVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  undefined4 *puVar31;
  uint uVar32;
  uint *puVar9;
  
  if (((0x1f < param_3) || (iVar15 = param_1[3], *(int *)(unaff_r7 + 0x24) = iVar15, iVar15 == 0))
     || ((pbVar28 = (byte *)*param_1, pbVar28 == (byte *)0x0 && (param_1[1] != 0)))) {
LAB_0c22fe44:
    return (byte *)0xfffffffe;
  }
  if (param_2 == 0x3f3f) {
    param_4 = 0x40;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f40;
    pbVar28 = (byte *)*unaff_r5;
    *(undefined4 *)(unaff_r7 + 0x24) = unaff_r5[3];
  }
  pbVar10 = (byte *)unaff_r5[1];
  uVar16 = unaff_r5[4];
  *(undefined4 **)(unaff_r7 + 0x14) = unaff_r5;
  uVar27 = *(uint *)(unaff_r6 + 0x3c);
  uVar21 = *(uint *)(unaff_r6 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x20) = uVar16;
  *(byte **)(unaff_r7 + 0x10) = pbVar10;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar16;
LAB_0c22fe9c:
  uVar23 = uVar21;
  pbVar30 = pbVar10;
  pbVar29 = pbVar28;
  switch(param_4) {
  case 0x34:
    iVar15 = *(int *)(unaff_r6 + 0xc);
    if (iVar15 == 0) {
      *(undefined2 *)(unaff_r6 + 4) = 0x3f40;
      goto code_r0x0c22ff9e;
    }
    uVar23 = uVar21;
    if (uVar21 < 0x10) {
      if (pbVar10 != (byte *)0x0) {
        uVar23 = uVar21 + 8;
        pbVar26 = pbVar10 + -1;
        uVar27 = uVar27 + ((uint)*pbVar28 << (uVar21 & 0xff));
        pbVar30 = pbVar26;
        pbVar29 = pbVar28 + 1;
        if (uVar23 < 0x10) {
          if (pbVar26 == (byte *)0x0) {
            puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
            uVar21 = uVar23;
            pbVar10 = pbVar26;
            pbVar18 = pbVar28 + 1;
            break;
          }
          uVar27 = uVar27 + ((uint)pbVar28[1] << (uVar23 & 0xff));
          uVar23 = uVar21 + 0x10;
          pbVar30 = pbVar10 + -2;
          pbVar29 = pbVar28 + 2;
        }
        goto code_r0x0c230ebc;
      }
      goto LAB_0c230ab6;
    }
code_r0x0c230ebc:
    if ((iVar15 << 0x1e < 0) && (uVar27 == 0x8b1f)) {
      if (*(int *)(unaff_r6 + 0x28) == 0) {
        *(undefined4 *)(unaff_r6 + 0x28) = 0xf;
      }
      uVar16 = FUN_0c22ba94(0,0);
      *(undefined4 *)(unaff_r6 + 0x1c) = uVar16;
      *(undefined2 *)(unaff_r7 + 0x2c) = 0x8b1f;
      uVar21 = 0;
      uVar16 = FUN_0c22ba94(uVar16,unaff_r7 + 0x2c,2);
      *(undefined4 *)(unaff_r6 + 0x1c) = uVar16;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f35;
      uVar27 = uVar21;
      goto code_r0x0c230802;
    }
    if (*(int *)(unaff_r6 + 0x24) != 0) {
      *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x30) = 0xffffffff;
      iVar15 = *(int *)(unaff_r6 + 0xc);
    }
    pbVar18 = pbVar29;
    uVar21 = uVar23;
    pbVar10 = pbVar30;
    if ((iVar15 << 0x1f < 0) &&
       (uVar12 = (uVar27 & 0xff) * 0x100 + (uVar27 >> 8),
       uVar12 == (uVar12 / 0x1f + (uVar12 - uVar12 / 0x1f >> 1) >> 4) * 0x1f)) {
      if ((uVar27 & 0xf) == 8) {
        uVar27 = uVar27 >> 4;
        uVar12 = (uVar27 & 0xf) + 8;
        if (*(uint *)(unaff_r6 + 0x28) == 0) {
          *(uint *)(unaff_r6 + 0x28) = uVar12;
          if (uVar12 < 0x10) {
code_r0x0c2314ec:
            uVar21 = 0;
            *(int *)(unaff_r6 + 0x18) = 1 << uVar12;
            *(undefined4 *)(unaff_r6 + 0x14) = 0;
            uVar16 = FUN_0c22b5c8(0,0,0);
            iVar15 = *(int *)(unaff_r7 + 0x14);
            *(undefined4 *)(unaff_r6 + 0x1c) = uVar16;
            *(undefined4 *)(iVar15 + 0x30) = uVar16;
            if ((uVar27 & 0x200) != 0) {
              *(undefined2 *)(unaff_r6 + 4) = 0x3f3d;
              uVar27 = uVar21;
              goto code_r0x0c22feea;
            }
            *(undefined2 *)(unaff_r6 + 4) = 0x3f3f;
            uVar21 = 0;
            uVar27 = 0;
            goto LAB_0c22ff94;
          }
        }
        else if ((uVar12 < 0x10) && (uVar12 <= *(uint *)(unaff_r6 + 0x28))) goto code_r0x0c2314ec;
        puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
        puVar24[6] = 0x2cb40244;
        pbVar26 = (byte *)0xfffffffd;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
        uVar21 = uVar23 - 4;
      }
      else {
        puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
        puVar24[6] = 0x2cb401f4;
        pbVar26 = (byte *)0xfffffffd;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
      }
    }
    else {
      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
      puVar24[6] = 0x2cb4022c;
      pbVar26 = (byte *)0xfffffffd;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
    }
    break;
  case 0x35:
    uVar23 = uVar21;
    if (uVar21 < 0x10) {
code_r0x0c230802:
      if (pbVar30 == (byte *)0x0) goto LAB_0c2302e4;
      pbVar28 = pbVar29 + 1;
      uVar23 = uVar21 + 8;
      pbVar10 = pbVar30 + -1;
      uVar27 = uVar27 + ((uint)*pbVar29 << (uVar21 & 0xff));
      if (uVar23 < 0x10) {
        if (pbVar10 == (byte *)0x0) {
          puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
          pbVar26 = (byte *)0x0;
          uVar21 = uVar23;
          pbVar18 = pbVar28;
          break;
        }
        pbVar10 = pbVar30 + -2;
        uVar27 = uVar27 + ((uint)pbVar29[1] << (uVar23 & 0xff));
        pbVar28 = pbVar29 + 2;
        uVar23 = uVar21 + 0x10;
      }
    }
    *(uint *)(unaff_r6 + 0x14) = uVar27;
    if ((uVar27 & 0xff) == 8) {
      if ((uVar27 & 0xe000) == 0) {
        if (*(uint **)(unaff_r6 + 0x24) != (uint *)0x0) {
          **(uint **)(unaff_r6 + 0x24) = (uVar27 << 0x17) >> 0x1f;
        }
        if ((*(int *)(unaff_r6 + 0x14) << 0x16 < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
          uVar16 = *(undefined4 *)(unaff_r6 + 0x1c);
          *(short *)(unaff_r7 + 0x2c) = (short)uVar27;
          uVar16 = FUN_0c22ba94(uVar16,unaff_r7 + 0x2c,2);
          *(undefined4 *)(unaff_r6 + 0x1c) = uVar16;
        }
        uVar27 = 0;
        uVar21 = 0;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f36;
        pbVar29 = pbVar28;
        goto code_r0x0c2307a8;
      }
      uVar16 = 0x2cb40210;
      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    }
    else {
      uVar16 = 0x2cb401f4;
      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    }
    puVar24[6] = uVar16;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
    pbVar26 = (byte *)0xfffffffd;
    uVar21 = uVar23;
    pbVar18 = pbVar28;
    break;
  case 0x36:
    if (uVar21 < 0x20) {
code_r0x0c2307a8:
      if (pbVar10 == (byte *)0x0) {
        pbVar30 = (byte *)0x0;
        goto LAB_0c2302e4;
      }
      while( true ) {
        pbVar28 = pbVar29 + 1;
        pbVar10 = pbVar10 + -1;
        uVar23 = uVar21 & 0xff;
        uVar21 = uVar21 + 8;
        uVar27 = uVar27 + ((uint)*pbVar29 << uVar23);
        if (0x1f < uVar21) break;
        pbVar29 = pbVar28;
        if (pbVar10 == (byte *)0x0) goto LAB_0c230ab6;
      }
    }
    if (*(int *)(unaff_r6 + 0x24) != 0) {
      *(uint *)(*(int *)(unaff_r6 + 0x24) + 4) = uVar27;
    }
    if ((*(int *)(unaff_r6 + 0x14) << 0x16 < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
      uVar16 = *(undefined4 *)(unaff_r6 + 0x1c);
      *(uint *)(unaff_r7 + 0x2c) = uVar27;
      uVar16 = FUN_0c22ba94(uVar16,unaff_r7 + 0x2c,4);
      *(undefined4 *)(unaff_r6 + 0x1c) = uVar16;
    }
    uVar21 = 0;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f37;
    pbVar30 = pbVar10;
    uVar27 = uVar21;
code_r0x0c2305b8:
    if (pbVar30 != (byte *)0x0) {
      while( true ) {
        pbVar29 = pbVar28 + 1;
        pbVar30 = pbVar30 + -1;
        uVar23 = uVar21 & 0xff;
        uVar21 = uVar21 + 8;
        uVar27 = uVar27 + ((uint)*pbVar28 << uVar23);
        if (0xf < uVar21) break;
        pbVar28 = pbVar29;
        if (pbVar30 == (byte *)0x0) goto LAB_0c2302e4;
      }
      goto code_r0x0c2305de;
    }
    pbVar10 = (byte *)0x0;
    goto LAB_0c230ab6;
  case 0x37:
    if (uVar21 < 0x10) goto code_r0x0c2305b8;
code_r0x0c2305de:
    if (*(int *)(unaff_r6 + 0x24) != 0) {
      *(uint *)(*(int *)(unaff_r6 + 0x24) + 8) = uVar27 & 0xff;
      *(uint *)(*(int *)(unaff_r6 + 0x24) + 0xc) = uVar27 >> 8;
    }
    uVar23 = *(uint *)(unaff_r6 + 0x14);
    if (((int)(uVar23 << 0x16) < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
      uVar16 = *(undefined4 *)(unaff_r6 + 0x1c);
      *(short *)(unaff_r7 + 0x2c) = (short)uVar27;
      uVar16 = FUN_0c22ba94(uVar16,unaff_r7 + 0x2c,2);
      uVar23 = *(uint *)(unaff_r6 + 0x14);
      *(undefined4 *)(unaff_r6 + 0x1c) = uVar16;
    }
    *(undefined2 *)(unaff_r6 + 4) = 0x3f38;
    if ((uVar23 & 0x400) == 0) {
      uVar21 = 0;
      uVar27 = 0;
      goto code_r0x0c230610;
    }
    uVar27 = 0;
    uVar21 = 0;
    pbVar10 = pbVar30;
    pbVar28 = pbVar29;
    do {
      if (pbVar10 == (byte *)0x0) goto LAB_0c230ab6;
      pbVar29 = pbVar28 + 1;
      pbVar10 = pbVar10 + -1;
      uVar27 = uVar27 + ((uint)*pbVar28 << (uVar21 & 0xff));
      uVar21 = uVar21 + 8;
code_r0x0c230720:
      pbVar28 = pbVar29;
    } while (uVar21 < 0x10);
    *(uint *)(unaff_r6 + 0x44) = uVar27;
    if (*(int *)(unaff_r6 + 0x24) != 0) {
      *(uint *)(*(int *)(unaff_r6 + 0x24) + 0x14) = uVar27;
      uVar23 = *(uint *)(unaff_r6 + 0x14);
    }
    uVar21 = uVar23 & 0x200;
    pbVar30 = pbVar10;
    if ((uVar21 == 0) || (uVar21 = *(uint *)(unaff_r6 + 0xc) & 4, uVar21 == 0)) {
      uVar12 = uVar23 & 0x400;
      uVar27 = uVar21;
    }
    else {
      uVar16 = *(undefined4 *)(unaff_r6 + 0x1c);
      *(short *)(unaff_r7 + 0x2c) = (short)uVar27;
      uVar16 = FUN_0c22ba94(uVar16,unaff_r7 + 0x2c,2);
      uVar27 = 0;
      uVar23 = *(uint *)(unaff_r6 + 0x14);
      uVar21 = 0;
      *(undefined4 *)(unaff_r6 + 0x1c) = uVar16;
      uVar12 = uVar23 & 0x400;
    }
    goto code_r0x0c23061e;
  case 0x38:
    uVar23 = *(uint *)(unaff_r6 + 0x14);
    if ((int)(uVar23 << 0x15) < 0) goto code_r0x0c230720;
code_r0x0c230610:
    uVar12 = *(uint *)(unaff_r6 + 0x24);
    if (uVar12 != 0) {
      *(undefined4 *)(uVar12 + 0x10) = 0;
      uVar23 = *(uint *)(unaff_r6 + 0x14);
      uVar12 = uVar23 & 0x400;
    }
code_r0x0c23061e:
    *(undefined2 *)(unaff_r6 + 4) = 0x3f39;
    pbVar10 = pbVar30;
    pbVar28 = pbVar29;
code_r0x0c230624:
    if (uVar12 != 0) {
      pbVar29 = *(byte **)(unaff_r6 + 0x44);
      pbVar30 = pbVar10;
      if (pbVar29 <= pbVar10) {
        pbVar30 = pbVar29;
      }
      if (pbVar30 != (byte *)0x0) {
        iVar15 = *(int *)(unaff_r6 + 0x24);
        if ((iVar15 != 0) && (*(int *)(iVar15 + 0x10) != 0)) {
          iVar17 = *(int *)(iVar15 + 0x14) - (int)pbVar29;
          pbVar26 = pbVar30;
          if (*(byte **)(iVar15 + 0x18) < pbVar30 + iVar17) {
            pbVar26 = *(byte **)(iVar15 + 0x18) + (int)pbVar29 + -*(int *)(iVar15 + 0x14);
          }
          func_0x0c4c8db0(*(int *)(iVar15 + 0x10) + iVar17,pbVar28,pbVar26);
          uVar23 = *(uint *)(unaff_r6 + 0x14);
        }
        if (((int)(uVar23 << 0x16) < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
          uVar16 = FUN_0c22ba94(*(undefined4 *)(unaff_r6 + 0x1c),pbVar28,pbVar30);
          *(undefined4 *)(unaff_r6 + 0x1c) = uVar16;
        }
        pbVar10 = pbVar10 + -(int)pbVar30;
        pbVar29 = (byte *)(*(int *)(unaff_r6 + 0x44) - (int)pbVar30);
        pbVar28 = pbVar28 + (int)pbVar30;
        *(byte **)(unaff_r6 + 0x44) = pbVar29;
      }
      if (pbVar29 == (byte *)0x0) {
        uVar23 = *(uint *)(unaff_r6 + 0x14);
        goto code_r0x0c23067e;
      }
      goto LAB_0c230ab6;
    }
code_r0x0c23067e:
    *(undefined4 *)(unaff_r6 + 0x44) = 0;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f3a;
    pbVar30 = pbVar10;
    pbVar29 = pbVar28;
code_r0x0c230688:
    if ((uVar23 & 0x800) == 0) {
      if (*(int *)(unaff_r6 + 0x24) != 0) {
        *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x1c) = 0;
        uVar23 = *(uint *)(unaff_r6 + 0x14);
      }
      goto code_r0x0c230698;
    }
    if (pbVar30 != (byte *)0x0) {
      pbVar10 = pbVar30 + -1 + (int)pbVar29;
      iVar15 = *(int *)(unaff_r6 + 0x24);
      pbVar28 = pbVar29 + -1;
      *(uint *)(unaff_r7 + 0xc) = uVar21;
      do {
        bVar25 = pbVar28[1];
        pbVar26 = pbVar28 + 1;
        pbVar18 = pbVar28;
        while( true ) {
          pbVar28 = pbVar26;
          pbVar18 = pbVar18 + (2 - (int)pbVar29);
          if (iVar15 == 0) {
            uVar21 = *(uint *)(unaff_r7 + 0xc);
            if (bVar25 == 0) goto code_r0x0c230cbe;
            if (pbVar28 == pbVar10) goto code_r0x0c230cde;
            pbVar28 = pbVar18 + -1 + (int)pbVar29;
            goto code_r0x0c230cb2;
          }
          iVar17 = *(int *)(iVar15 + 0x1c);
          if ((iVar17 == 0) ||
             (uVar21 = *(uint *)(unaff_r6 + 0x44), *(uint *)(iVar15 + 0x20) <= uVar21)) break;
          *(uint *)(unaff_r6 + 0x44) = uVar21 + 1;
          *(byte *)(iVar17 + uVar21) = bVar25;
          if (bVar25 == 0) goto code_r0x0c230e56;
          if (pbVar28 == pbVar10) goto code_r0x0c230cdc;
          iVar15 = *(int *)(unaff_r6 + 0x24);
          bVar25 = pbVar28[1];
          pbVar26 = pbVar28 + 1;
          pbVar18 = pbVar28;
        }
        if (bVar25 == 0) {
code_r0x0c230e56:
          uVar21 = *(uint *)(unaff_r7 + 0xc);
          goto code_r0x0c230cbe;
        }
      } while (pbVar28 != pbVar10);
code_r0x0c230cdc:
      uVar21 = *(uint *)(unaff_r7 + 0xc);
      goto code_r0x0c230cde;
    }
    goto LAB_0c2302e4;
  case 0x39:
    uVar23 = *(uint *)(unaff_r6 + 0x14);
    uVar12 = uVar23 & 0x400;
    goto code_r0x0c230624;
  case 0x3a:
    uVar23 = *(uint *)(unaff_r6 + 0x14);
    goto code_r0x0c230688;
  case 0x3b:
    uVar23 = *(uint *)(unaff_r6 + 0x14);
    goto code_r0x0c2306a2;
  case 0x3c:
    uVar23 = *(uint *)(unaff_r6 + 0x14);
    goto code_r0x0c2306b8;
  case 0x3d:
    if (0x1f < uVar21) {
LAB_0c22ff5e:
      uVar21 = uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 | (uVar27 >> 0x10 & 0xff) << 8 |
               uVar27 >> 0x18;
      uVar27 = 0;
      iVar15 = *(int *)(unaff_r7 + 0x14);
      *(uint *)(unaff_r6 + 0x1c) = uVar21;
      *(uint *)(iVar15 + 0x30) = uVar21;
      uVar21 = 0;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f3e;
      goto code_r0x0c22ff76;
    }
code_r0x0c22feea:
    if (pbVar30 != (byte *)0x0) {
      pbVar28 = pbVar29 + 1;
      uVar12 = uVar21 + 8;
      pbVar10 = pbVar30 + -1;
      uVar27 = uVar27 + ((uint)*pbVar29 << (uVar21 & 0xff));
      if (uVar12 < 0x20) {
        if (pbVar10 == (byte *)0x0) {
LAB_0c230fe6:
          puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
          uVar21 = uVar12;
          pbVar26 = pbVar10;
          pbVar18 = pbVar28;
          break;
        }
        uVar23 = uVar21 + 0x10;
        uVar27 = uVar27 + ((uint)pbVar29[1] << (uVar12 & 0xff));
        pbVar10 = pbVar30 + -2;
        pbVar28 = pbVar29 + 2;
        if (uVar23 < 0x20) {
          if (pbVar10 == (byte *)0x0) {
LAB_0c231120:
            puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
            uVar21 = uVar23;
            pbVar26 = pbVar10;
            pbVar18 = pbVar28;
            break;
          }
          uVar12 = uVar21 + 0x18;
          uVar27 = uVar27 + ((uint)pbVar29[2] << (uVar23 & 0xff));
          pbVar28 = pbVar29 + 3;
          pbVar10 = pbVar30 + -3;
          if (uVar12 < 0x20) {
            if (pbVar10 == (byte *)0x0) {
LAB_0c2311dc:
              puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
              uVar21 = uVar12;
              pbVar26 = pbVar10;
              pbVar18 = pbVar28;
              break;
            }
            pbVar10 = pbVar30 + -4;
            uVar27 = uVar27 + ((uint)pbVar29[3] << (uVar12 & 0xff));
            pbVar28 = pbVar29 + 4;
          }
        }
      }
      goto LAB_0c22ff5e;
    }
    goto LAB_0c2302e4;
  case 0x3e:
code_r0x0c22ff76:
    if (*(int *)(unaff_r6 + 0x10) == 0) {
      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
      puVar24[3] = *(undefined4 *)(unaff_r7 + 0x24);
      uVar16 = *(undefined4 *)(unaff_r7 + 0x18);
      *puVar24 = pbVar28;
      puVar24[1] = pbVar10;
      puVar24[4] = uVar16;
      *(uint *)(unaff_r6 + 0x3c) = uVar27;
      *(uint *)(unaff_r6 + 0x40) = uVar21;
      return (byte *)0x2;
    }
    uVar16 = FUN_0c22b5c8(0,0);
    pbVar30 = pbVar10;
    pbVar29 = pbVar28;
    goto code_r0x0c22ff88;
  case 0x3f:
    goto LAB_0c22ff94;
  case 0x40:
    goto code_r0x0c22ff9e;
  case 0x41:
    goto code_r0x0c230924;
  case 0x42:
    pbVar26 = *(byte **)(unaff_r6 + 0x44);
    goto LAB_0c2305ac;
  case 0x43:
    pbVar26 = *(byte **)(unaff_r6 + 0x44);
    goto LAB_0c2304b8;
  case 0x44:
    goto code_r0x0c230866;
  case 0x45:
    uVar12 = *(uint *)(unaff_r6 + 0x6c);
    uVar23 = *(uint *)(unaff_r6 + 0x60);
    if (uVar23 <= uVar12) goto code_r0x0c23044a;
    goto LAB_0c230408;
  case 0x46:
    uVar23 = *(uint *)(unaff_r6 + 0x6c);
    iVar15 = *(int *)(unaff_r6 + 100);
    uVar12 = iVar15 + *(int *)(unaff_r6 + 0x68);
    if (uVar12 <= uVar23) goto code_r0x0c230580;
    goto LAB_0c230512;
  case 0x47:
    goto LAB_0c230142;
  case 0x48:
    goto LAB_0c230148;
  case 0x49:
    uVar23 = *(uint *)(unaff_r6 + 0x4c);
    goto LAB_0c2301e6;
  case 0x4a:
    goto code_r0x0c2301fc;
  case 0x4b:
    uVar23 = *(uint *)(unaff_r6 + 0x4c);
    goto LAB_0c230196;
  case 0x4c:
    goto code_r0x0c2301a2;
  case 0x4d:
    puVar13 = *(undefined1 **)(unaff_r7 + 0x24);
    goto LAB_0c2309ec;
  case 0x4e:
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
code_r0x0c22ffbc:
    if (*(int *)(unaff_r6 + 0xc) == 0) goto LAB_0c2309de;
    uVar21 = uVar23;
    pbVar28 = pbVar29;
    pbVar26 = pbVar30;
    if (0x1f < uVar23) {
LAB_0c230042:
      iVar15 = *(int *)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x18);
      puVar24[5] = puVar24[5] + iVar15;
      *(int *)(unaff_r6 + 0x20) = *(int *)(unaff_r6 + 0x20) + iVar15;
      uVar12 = *(uint *)(unaff_r6 + 0xc);
      if ((int)(uVar12 << 0x1d) < 0) {
        iVar17 = *(int *)(unaff_r6 + 0x14);
        uVar23 = *(uint *)(unaff_r6 + 0x1c);
        if (iVar15 != 0) {
          if (iVar17 == 0) {
            uVar16 = FUN_0c22b5c8(uVar23,(*(int *)(unaff_r7 + 0x18) - *(int *)(unaff_r7 + 0x20)) +
                                         *(int *)(unaff_r7 + 0x24));
          }
          else {
            uVar16 = FUN_0c22ba94();
          }
          *(undefined4 *)(unaff_r6 + 0x1c) = uVar16;
          puVar24[0xc] = uVar16;
          uVar12 = *(uint *)(unaff_r6 + 0xc);
          if (-1 < (int)(uVar12 << 0x1d)) goto LAB_0c23005e;
          iVar17 = *(int *)(unaff_r6 + 0x14);
          uVar23 = *(uint *)(unaff_r6 + 0x1c);
        }
        uVar3 = uVar27;
        if (iVar17 == 0) {
          uVar3 = uVar27 << 0x18 | (uVar27 >> 8 & 0xff) << 0x10 | (uVar27 >> 0x10 & 0xff) << 8 |
                  uVar27 >> 0x18;
        }
        if (uVar23 != uVar3) {
          puVar24[6] = 0x2cb4033c;
          *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x18);
          pbVar30 = pbVar26;
LAB_0c2305a4:
          pbVar26 = (byte *)0xfffffffd;
          pbVar10 = pbVar30;
          pbVar18 = pbVar28;
          break;
        }
      }
LAB_0c23005e:
      uVar23 = 0;
      uVar27 = 0;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f4f;
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x18);
      goto code_r0x0c23006e;
    }
    pbVar10 = pbVar30;
    if (pbVar30 != (byte *)0x0) {
      pbVar28 = pbVar29 + 1;
      uVar21 = uVar23 + 8;
      pbVar26 = pbVar30 + -1;
      uVar27 = uVar27 + ((uint)*pbVar29 << (uVar23 & 0xff));
      if (uVar21 < 0x20) {
        pbVar10 = pbVar26;
        if (pbVar26 == (byte *)0x0) goto LAB_0c230aba;
        pbVar28 = pbVar29 + 2;
        uVar12 = uVar21 & 0xff;
        uVar21 = uVar23 + 0x10;
        uVar27 = uVar27 + ((uint)pbVar29[1] << uVar12);
        pbVar26 = pbVar30 + -2;
        if (uVar21 < 0x20) {
          pbVar10 = pbVar26;
          pbVar18 = pbVar28;
          if (pbVar26 == (byte *)0x0) break;
          pbVar28 = pbVar29 + 3;
          uVar12 = uVar21 & 0xff;
          uVar21 = uVar23 + 0x18;
          uVar27 = uVar27 + ((uint)pbVar29[2] << uVar12);
          pbVar26 = pbVar30 + -3;
          if (uVar21 < 0x20) {
            pbVar10 = pbVar26;
            pbVar18 = pbVar28;
            if (pbVar26 == (byte *)0x0) break;
            uVar27 = uVar27 + ((uint)pbVar29[3] << (uVar21 & 0xff));
            uVar21 = uVar23 + 0x20;
            pbVar28 = pbVar29 + 4;
            pbVar26 = pbVar30 + -4;
          }
        }
      }
      goto LAB_0c230042;
    }
    goto LAB_0c230aba;
  case 0x4f:
    uVar12 = *(uint *)(unaff_r6 + 0xc);
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar26 = pbVar10;
code_r0x0c23006e:
    pbVar30 = pbVar26;
    pbVar29 = pbVar28;
    if ((uVar12 != 0) && (*(int *)(unaff_r6 + 0x14) != 0)) {
      pbVar18 = pbVar28;
      uVar21 = uVar23;
      if (uVar23 < 0x20) {
        pbVar10 = pbVar26;
        if (pbVar26 == (byte *)0x0) break;
        pbVar18 = pbVar28 + 1;
        uVar3 = uVar23 + 8;
        pbVar30 = pbVar26 + -1;
        uVar27 = uVar27 + ((uint)*pbVar28 << (uVar23 & 0xff));
        uVar21 = uVar3;
        if (uVar3 < 0x20) {
          if (pbVar30 == (byte *)0x0) {
            pbVar26 = (byte *)0x0;
            pbVar10 = pbVar30;
            break;
          }
          uVar21 = uVar23 + 0x10;
          uVar27 = uVar27 + ((uint)pbVar28[1] << (uVar3 & 0xff));
          pbVar30 = pbVar26 + -2;
          pbVar18 = pbVar28 + 2;
          if (uVar21 < 0x20) {
            if (pbVar30 == (byte *)0x0) {
              pbVar26 = (byte *)0x0;
              pbVar10 = pbVar30;
              break;
            }
            pbVar30 = pbVar26 + -3;
            uVar3 = uVar21 & 0xff;
            uVar21 = uVar23 + 0x18;
            uVar27 = uVar27 + ((uint)pbVar28[2] << uVar3);
            pbVar18 = pbVar28 + 3;
            if (uVar21 < 0x20) {
              if (pbVar30 == (byte *)0x0) {
                pbVar26 = (byte *)0x0;
                pbVar10 = pbVar26;
                break;
              }
              uVar27 = uVar27 + ((uint)pbVar28[3] << (uVar21 & 0xff));
              pbVar18 = pbVar28 + 4;
              uVar21 = uVar23 + 0x20;
              pbVar30 = pbVar26 + -4;
            }
          }
        }
      }
      pbVar29 = pbVar18;
      if ((uVar12 & 4) == 0) {
        uVar23 = 0;
        uVar27 = 0;
      }
      else {
        if (*(uint *)(unaff_r6 + 0x20) != uVar27) {
          puVar24[6] = 0x2cb40354;
          *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
          pbVar26 = (byte *)0xfffffffd;
          pbVar10 = pbVar30;
          break;
        }
        uVar23 = 0;
        uVar27 = uVar23;
      }
    }
LAB_0c2309de:
    *(undefined2 *)(unaff_r6 + 4) = 0x3f50;
    uVar21 = uVar23;
    pbVar26 = (byte *)0x1;
    pbVar10 = pbVar30;
    pbVar18 = pbVar29;
    break;
  case 0x50:
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar26 = (byte *)0x1;
    pbVar18 = pbVar28;
    break;
  case 0x51:
LAB_0c23151c:
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar26 = (byte *)0xfffffffd;
    pbVar18 = pbVar28;
    break;
  case 0x52:
    goto LAB_0c22fe44;
  default:
    goto LAB_0c22fe44;
  }
LAB_0c2302ea:
  uVar16 = *(undefined4 *)(unaff_r7 + 0x24);
  *puVar24 = pbVar18;
  puVar24[1] = pbVar10;
  puVar24[3] = uVar16;
  puVar24[4] = *(undefined4 *)(unaff_r7 + 0x18);
  *(uint *)(unaff_r6 + 0x3c) = uVar27;
  *(uint *)(unaff_r6 + 0x40) = uVar21;
  iVar15 = puVar24[4];
  if (*(int *)(unaff_r6 + 0x2c) == 0) {
    if (iVar15 == *(int *)(unaff_r7 + 0x20)) {
      iVar22 = *(int *)(unaff_r7 + 0x10) - puVar24[1];
      puVar24[2] = puVar24[2] + iVar22;
      iVar17 = 0;
      goto LAB_0c230370;
    }
    if ((*(ushort *)(unaff_r6 + 4) < 0x3f51) &&
       ((*(ushort *)(unaff_r6 + 4) < 0x3f4e || (*(int *)(unaff_r7 + 0x1c) != 4))))
    goto LAB_0c23031e;
  }
  else {
LAB_0c23031e:
    iVar15 = FUN_0c22f9d8(puVar24,puVar24[3],*(int *)(unaff_r7 + 0x20) - iVar15);
    if (iVar15 != 0) {
      *(undefined2 *)(unaff_r6 + 4) = 0x3f52;
LAB_0c22fe44:
      return (byte *)0xfffffffc;
    }
    iVar15 = puVar24[4];
  }
  iVar4 = *(int *)(unaff_r7 + 0x20);
  iVar22 = *(int *)(unaff_r7 + 0x10) - puVar24[1];
  puVar24[2] = puVar24[2] + iVar22;
  iVar17 = iVar4 - iVar15;
  puVar24[5] = puVar24[5] + iVar17;
  *(int *)(unaff_r6 + 0x20) = *(int *)(unaff_r6 + 0x20) + iVar17;
  if ((*(int *)(unaff_r6 + 0xc) << 0x1d < 0) && (iVar17 != 0)) {
    iVar11 = puVar24[3];
    iVar19 = *(int *)(unaff_r6 + 0x14);
    uVar16 = *(undefined4 *)(unaff_r6 + 0x1c);
    *(int *)(unaff_r7 + 0x24) = iVar17;
    if (iVar19 == 0) {
      uVar16 = FUN_0c22b5c8(uVar16,iVar11 + (iVar15 - iVar4));
      iVar17 = *(int *)(unaff_r7 + 0x24);
    }
    else {
      uVar16 = FUN_0c22ba94();
      iVar17 = *(int *)(unaff_r7 + 0x24);
    }
    *(undefined4 *)(unaff_r6 + 0x1c) = uVar16;
    puVar24[0xc] = uVar16;
  }
LAB_0c230370:
  iVar15 = *(int *)(unaff_r6 + 8);
  if (iVar15 != 0) {
    iVar15 = 1;
  }
  sVar1 = *(short *)(unaff_r6 + 4);
  iVar15 = *(int *)(unaff_r6 + 0x40) + iVar15 * 0x40;
  if (sVar1 == 0x3f3f) {
    iVar15 = iVar15 + 0x80;
  }
  else if (sVar1 == 0x3f47) {
    iVar15 = iVar15 + 0x100;
  }
  else {
    iVar15 = iVar15 + (uint)(sVar1 == 0x3f42) * 0x100;
  }
  puVar24[0xb] = iVar15;
  if ((iVar22 != 0 || iVar17 != 0) && (*(int *)(unaff_r7 + 0x1c) != 4)) {
    return pbVar26;
  }
  if (pbVar26 == (byte *)0x0) {
    pbVar26 = (byte *)0xfffffffb;
  }
  return pbVar26;
  while (pbVar18 < pbVar30) {
code_r0x0c230cb2:
    pbVar28 = pbVar28 + 1;
    bVar25 = *pbVar28;
    pbVar18 = pbVar18 + 1;
    if (bVar25 == 0) goto code_r0x0c230cbe;
  }
code_r0x0c230cde:
  pbVar26 = (byte *)(*(uint *)(unaff_r6 + 0x14) & 0x200);
  if ((pbVar26 != (byte *)0x0) &&
     (pbVar26 = (byte *)(*(uint *)(unaff_r6 + 0xc) & 4), pbVar26 != (byte *)0x0))
  goto code_r0x0c230cf2;
code_r0x0c231324:
  puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
  pbVar10 = pbVar30 + -(int)pbVar18;
  pbVar18 = pbVar29 + (int)pbVar18;
  goto LAB_0c2302ea;
code_r0x0c230cbe:
  uVar23 = *(uint *)(unaff_r6 + 0x14);
  if (((int)(uVar23 << 0x16) < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
    bVar25 = 0;
code_r0x0c230cf2:
    uVar16 = FUN_0c22ba94(*(undefined4 *)(unaff_r6 + 0x1c),pbVar29,pbVar18);
    pbVar30 = pbVar30 + -(int)pbVar18;
    *(undefined4 *)(unaff_r6 + 0x1c) = uVar16;
    pbVar29 = pbVar29 + (int)pbVar18;
    pbVar10 = pbVar30;
    pbVar28 = pbVar29;
    if (bVar25 == 0) {
      uVar23 = *(uint *)(unaff_r6 + 0x14);
      goto code_r0x0c230698;
    }
LAB_0c230ab6:
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
LAB_0c230aba:
    pbVar26 = (byte *)0x0;
    pbVar18 = pbVar28;
  }
  else {
    pbVar30 = pbVar30 + -(int)pbVar18;
    pbVar29 = pbVar29 + (int)pbVar18;
code_r0x0c230698:
    *(undefined4 *)(unaff_r6 + 0x44) = 0;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f3b;
code_r0x0c2306a2:
    if ((uVar23 & 0x1000) == 0) {
      if (*(int *)(unaff_r6 + 0x24) != 0) {
        *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x24) = 0;
        uVar23 = *(uint *)(unaff_r6 + 0x14);
      }
      goto code_r0x0c2306b2;
    }
    if (pbVar30 != (byte *)0x0) {
      pbVar10 = pbVar30 + -1 + (int)pbVar29;
      iVar15 = *(int *)(unaff_r6 + 0x24);
      pbVar28 = pbVar29 + -1;
      *(uint *)(unaff_r7 + 0xc) = uVar21;
      do {
        bVar25 = pbVar28[1];
        pbVar26 = pbVar28 + 1;
        pbVar18 = pbVar28;
        while( true ) {
          pbVar28 = pbVar26;
          pbVar18 = pbVar18 + (2 - (int)pbVar29);
          if (iVar15 == 0) {
            uVar21 = *(uint *)(unaff_r7 + 0xc);
            if (bVar25 == 0) goto code_r0x0c230bf0;
            if (pbVar28 == pbVar10) goto code_r0x0c230c10;
            pbVar28 = pbVar18 + -1 + (int)pbVar29;
            goto code_r0x0c230be4;
          }
          iVar17 = *(int *)(iVar15 + 0x24);
          if ((iVar17 == 0) ||
             (uVar21 = *(uint *)(unaff_r6 + 0x44), *(uint *)(iVar15 + 0x28) <= uVar21)) break;
          *(uint *)(unaff_r6 + 0x44) = uVar21 + 1;
          *(byte *)(iVar17 + uVar21) = bVar25;
          if (bVar25 == 0) goto code_r0x0c230d9e;
          if (pbVar28 == pbVar10) goto code_r0x0c230c0e;
          iVar15 = *(int *)(unaff_r6 + 0x24);
          bVar25 = pbVar28[1];
          pbVar26 = pbVar28 + 1;
          pbVar18 = pbVar28;
        }
        if (bVar25 == 0) {
code_r0x0c230d9e:
          uVar21 = *(uint *)(unaff_r7 + 0xc);
          goto code_r0x0c230bf0;
        }
      } while (pbVar28 != pbVar10);
code_r0x0c230c0e:
      uVar21 = *(uint *)(unaff_r7 + 0xc);
      goto code_r0x0c230c10;
    }
LAB_0c2302e4:
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar26 = pbVar30;
    pbVar10 = pbVar30;
    pbVar18 = pbVar29;
  }
  goto LAB_0c2302ea;
  while (pbVar18 < pbVar30) {
code_r0x0c230be4:
    pbVar28 = pbVar28 + 1;
    bVar25 = *pbVar28;
    pbVar18 = pbVar18 + 1;
    if (bVar25 == 0) goto code_r0x0c230bf0;
  }
code_r0x0c230c10:
  pbVar26 = (byte *)(*(uint *)(unaff_r6 + 0x14) & 0x200);
  if ((pbVar26 != (byte *)0x0) &&
     (pbVar26 = (byte *)(*(uint *)(unaff_r6 + 0xc) & 4), pbVar26 != (byte *)0x0)) {
code_r0x0c230c24:
    uVar16 = FUN_0c22ba94(*(undefined4 *)(unaff_r6 + 0x1c),pbVar29,pbVar18);
    pbVar30 = pbVar30 + -(int)pbVar18;
    *(undefined4 *)(unaff_r6 + 0x1c) = uVar16;
    pbVar29 = pbVar29 + (int)pbVar18;
    pbVar10 = pbVar30;
    pbVar28 = pbVar29;
    if (bVar25 != 0) goto LAB_0c230ab6;
    uVar23 = *(uint *)(unaff_r6 + 0x14);
    goto code_r0x0c2306b2;
  }
  goto code_r0x0c231324;
code_r0x0c230bf0:
  uVar23 = *(uint *)(unaff_r6 + 0x14);
  if (((int)(uVar23 << 0x16) < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
    bVar25 = 0;
    goto code_r0x0c230c24;
  }
  pbVar30 = pbVar30 + -(int)pbVar18;
  pbVar29 = pbVar29 + (int)pbVar18;
code_r0x0c2306b2:
  *(undefined2 *)(unaff_r6 + 4) = 0x3f3c;
code_r0x0c2306b8:
  pbVar10 = pbVar30;
  pbVar18 = pbVar29;
  if (-1 < (int)(uVar23 << 0x16)) goto code_r0x0c2306be;
  uVar12 = uVar21;
  if (uVar21 < 0x10) {
    if (pbVar30 == (byte *)0x0) goto LAB_0c2302e4;
    pbVar18 = pbVar29 + 1;
    uVar12 = uVar21 + 8;
    pbVar10 = pbVar30 + -1;
    uVar27 = uVar27 + ((uint)*pbVar29 << (uVar21 & 0xff));
    if (uVar12 < 0x10) {
      if (pbVar10 == (byte *)0x0) {
        puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
        uVar21 = uVar12;
        pbVar26 = pbVar10;
        goto LAB_0c2302ea;
      }
      uVar27 = uVar27 + ((uint)pbVar29[1] << (uVar12 & 0xff));
      pbVar18 = pbVar29 + 2;
      uVar12 = uVar21 + 0x10;
      pbVar10 = pbVar30 + -2;
    }
  }
  if ((*(uint *)(unaff_r6 + 0xc) & 4) == 0) {
    uVar21 = 0;
    uVar27 = 0;
code_r0x0c2306be:
    if (*(int *)(unaff_r6 + 0x24) != 0) {
      *(uint *)(*(int *)(unaff_r6 + 0x24) + 0x2c) = (uVar23 << 0x16) >> 0x1f;
      *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x30) = 1;
    }
    uVar16 = FUN_0c22ba94(0,0);
    pbVar30 = pbVar10;
    pbVar29 = pbVar18;
code_r0x0c22ff88:
    iVar15 = *(int *)(unaff_r7 + 0x14);
    *(undefined4 *)(unaff_r6 + 0x1c) = uVar16;
    *(undefined4 *)(iVar15 + 0x30) = uVar16;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f3f;
LAB_0c22ff94:
    pbVar10 = pbVar30;
    pbVar28 = pbVar29;
    if (*(int *)(unaff_r7 + 0x1c) - 5U < 2) goto LAB_0c230ab6;
code_r0x0c22ff9e:
    if (*(int *)(unaff_r6 + 8) != 0) {
      *(undefined2 *)(unaff_r6 + 4) = 0x3f4e;
      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
      uVar27 = uVar27 >> (uVar21 & 7);
      uVar23 = uVar21 & 0xfffffff8;
      pbVar29 = pbVar28;
      goto code_r0x0c22ffbc;
    }
    pbVar29 = pbVar28;
    if (uVar21 < 3) {
      if (pbVar30 != (byte *)0x0) {
        pbVar29 = pbVar28 + 1;
        pbVar30 = pbVar30 + -1;
        uVar27 = uVar27 + ((uint)*pbVar28 << (uVar21 & 0xff));
        uVar21 = uVar21 + 8;
        goto LAB_0c2308fe;
      }
LAB_0c2312be:
      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
      pbVar26 = (byte *)0x0;
      pbVar10 = pbVar30;
      pbVar18 = pbVar28;
      goto LAB_0c2302ea;
    }
LAB_0c2308fe:
    *(uint *)(unaff_r6 + 8) = uVar27 & 1;
    uVar23 = (uVar27 << 0x1d) >> 0x1e;
    if (uVar23 == 2) {
      uVar27 = uVar27 >> 3;
      uVar21 = uVar21 - 3;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f44;
code_r0x0c230866:
      pbVar28 = pbVar29;
      uVar12 = uVar21;
      pbVar10 = pbVar30;
      if (uVar21 < 0xe) {
        if (pbVar30 == (byte *)0x0) goto LAB_0c2302e4;
        pbVar28 = pbVar29 + 1;
        uVar12 = uVar21 + 8;
        pbVar10 = pbVar30 + -1;
        uVar27 = uVar27 + ((uint)*pbVar29 << (uVar21 & 0xff));
        if (uVar12 < 0xe) {
          if (pbVar10 == (byte *)0x0) goto LAB_0c230fe6;
          uVar27 = uVar27 + ((uint)pbVar29[1] << (uVar12 & 0xff));
          pbVar28 = pbVar29 + 2;
          uVar12 = uVar21 + 0x10;
          pbVar10 = pbVar30 + -2;
        }
      }
      uVar20 = (uVar27 & 0x1f) + 0x101;
      uVar3 = ((uVar27 << 0x16) >> 0x1b) + 1;
      uVar23 = ((uVar27 << 0x12) >> 0x1c) + 4;
      uVar21 = uVar12 - 0xe;
      *(uint *)(unaff_r6 + 100) = uVar20;
      *(uint *)(unaff_r6 + 0x68) = uVar3;
      *(uint *)(unaff_r6 + 0x60) = uVar23;
      uVar27 = uVar27 >> 0xe;
      if ((uVar20 < 0x11f) && (uVar3 < 0x1f)) {
        uVar12 = 0;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f45;
        *(undefined4 *)(unaff_r6 + 0x6c) = 0;
        pbVar30 = pbVar10;
LAB_0c230408:
        puVar5 = (ushort *)((uVar12 + 0x7fffffff) * 2 + 0x2ccf4e10);
        pbVar29 = pbVar28;
        do {
          pbVar28 = pbVar29;
          if (uVar21 < 3) {
            if (pbVar30 == (byte *)0x0) goto LAB_0c2302e4;
            pbVar28 = pbVar29 + 1;
            pbVar30 = pbVar30 + -1;
            uVar27 = uVar27 + ((uint)*pbVar29 << (uVar21 & 0xff));
            uVar21 = uVar21 + 8;
          }
          uVar12 = uVar12 + 1;
          *(uint *)(unaff_r6 + 0x6c) = uVar12;
          puVar5 = puVar5 + 1;
          uVar21 = uVar21 - 3;
          *(ushort *)(unaff_r6 + (uint)*puVar5 * 2 + 0x74) = (ushort)uVar27 & 7;
          uVar27 = uVar27 >> 3;
          pbVar10 = pbVar30;
          pbVar29 = pbVar28;
        } while (uVar12 != uVar23);
code_r0x0c23044a:
        if (uVar12 < 0x13) {
          puVar5 = (ushort *)((uVar12 + 0x7fffffff) * 2 + 0x2ccf4e10);
          do {
            puVar5 = puVar5 + 1;
            *(undefined2 *)(unaff_r6 + (*puVar5 + 0x38) * 2 + 4) = 0;
          } while (puVar5 != (ushort *)0x2ccf4e34);
          *(undefined4 *)(unaff_r6 + 0x6c) = 0x13;
        }
        *(undefined4 *)(unaff_r6 + 0x58) = 7;
        *(int *)(unaff_r6 + 0x70) = unaff_r6 + 0x534;
        *(int *)(unaff_r6 + 0x50) = unaff_r6 + 0x534;
        iVar15 = FUN_0c231644(0,unaff_r6 + 0x74,0x13,unaff_r6 + 0x70);
        if (iVar15 == 0) {
          *(undefined4 *)(unaff_r6 + 0x6c) = 0;
          *(undefined2 *)(unaff_r6 + 4) = 0x3f46;
          iVar15 = *(int *)(unaff_r6 + 100);
          uVar12 = iVar15 + *(int *)(unaff_r6 + 0x68);
          uVar23 = 0;
          pbVar30 = pbVar10;
          if (uVar12 != 0) {
LAB_0c230512:
            uVar3 = *(uint *)(unaff_r6 + 0x58);
            *(int *)(unaff_r7 + 0xc) = iVar15;
            uVar3 = ~(-1 << (uVar3 & 0xff));
            iVar15 = *(int *)(unaff_r6 + 0x50);
            do {
              iVar17 = iVar15 + (uVar27 & uVar3) * 4;
              uVar20 = (uint)*(byte *)(iVar17 + 1);
              uVar2 = *(ushort *)(iVar17 + 2);
              pbVar30 = pbVar10;
              pbVar29 = pbVar28;
              if (uVar21 < uVar20) {
                if (pbVar10 == (byte *)0x0) goto LAB_0c230ab6;
                while( true ) {
                  pbVar29 = pbVar28 + 1;
                  pbVar30 = pbVar30 + -1;
                  uVar27 = uVar27 + ((uint)*pbVar28 << (uVar21 & 0xff));
                  iVar17 = iVar15 + (uVar27 & uVar3) * 4;
                  uVar20 = (uint)*(byte *)(iVar17 + 1);
                  uVar21 = uVar21 + 8;
                  uVar2 = *(ushort *)(iVar17 + 2);
                  if (uVar20 <= uVar21) break;
                  pbVar28 = pbVar29;
                  if (pbVar30 == (byte *)0x0) goto LAB_0c2302e4;
                }
              }
              if (0xf < uVar2) {
                if (uVar2 == 0x10) {
                  for (; uVar21 < uVar20 + 2; uVar21 = uVar21 + 8) {
                    if (pbVar30 == (byte *)0x0) goto LAB_0c2302e4;
                    pbVar30 = pbVar30 + -1;
                    uVar27 = uVar27 + ((uint)*pbVar29 << (uVar21 & 0xff));
                    pbVar29 = pbVar29 + 1;
                  }
                  uVar27 = uVar27 >> uVar20;
                  uVar21 = uVar21 - uVar20;
                  if (uVar23 != 0) {
                    *(uint *)(unaff_r7 + 8) = (uVar27 & 3) + 3;
                    uVar32 = (uint)*(ushort *)(unaff_r6 + uVar23 * 2 + 0x72);
                    uVar21 = uVar21 - 2;
                    uVar6 = *(uint *)(unaff_r7 + 8);
                    uVar27 = uVar27 >> 2;
                    goto LAB_0c230de8;
                  }
                }
                else {
                  if (uVar2 == 0x11) {
                    for (; uVar21 < uVar20 + 3; uVar21 = uVar21 + 8) {
                      if (pbVar30 == (byte *)0x0) goto LAB_0c2302e4;
                      pbVar30 = pbVar30 + -1;
                      uVar27 = uVar27 + ((uint)*pbVar29 << (uVar21 & 0xff));
                      pbVar29 = pbVar29 + 1;
                    }
                    uVar6 = (uVar27 >> uVar20 & 7) + 3;
                    uVar32 = 0;
                    uVar21 = (uVar21 - uVar20) - 3;
                    *(uint *)(unaff_r7 + 8) = uVar6;
                    uVar27 = (uVar27 >> uVar20) >> 3;
                  }
                  else {
                    for (; uVar21 < uVar20 + 7; uVar21 = uVar21 + 8) {
                      if (pbVar30 == (byte *)0x0) goto LAB_0c2302e4;
                      pbVar30 = pbVar30 + -1;
                      uVar27 = uVar27 + ((uint)*pbVar29 << (uVar21 & 0xff));
                      pbVar29 = pbVar29 + 1;
                    }
                    uVar32 = 0;
                    uVar6 = (uVar27 >> uVar20 & 0x7f) + 0xb;
                    uVar21 = (uVar21 - uVar20) - 7;
                    *(uint *)(unaff_r7 + 8) = uVar6;
                    uVar27 = (uVar27 >> uVar20) >> 7;
                  }
LAB_0c230de8:
                  if (uVar23 + uVar6 <= uVar12) {
                    iVar17 = *(int *)(unaff_r6 + 0x6c);
                    puVar7 = (uint *)(unaff_r6 + (iVar17 + 0x3a) * 2);
                    puVar8 = puVar7;
                    do {
                      puVar9 = puVar8 + 1;
                      *puVar8 = uVar32 | uVar32 << 0x10;
                      puVar8 = puVar9;
                    } while (puVar7 + (uVar6 >> 1) != puVar9);
                    *(uint *)(unaff_r7 + 4) = *(uint *)(unaff_r7 + 8);
                    if (*(int *)(unaff_r7 + 4) << 0x1f < 0) {
                      *(short *)(unaff_r6 + ((*(uint *)(unaff_r7 + 8) & 0xfffffffe) + iVar17) * 2 +
                                0x74) = (short)uVar32;
                    }
                    uVar20 = *(int *)(unaff_r7 + 8) + iVar17;
                    *(uint *)(unaff_r6 + 0x6c) = uVar20;
                    goto LAB_0c23057a;
                  }
                }
                puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
                puVar24[6] = 0x2cb4036c;
                *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                pbVar26 = (byte *)0xfffffffd;
                pbVar10 = pbVar30;
                pbVar18 = pbVar29;
                goto LAB_0c2302ea;
              }
              uVar27 = uVar27 >> uVar20;
              uVar21 = uVar21 - uVar20;
              uVar20 = uVar23 + 1;
              *(uint *)(unaff_r6 + 0x6c) = uVar20;
              *(ushort *)(unaff_r6 + uVar23 * 2 + 0x74) = uVar2;
LAB_0c23057a:
              uVar23 = uVar20;
              pbVar10 = pbVar30;
              pbVar28 = pbVar29;
            } while (uVar20 < uVar12);
            iVar15 = *(int *)(unaff_r7 + 0xc);
code_r0x0c230580:
            pbVar30 = pbVar10;
            if (*(short *)(unaff_r6 + 4) == 0x3f51) goto LAB_0c23151c;
          }
          if (*(short *)(unaff_r6 + 0x274) == 0) {
            puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
            puVar24[6] = 0x2cb402e0;
            *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
          }
          else {
            *(undefined4 *)(unaff_r6 + 0x58) = 9;
            *(int *)(unaff_r6 + 0x70) = unaff_r6 + 0x534;
            *(int *)(unaff_r6 + 0x50) = unaff_r6 + 0x534;
            *(int *)(unaff_r7 + 0xc) = unaff_r6 + 0x74;
            iVar15 = FUN_0c231644(1,unaff_r6 + 0x74,iVar15,unaff_r6 + 0x70);
            iVar17 = *(int *)(unaff_r7 + 0xc);
            if (iVar15 == 0) {
              *(undefined4 *)(unaff_r6 + 0x5c) = 6;
              *(undefined4 *)(unaff_r6 + 0x54) = *(undefined4 *)(unaff_r6 + 0x70);
              iVar15 = FUN_0c231644(2,iVar17 + *(int *)(unaff_r6 + 100) * 2,
                                    *(undefined4 *)(unaff_r6 + 0x68),unaff_r6 + 0x70);
              if (iVar15 == 0) {
                *(undefined2 *)(unaff_r6 + 4) = 0x3f47;
                pbVar29 = pbVar28;
                if (*(int *)(unaff_r7 + 0x1c) != 6) {
LAB_0c230142:
                  do {
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f48;
LAB_0c230148:
                    if (pbVar30 < (byte *)0x6) {
                      *(undefined4 *)(unaff_r6 + 0x1bc8) = 0;
                      iVar15 = *(int *)(unaff_r6 + 0x50);
                      uVar12 = -1 << (*(uint *)(unaff_r6 + 0x58) & 0xff);
                      uVar23 = uVar27 & ~uVar12;
                      uVar12 = ~uVar12;
                      goto LAB_0c2302ce;
                    }
                    uVar23 = *(uint *)(unaff_r7 + 0x18);
                    if (0x101 < uVar23) {
                      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
                      uVar16 = *(undefined4 *)(unaff_r7 + 0x24);
                      *puVar24 = pbVar29;
                      puVar24[1] = pbVar30;
                      puVar24[3] = uVar16;
                      puVar24[4] = uVar23;
                      *(uint *)(unaff_r6 + 0x3c) = uVar27;
                      *(uint *)(unaff_r6 + 0x40) = uVar21;
                      FUN_0c22f3d4(puVar24,*(undefined4 *)(unaff_r7 + 0x20));
                      pbVar29 = (byte *)*puVar24;
                      pbVar30 = (byte *)puVar24[1];
                      uVar16 = puVar24[4];
                      *(undefined4 *)(unaff_r7 + 0x24) = puVar24[3];
                      uVar23 = (uint)*(ushort *)(unaff_r6 + 4);
                      *(undefined4 *)(unaff_r7 + 0x18) = uVar16;
                      uVar27 = *(uint *)(unaff_r6 + 0x3c);
                      uVar21 = *(uint *)(unaff_r6 + 0x40);
                      if (uVar23 != 0x3f3f) goto LAB_0c23018e;
                      *(undefined4 *)(unaff_r6 + 0x1bc8) = 0xffffffff;
                      goto LAB_0c22ff94;
                    }
                    *(undefined4 *)(unaff_r6 + 0x1bc8) = 0;
                    iVar15 = *(int *)(unaff_r6 + 0x50);
                    uVar12 = -1 << (*(uint *)(unaff_r6 + 0x58) & 0xff);
                    uVar23 = uVar27 & ~uVar12;
                    iVar17 = iVar15 + uVar23 * 4;
                    bVar25 = *(byte *)(iVar15 + uVar23 * 4);
                    uVar3 = (uint)*(byte *)(iVar17 + 1);
                    uVar12 = ~uVar12;
                    uVar2 = *(ushort *)(iVar17 + 2);
                    pbVar28 = pbVar29;
                    if (uVar21 < uVar3) {
                      while( true ) {
                        pbVar29 = pbVar28 + 1;
                        pbVar30 = pbVar30 + -1;
                        uVar27 = uVar27 + ((uint)*pbVar28 << (uVar21 & 0xff));
                        uVar21 = uVar21 + 8;
                        uVar23 = uVar27 & uVar12;
LAB_0c2302ce:
                        iVar17 = iVar15 + uVar23 * 4;
                        bVar25 = *(byte *)(iVar15 + uVar23 * 4);
                        uVar3 = (uint)*(byte *)(iVar17 + 1);
                        uVar2 = *(ushort *)(iVar17 + 2);
                        if (uVar3 <= uVar21) break;
                        pbVar28 = pbVar29;
                        if (pbVar30 == (byte *)0x0) goto LAB_0c2302e4;
                      }
                    }
                    iVar17 = unaff_r6 + 0x1000;
                    uVar23 = (uint)bVar25;
                    uVar12 = (uint)uVar2;
                    if (uVar23 == 0) {
                      *(uint *)(unaff_r6 + 0x1bc8) = uVar3;
                      uVar27 = uVar27 >> uVar3;
                      *(uint *)(unaff_r6 + 0x44) = uVar12;
                      uVar21 = uVar21 - uVar3;
LAB_0c230e76:
                      puVar13 = *(undefined1 **)(unaff_r7 + 0x24);
                      *(undefined2 *)(unaff_r6 + 4) = 0x3f4d;
LAB_0c2309ec:
                      pbVar10 = pbVar30;
                      pbVar28 = pbVar29;
                      if (*(int *)(unaff_r7 + 0x18) == 0) goto LAB_0c230ab6;
                      *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
                      *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
                      *puVar13 = (char)*(undefined4 *)(unaff_r6 + 0x44);
                      *(undefined2 *)(unaff_r6 + 4) = 0x3f48;
                      goto LAB_0c230148;
                    }
                    if (uVar23 < 0x10) {
                      uVar23 = -1 << (uVar23 + uVar3 & 0xff);
                      iVar22 = ((uVar27 & ~uVar23) >> uVar3) + uVar12;
                      iVar4 = iVar15 + iVar22 * 4;
                      uVar20 = (uint)*(byte *)(iVar4 + 1);
                      *(uint *)(unaff_r7 + 0xc) = ~uVar23;
                      bVar25 = *(byte *)(iVar15 + iVar22 * 4);
                      uVar2 = *(ushort *)(iVar4 + 2);
                      uVar32 = uVar20 + uVar3;
                      if (uVar21 < uVar32) {
                        if (pbVar30 == (byte *)0x0) goto LAB_0c2302e4;
                        *(int *)(unaff_r7 + 8) = iVar17;
                        pbVar28 = pbVar29;
                        while( true ) {
                          pbVar29 = pbVar28 + 1;
                          pbVar30 = pbVar30 + -1;
                          uVar27 = uVar27 + ((uint)*pbVar28 << (uVar21 & 0xff));
                          iVar17 = ((*(uint *)(unaff_r7 + 0xc) & uVar27) >> uVar3) + uVar12;
                          iVar22 = iVar15 + iVar17 * 4;
                          uVar20 = (uint)*(byte *)(iVar22 + 1);
                          uVar2 = *(ushort *)(iVar22 + 2);
                          uVar21 = uVar21 + 8;
                          uVar32 = uVar20 + uVar3;
                          bVar25 = *(byte *)(iVar15 + iVar17 * 4);
                          if (uVar32 <= uVar21) break;
                          pbVar28 = pbVar29;
                          if (pbVar30 == (byte *)0x0) goto LAB_0c2302e4;
                        }
                        iVar17 = *(int *)(unaff_r7 + 8);
                      }
                      uVar23 = (uint)bVar25;
                      *(uint *)(iVar17 + 0xbc8) = uVar32;
                      uVar27 = (uVar27 >> uVar3) >> uVar20;
                      *(uint *)(unaff_r6 + 0x44) = (uint)uVar2;
                      uVar21 = (uVar21 - uVar3) - uVar20;
                      if (uVar23 != 0) goto LAB_0c230b4a;
                      goto LAB_0c230e76;
                    }
                    *(uint *)(unaff_r6 + 0x1bc8) = uVar3;
                    uVar27 = uVar27 >> uVar3;
                    *(uint *)(unaff_r6 + 0x44) = uVar12;
                    uVar21 = uVar21 - uVar3;
LAB_0c230b4a:
                    if ((int)(uVar23 << 0x1a) < 0) goto code_r0x0c230b50;
                    pbVar10 = pbVar30;
                    if ((int)(uVar23 << 0x19) < 0) {
                      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
                      puVar24[6] = 0x2cb401d8;
                      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                      pbVar26 = (byte *)0xfffffffd;
                      pbVar18 = pbVar29;
                      goto LAB_0c2302ea;
                    }
                    uVar23 = uVar23 & 0xf;
                    *(uint *)(unaff_r6 + 0x4c) = uVar23;
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f49;
                    pbVar28 = pbVar29;
LAB_0c2301e6:
                    pbVar30 = pbVar10;
                    pbVar29 = pbVar28;
                    if (uVar23 == 0) {
                      iVar15 = *(int *)(unaff_r6 + 0x44);
                    }
                    else {
                      for (; uVar21 < uVar23; uVar21 = uVar21 + 8) {
                        if (pbVar30 == (byte *)0x0) goto LAB_0c2302e4;
                        pbVar30 = pbVar30 + -1;
                        uVar27 = uVar27 + ((uint)*pbVar29 << (uVar21 & 0xff));
                        pbVar29 = pbVar29 + 1;
                      }
                      iVar15 = (uVar27 & ~(-1 << (uVar23 & 0xff))) + *(int *)(unaff_r6 + 0x44);
                      *(int *)(unaff_r6 + 0x44) = iVar15;
                      uVar21 = uVar21 - uVar23;
                      uVar27 = uVar27 >> (uVar23 & 0xff);
                      *(uint *)(unaff_r6 + 0x1bc8) = *(int *)(unaff_r6 + 0x1bc8) + uVar23;
                    }
                    *(int *)(unaff_r6 + 0x1bcc) = iVar15;
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f4a;
                    pbVar28 = pbVar29;
code_r0x0c2301fc:
                    iVar17 = *(int *)(unaff_r6 + 0x54);
                    uVar3 = -1 << (*(uint *)(unaff_r6 + 0x5c) & 0xff);
                    uVar23 = uVar27 & ~uVar3;
                    iVar15 = iVar17 + uVar23 * 4;
                    bVar25 = *(byte *)(iVar17 + uVar23 * 4);
                    uVar12 = (uint)*(byte *)(iVar15 + 1);
                    uVar2 = *(ushort *)(iVar15 + 2);
                    pbVar29 = pbVar28;
                    if (uVar21 < uVar12) {
                      do {
                        if (pbVar30 == (byte *)0x0) goto LAB_0c2302e4;
                        pbVar28 = pbVar29 + 1;
                        pbVar30 = pbVar30 + -1;
                        uVar27 = uVar27 + ((uint)*pbVar29 << (uVar21 & 0xff));
                        uVar23 = ~uVar3 & uVar27;
                        iVar15 = iVar17 + uVar23 * 4;
                        bVar25 = *(byte *)(iVar17 + uVar23 * 4);
                        uVar12 = (uint)*(byte *)(iVar15 + 1);
                        uVar21 = uVar21 + 8;
                        uVar2 = *(ushort *)(iVar15 + 2);
                        pbVar29 = pbVar28;
                      } while (uVar21 < uVar12);
                    }
                    uVar3 = (uint)uVar2;
                    uVar23 = (uint)bVar25;
                    if (uVar23 < 0x10) {
                      uVar23 = -1 << (uVar23 + uVar12 & 0xff);
                      iVar15 = ((uVar27 & ~uVar23) >> uVar12) + uVar3;
                      iVar22 = iVar17 + iVar15 * 4;
                      uVar20 = (uint)*(byte *)(iVar22 + 1);
                      uVar2 = *(ushort *)(iVar22 + 2);
                      bVar25 = *(byte *)(iVar17 + iVar15 * 4);
                      pbVar29 = pbVar28;
                      if (uVar21 < uVar20 + uVar12) {
                        do {
                          if (pbVar30 == (byte *)0x0) goto LAB_0c2302e4;
                          pbVar28 = pbVar29 + 1;
                          pbVar30 = pbVar30 + -1;
                          uVar27 = uVar27 + ((uint)*pbVar29 << (uVar21 & 0xff));
                          iVar15 = ((~uVar23 & uVar27) >> uVar12) + uVar3;
                          iVar22 = iVar17 + iVar15 * 4;
                          uVar20 = (uint)*(byte *)(iVar22 + 1);
                          uVar2 = *(ushort *)(iVar22 + 2);
                          uVar21 = uVar21 + 8;
                          bVar25 = *(byte *)(iVar17 + iVar15 * 4);
                          pbVar29 = pbVar28;
                        } while (uVar21 < uVar20 + uVar12);
                      }
                      uVar3 = (uint)uVar2;
                      uVar23 = (uint)bVar25;
                      uVar27 = uVar27 >> uVar12;
                      uVar21 = uVar21 - uVar12;
                      iVar15 = uVar12 + *(int *)(unaff_r6 + 0x1bc8);
                    }
                    else {
                      iVar15 = *(int *)(unaff_r6 + 0x1bc8);
                      uVar20 = uVar12;
                    }
                    *(uint *)(unaff_r6 + 0x1bc8) = iVar15 + uVar20;
                    uVar21 = uVar21 - uVar20;
                    uVar27 = uVar27 >> uVar20;
                    if ((int)(uVar23 << 0x19) < 0) {
                      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
                      puVar24[6] = 0x2cb401c0;
                      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                      pbVar26 = (byte *)0xfffffffd;
                      pbVar10 = pbVar30;
                      pbVar18 = pbVar28;
                      goto LAB_0c2302ea;
                    }
                    uVar23 = uVar23 & 0xf;
                    *(uint *)(unaff_r6 + 0x48) = uVar3;
                    *(uint *)(unaff_r6 + 0x4c) = uVar23;
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f4b;
LAB_0c230196:
                    pbVar29 = pbVar28;
                    if (uVar23 != 0) {
                      for (; uVar21 < uVar23; uVar21 = uVar21 + 8) {
                        if (pbVar30 == (byte *)0x0) goto LAB_0c2302e4;
                        pbVar30 = pbVar30 + -1;
                        uVar27 = uVar27 + ((uint)*pbVar29 << (uVar21 & 0xff));
                        pbVar29 = pbVar29 + 1;
                      }
                      *(uint *)(unaff_r6 + 0x48) =
                           *(int *)(unaff_r6 + 0x48) + (uVar27 & ~(-1 << (uVar23 & 0xff)));
                      uVar21 = uVar21 - uVar23;
                      uVar27 = uVar27 >> (uVar23 & 0xff);
                      *(uint *)(unaff_r6 + 0x1bc8) = *(int *)(unaff_r6 + 0x1bc8) + uVar23;
                    }
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f4c;
code_r0x0c2301a2:
                    iVar15 = *(int *)(unaff_r7 + 0x18);
                    if (iVar15 == 0) {
                      pbVar26 = (byte *)0x0;
                      goto LAB_0c231216;
                    }
                    uVar23 = *(uint *)(unaff_r6 + 0x48);
                    if ((uint)(*(int *)(unaff_r7 + 0x20) - iVar15) < uVar23) {
                      uVar12 = (uVar23 + iVar15) - *(int *)(unaff_r7 + 0x20);
                      if ((*(uint *)(unaff_r6 + 0x30) < uVar12) &&
                         (*(int *)(unaff_r6 + 0x1bc4) != 0)) {
                        puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
                        puVar24[6] = 0x2cb401a0;
                        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                        pbVar26 = (byte *)0xfffffffd;
                        pbVar10 = pbVar30;
                        pbVar18 = pbVar29;
                        goto LAB_0c2302ea;
                      }
                      uVar3 = *(uint *)(unaff_r6 + 0x44);
                      uVar20 = *(uint *)(unaff_r6 + 0x34);
                      if (uVar20 < uVar12) {
                        uVar12 = uVar12 - uVar20;
                        uVar20 = uVar20 + *(int *)(unaff_r6 + 0x2c);
                      }
                      if (uVar3 <= uVar12) {
                        uVar12 = uVar3;
                      }
                      puVar24 = (undefined4 *)
                                (*(int *)(unaff_r6 + 0x38) +
                                uVar20 + (*(int *)(unaff_r7 + 0x20) - (uVar23 + iVar15)));
                    }
                    else {
                      puVar24 = (undefined4 *)(*(int *)(unaff_r7 + 0x24) - uVar23);
                      uVar12 = *(uint *)(unaff_r6 + 0x44);
                      uVar3 = uVar12;
                    }
                    uVar20 = *(uint *)(unaff_r7 + 0x18);
                    uVar23 = uVar20;
                    if (uVar12 <= uVar20) {
                      uVar23 = uVar12;
                    }
                    *(uint *)(unaff_r7 + 0x18) = uVar20 - uVar23;
                    *(uint *)(unaff_r6 + 0x44) = uVar3 - uVar23;
                    iVar15 = (int)puVar24 + 1;
                    if ((uVar23 - 1 < 6) ||
                       ((uint)((int)*(undefined4 **)(unaff_r7 + 0x24) - iVar15) < 3)) {
                      puVar13 = (undefined1 *)(*(int *)(unaff_r7 + 0x24) + -1);
                      while( true ) {
                        puVar13 = puVar13 + 1;
                        *puVar13 = *(undefined1 *)(iVar15 + -1);
                        if ((int)puVar24 + uVar23 == iVar15) break;
                        iVar15 = iVar15 + 1;
                      }
                    }
                    else {
                      uVar3 = 0;
                      uVar12 = (uVar23 - 4 >> 2) + 1;
                      puVar14 = puVar24;
                      puVar31 = *(undefined4 **)(unaff_r7 + 0x24);
                      do {
                        uVar3 = uVar3 + 1;
                        *puVar31 = *puVar14;
                        puVar14 = puVar14 + 1;
                        puVar31 = puVar31 + 1;
                      } while (uVar3 < uVar12);
                      iVar15 = *(int *)(unaff_r7 + 0x24) + uVar12 * 4;
                      iVar17 = uVar23 + uVar12 * -4;
                      if (((uVar23 != uVar12 * 4) &&
                          (*(undefined1 *)(*(int *)(unaff_r7 + 0x24) + uVar12 * 4) =
                                *(undefined1 *)(puVar24 + uVar12), iVar17 != 1)) &&
                         (*(undefined1 *)(iVar15 + 1) =
                               *(undefined1 *)((int)puVar24 + uVar12 * 4 + 1), iVar17 != 2)) {
                        *(undefined1 *)(iVar15 + 2) = *(undefined1 *)((int)puVar24 + uVar12 * 4 + 2)
                        ;
                      }
                    }
                    *(uint *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + uVar23;
                    if (*(int *)(unaff_r6 + 0x44) != 0) {
                      uVar23 = (uint)*(ushort *)(unaff_r6 + 4);
                      goto LAB_0c23018e;
                    }
                  } while( true );
                }
                goto LAB_0c2312be;
              }
              puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
              puVar24[6] = 0x2cb40324;
              *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
            }
            else {
              puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
              puVar24[6] = 0x2cb40308;
              *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
            }
          }
          goto LAB_0c2305a4;
        }
        puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
        puVar24[6] = 0x2cb402c4;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
        pbVar26 = (byte *)0xfffffffd;
        pbVar18 = pbVar28;
      }
      else {
        puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
        puVar24[6] = 0x2cb402a0;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
        pbVar26 = (byte *)0xfffffffd;
        pbVar18 = pbVar28;
      }
      goto LAB_0c2302ea;
    }
    pbVar18 = pbVar29;
    pbVar10 = pbVar30;
    if (uVar23 == 3) {
      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
      puVar24[6] = 0x2cb4026c;
      uVar27 = uVar27 >> 3;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
      uVar21 = uVar21 - 3;
      pbVar26 = (byte *)0xfffffffd;
      goto LAB_0c2302ea;
    }
    if (uVar23 == 1) {
      *(undefined4 *)(unaff_r6 + 0x58) = 9;
      *(undefined4 *)(unaff_r6 + 0x5c) = 5;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f47;
      *(undefined4 *)(unaff_r6 + 0x50) = 0x2ccf4610;
      *(undefined4 *)(unaff_r6 + 0x54) = 0x2ccf4590;
      if (*(int *)(unaff_r7 + 0x1c) != 6) {
        uVar27 = uVar27 >> 3;
        uVar21 = uVar21 - 3;
        goto LAB_0c230142;
      }
      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
      uVar27 = uVar27 >> 3;
      uVar21 = uVar21 - 3;
      pbVar26 = (byte *)0x0;
      goto LAB_0c2302ea;
    }
    uVar27 = uVar27 >> 3;
    uVar23 = uVar21 - 3;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f41;
code_r0x0c230924:
    uVar21 = uVar23 & 0xfffffff8;
    uVar27 = uVar27 >> (uVar23 & 7);
    if (uVar21 < 0x20) {
      if (pbVar30 == (byte *)0x0) goto LAB_0c2302e4;
      pbVar28 = pbVar29 + 1;
      uVar12 = uVar21 + 8;
      pbVar10 = pbVar30 + -1;
      uVar27 = uVar27 + ((uint)*pbVar29 << (uVar23 & 0xf8));
      if (uVar12 < 0x20) {
        if (pbVar10 == (byte *)0x0) goto LAB_0c230fe6;
        uVar23 = uVar21 + 0x10;
        uVar27 = uVar27 + ((uint)pbVar29[1] << (uVar12 & 0xff));
        pbVar10 = pbVar30 + -2;
        pbVar28 = pbVar29 + 2;
        if (uVar23 < 0x20) {
          if (pbVar10 == (byte *)0x0) goto LAB_0c231120;
          uVar12 = uVar21 + 0x18;
          uVar27 = uVar27 + ((uint)pbVar29[2] << (uVar23 & 0xff));
          pbVar28 = pbVar29 + 3;
          pbVar10 = pbVar30 + -3;
          if (uVar12 < 0x20) {
            if (pbVar10 == (byte *)0x0) goto LAB_0c2311dc;
            uVar21 = 0x20;
            uVar27 = uVar27 + ((uint)pbVar29[3] << (uVar12 & 0xff));
            pbVar29 = pbVar29 + 4;
            pbVar30 = pbVar30 + -4;
          }
          else {
            uVar21 = 0x20;
            pbVar29 = pbVar28;
            pbVar30 = pbVar10;
          }
        }
        else {
          uVar21 = 0x20;
          pbVar29 = pbVar28;
          pbVar30 = pbVar10;
        }
      }
      else {
        uVar21 = 0x20;
        pbVar29 = pbVar28;
        pbVar30 = pbVar10;
      }
    }
    pbVar26 = (byte *)(uVar27 & 0xffff);
    pbVar18 = pbVar29;
    pbVar10 = pbVar30;
    if (pbVar26 != (byte *)(uVar27 >> 0x10 ^ 0xffff)) {
      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
      puVar24[6] = 0x2cb40280;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
      pbVar26 = (byte *)0xfffffffd;
      goto LAB_0c2302ea;
    }
    *(undefined2 *)(unaff_r6 + 4) = 0x3f42;
    iVar15 = *(int *)(unaff_r7 + 0x1c);
    *(byte **)(unaff_r6 + 0x44) = pbVar26;
    if (iVar15 == 6) {
      uVar27 = 0;
      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
      uVar21 = uVar27;
      pbVar26 = (byte *)0x0;
      goto LAB_0c2302ea;
    }
    uVar21 = 0;
    uVar27 = uVar21;
    pbVar28 = pbVar29;
LAB_0c2305ac:
    *(undefined2 *)(unaff_r6 + 4) = 0x3f43;
    pbVar30 = pbVar10;
    pbVar29 = pbVar28;
LAB_0c2304b8:
    if (pbVar26 == (byte *)0x0) goto LAB_0c230b58;
    if (pbVar30 <= pbVar26) {
      pbVar26 = pbVar30;
    }
    if (*(byte **)(unaff_r7 + 0x18) <= pbVar26) {
      pbVar26 = *(byte **)(unaff_r7 + 0x18);
    }
    if (pbVar26 == (byte *)0x0) {
LAB_0c231216:
      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
      pbVar10 = pbVar30;
      pbVar18 = pbVar29;
      goto LAB_0c2302ea;
    }
    iVar17 = *(int *)(unaff_r7 + 0x24);
    func_0x0c4c8db0(iVar17,pbVar29,pbVar26);
    iVar15 = *(int *)(unaff_r7 + 0x18);
    pbVar30 = pbVar30 + -(int)pbVar26;
    *(byte **)(unaff_r7 + 0x24) = pbVar26 + iVar17;
    pbVar29 = pbVar29 + (int)pbVar26;
    *(int *)(unaff_r6 + 0x44) = *(int *)(unaff_r6 + 0x44) - (int)pbVar26;
    *(int *)(unaff_r7 + 0x18) = iVar15 - (int)pbVar26;
    uVar23 = (uint)*(ushort *)(unaff_r6 + 4);
LAB_0c23018e:
    param_4 = uVar23 - 0x3f00;
    pbVar10 = pbVar30;
    pbVar28 = pbVar29;
    goto LAB_0c22fe9c;
  }
  if (*(ushort *)(unaff_r6 + 0x1c) == uVar27) {
    uVar21 = 0;
    uVar27 = uVar21;
    goto code_r0x0c2306be;
  }
  puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
  puVar24[6] = 0x2cb40258;
  *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
  uVar21 = uVar12;
  pbVar26 = (byte *)0xfffffffd;
  goto LAB_0c2302ea;
code_r0x0c230b50:
  *(undefined4 *)(iVar17 + 0xbc8) = 0xffffffff;
LAB_0c230b58:
  *(undefined2 *)(unaff_r6 + 4) = 0x3f3f;
  goto LAB_0c22ff94;
}


