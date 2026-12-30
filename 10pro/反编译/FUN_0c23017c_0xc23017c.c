// FUN_0c23017c @ 0xc23017c  (thumb)

byte * FUN_0c23017c(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  ushort uVar1;
  short sVar2;
  byte *pbVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  byte *pbVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined1 *puVar18;
  uint uVar19;
  int iVar20;
  undefined4 *unaff_r4;
  uint uVar21;
  int iVar22;
  uint uVar23;
  undefined4 *puVar24;
  byte *unaff_r5;
  byte *pbVar25;
  int unaff_r6;
  int unaff_r7;
  byte bVar26;
  byte *pbVar27;
  byte *pbVar28;
  uint uVar29;
  byte *unaff_r11;
  undefined4 *puVar30;
  uint uVar31;
  uint *puVar11;
  
code_r0x0c23017c:
  uVar5 = unaff_r4[4];
  *(undefined4 *)(unaff_r7 + 0x24) = param_4;
  uVar19 = (uint)*(ushort *)(unaff_r6 + 4);
  *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
  uVar29 = *(uint *)(unaff_r6 + 0x3c);
  uVar21 = *(uint *)(unaff_r6 + 0x40);
  pbVar27 = unaff_r11;
  if (uVar19 == param_3) {
    *(undefined4 *)(unaff_r6 + 0x1bc8) = 0xffffffff;
    goto LAB_0c22ff94;
  }
LAB_0c23018e:
  uVar23 = uVar21;
  pbVar25 = unaff_r5;
  unaff_r11 = pbVar27;
  switch(uVar19) {
  case 0x3f34:
    iVar15 = *(int *)(unaff_r6 + 0xc);
    if (iVar15 == 0) {
      *(undefined2 *)(unaff_r6 + 4) = 0x3f40;
      goto LAB_0c22ff9e;
    }
    uVar19 = uVar21;
    if (uVar21 < 0x10) {
      if (unaff_r5 != (byte *)0x0) {
        uVar19 = uVar21 + 8;
        pbVar12 = unaff_r5 + -1;
        uVar29 = uVar29 + ((uint)*pbVar27 << (uVar21 & 0xff));
        pbVar25 = pbVar12;
        unaff_r11 = pbVar27 + 1;
        if (uVar19 < 0x10) {
          if (pbVar12 == (byte *)0x0) {
            puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
            uVar21 = uVar19;
            break;
          }
          uVar29 = uVar29 + ((uint)pbVar27[1] << (uVar19 & 0xff));
          uVar19 = uVar21 + 0x10;
          pbVar25 = unaff_r5 + -2;
          unaff_r11 = pbVar27 + 2;
        }
        goto LAB_0c230ebc;
      }
      goto LAB_0c230ab6;
    }
LAB_0c230ebc:
    unaff_r5 = pbVar25;
    if ((iVar15 << 0x1e < 0) && (uVar29 == 0x8b1f)) {
      if (*(int *)(unaff_r6 + 0x28) == 0) {
        *(undefined4 *)(unaff_r6 + 0x28) = 0xf;
      }
      uVar5 = FUN_0c22ba94(0,0);
      *(undefined4 *)(unaff_r6 + 0x1c) = uVar5;
      *(undefined2 *)(unaff_r7 + 0x2c) = 0x8b1f;
      uVar21 = 0;
      uVar5 = FUN_0c22ba94(uVar5,unaff_r7 + 0x2c,2);
      *(undefined4 *)(unaff_r6 + 0x1c) = uVar5;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f35;
      uVar29 = uVar21;
      goto LAB_0c230802;
    }
    if (*(int *)(unaff_r6 + 0x24) != 0) {
      *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x30) = 0xffffffff;
      iVar15 = *(int *)(unaff_r6 + 0xc);
    }
    uVar21 = uVar19;
    if ((iVar15 << 0x1f < 0) &&
       (uVar23 = (uVar29 & 0xff) * 0x100 + (uVar29 >> 8),
       uVar23 == (uVar23 / 0x1f + (uVar23 - uVar23 / 0x1f >> 1) >> 4) * 0x1f)) {
      if ((uVar29 & 0xf) == 8) {
        uVar29 = uVar29 >> 4;
        uVar23 = (uVar29 & 0xf) + 8;
        if (*(uint *)(unaff_r6 + 0x28) == 0) {
          *(uint *)(unaff_r6 + 0x28) = uVar23;
          if (uVar23 < 0x10) {
LAB_0c2314ec:
            uVar21 = 0;
            *(int *)(unaff_r6 + 0x18) = 1 << uVar23;
            *(undefined4 *)(unaff_r6 + 0x14) = 0;
            uVar5 = FUN_0c22b5c8(0,0,0);
            iVar15 = *(int *)(unaff_r7 + 0x14);
            *(undefined4 *)(unaff_r6 + 0x1c) = uVar5;
            *(undefined4 *)(iVar15 + 0x30) = uVar5;
            if ((uVar29 & 0x200) != 0) {
              *(undefined2 *)(unaff_r6 + 4) = 0x3f3d;
              uVar29 = uVar21;
              goto LAB_0c22feea;
            }
            *(undefined2 *)(unaff_r6 + 4) = 0x3f3f;
            uVar21 = 0;
            uVar29 = 0;
            goto LAB_0c22ff94;
          }
        }
        else if ((uVar23 < 0x10) && (uVar23 <= *(uint *)(unaff_r6 + 0x28))) goto LAB_0c2314ec;
        puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
        puVar24[6] = 0x2cb40244;
        pbVar12 = (byte *)0xfffffffd;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
        uVar21 = uVar19 - 4;
      }
      else {
        puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
        puVar24[6] = 0x2cb401f4;
        pbVar12 = (byte *)0xfffffffd;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
      }
    }
    else {
      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
      puVar24[6] = 0x2cb4022c;
      pbVar12 = (byte *)0xfffffffd;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
    }
    break;
  case 0x3f35:
    uVar19 = uVar21;
    if (uVar21 < 0x10) {
LAB_0c230802:
      if (unaff_r5 == (byte *)0x0) goto LAB_0c2302e4;
      pbVar27 = unaff_r11 + 1;
      uVar19 = uVar21 + 8;
      pbVar25 = unaff_r5 + -1;
      uVar29 = uVar29 + ((uint)*unaff_r11 << (uVar21 & 0xff));
      if (uVar19 < 0x10) {
        if (pbVar25 == (byte *)0x0) {
          puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
          pbVar12 = (byte *)0x0;
          uVar21 = uVar19;
          unaff_r11 = pbVar27;
          break;
        }
        uVar29 = uVar29 + ((uint)unaff_r11[1] << (uVar19 & 0xff));
        pbVar27 = unaff_r11 + 2;
        uVar19 = uVar21 + 0x10;
        pbVar25 = unaff_r5 + -2;
      }
    }
    *(uint *)(unaff_r6 + 0x14) = uVar29;
    if ((uVar29 & 0xff) == 8) {
      if ((uVar29 & 0xe000) == 0) {
        if (*(uint **)(unaff_r6 + 0x24) != (uint *)0x0) {
          **(uint **)(unaff_r6 + 0x24) = (uVar29 << 0x17) >> 0x1f;
        }
        if ((*(int *)(unaff_r6 + 0x14) << 0x16 < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
          uVar5 = *(undefined4 *)(unaff_r6 + 0x1c);
          *(short *)(unaff_r7 + 0x2c) = (short)uVar29;
          uVar5 = FUN_0c22ba94(uVar5,unaff_r7 + 0x2c,2);
          *(undefined4 *)(unaff_r6 + 0x1c) = uVar5;
        }
        uVar29 = 0;
        uVar21 = 0;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f36;
        unaff_r5 = pbVar25;
        goto LAB_0c2307a8;
      }
      uVar5 = 0x2cb40210;
      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    }
    else {
      uVar5 = 0x2cb401f4;
      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    }
    puVar24[6] = uVar5;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
    pbVar12 = (byte *)0xfffffffd;
    uVar21 = uVar19;
    unaff_r11 = pbVar27;
    break;
  case 0x3f36:
    if (uVar21 < 0x20) {
LAB_0c2307a8:
      pbVar25 = pbVar27;
      if (unaff_r5 == (byte *)0x0) {
        unaff_r5 = (byte *)0x0;
        unaff_r11 = pbVar27;
        goto LAB_0c2302e4;
      }
      while( true ) {
        pbVar27 = pbVar25 + 1;
        unaff_r5 = unaff_r5 + -1;
        uVar19 = uVar21 & 0xff;
        uVar21 = uVar21 + 8;
        uVar29 = uVar29 + ((uint)*pbVar25 << uVar19);
        if (0x1f < uVar21) break;
        pbVar25 = pbVar27;
        if (unaff_r5 == (byte *)0x0) goto LAB_0c230ab6;
      }
    }
    if (*(int *)(unaff_r6 + 0x24) != 0) {
      *(uint *)(*(int *)(unaff_r6 + 0x24) + 4) = uVar29;
    }
    if ((*(int *)(unaff_r6 + 0x14) << 0x16 < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
      uVar5 = *(undefined4 *)(unaff_r6 + 0x1c);
      *(uint *)(unaff_r7 + 0x2c) = uVar29;
      uVar5 = FUN_0c22ba94(uVar5,unaff_r7 + 0x2c,4);
      *(undefined4 *)(unaff_r6 + 0x1c) = uVar5;
    }
    uVar21 = 0;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f37;
    uVar29 = uVar21;
LAB_0c2305b8:
    pbVar25 = pbVar27;
    if (unaff_r5 != (byte *)0x0) {
      while( true ) {
        pbVar27 = pbVar25 + 1;
        unaff_r5 = unaff_r5 + -1;
        uVar19 = uVar21 & 0xff;
        uVar21 = uVar21 + 8;
        uVar29 = uVar29 + ((uint)*pbVar25 << uVar19);
        if (0xf < uVar21) break;
        unaff_r11 = pbVar27;
        pbVar25 = pbVar27;
        if (unaff_r5 == (byte *)0x0) goto LAB_0c2302e4;
      }
      goto LAB_0c2305de;
    }
    unaff_r5 = (byte *)0x0;
    goto LAB_0c230ab6;
  case 0x3f37:
    if (uVar21 < 0x10) goto LAB_0c2305b8;
LAB_0c2305de:
    if (*(int *)(unaff_r6 + 0x24) != 0) {
      *(uint *)(*(int *)(unaff_r6 + 0x24) + 8) = uVar29 & 0xff;
      *(uint *)(*(int *)(unaff_r6 + 0x24) + 0xc) = uVar29 >> 8;
    }
    uVar19 = *(uint *)(unaff_r6 + 0x14);
    if (((int)(uVar19 << 0x16) < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
      uVar5 = *(undefined4 *)(unaff_r6 + 0x1c);
      *(short *)(unaff_r7 + 0x2c) = (short)uVar29;
      uVar5 = FUN_0c22ba94(uVar5,unaff_r7 + 0x2c,2);
      uVar19 = *(uint *)(unaff_r6 + 0x14);
      *(undefined4 *)(unaff_r6 + 0x1c) = uVar5;
    }
    *(undefined2 *)(unaff_r6 + 4) = 0x3f38;
    if ((uVar19 & 0x400) == 0) {
      uVar21 = 0;
      uVar29 = 0;
      goto LAB_0c230610;
    }
    uVar29 = 0;
    uVar21 = 0;
    do {
      if (unaff_r5 == (byte *)0x0) goto LAB_0c230ab6;
      pbVar25 = pbVar27 + 1;
      unaff_r5 = unaff_r5 + -1;
      uVar29 = uVar29 + ((uint)*pbVar27 << (uVar21 & 0xff));
      uVar21 = uVar21 + 8;
LAB_0c230720:
      pbVar27 = pbVar25;
    } while (uVar21 < 0x10);
    *(uint *)(unaff_r6 + 0x44) = uVar29;
    if (*(int *)(unaff_r6 + 0x24) != 0) {
      *(uint *)(*(int *)(unaff_r6 + 0x24) + 0x14) = uVar29;
      uVar19 = *(uint *)(unaff_r6 + 0x14);
    }
    uVar21 = uVar19 & 0x200;
    if ((uVar21 == 0) || (uVar21 = *(uint *)(unaff_r6 + 0xc) & 4, uVar21 == 0)) {
      uVar23 = uVar19 & 0x400;
      uVar29 = uVar21;
    }
    else {
      uVar5 = *(undefined4 *)(unaff_r6 + 0x1c);
      *(short *)(unaff_r7 + 0x2c) = (short)uVar29;
      uVar5 = FUN_0c22ba94(uVar5,unaff_r7 + 0x2c,2);
      uVar29 = 0;
      uVar19 = *(uint *)(unaff_r6 + 0x14);
      uVar21 = 0;
      *(undefined4 *)(unaff_r6 + 0x1c) = uVar5;
      uVar23 = uVar19 & 0x400;
    }
    goto LAB_0c23061e;
  case 0x3f38:
    uVar19 = *(uint *)(unaff_r6 + 0x14);
    pbVar25 = pbVar27;
    if ((int)(uVar19 << 0x15) < 0) goto LAB_0c230720;
LAB_0c230610:
    uVar23 = *(uint *)(unaff_r6 + 0x24);
    if (uVar23 != 0) {
      *(undefined4 *)(uVar23 + 0x10) = 0;
      uVar19 = *(uint *)(unaff_r6 + 0x14);
      uVar23 = uVar19 & 0x400;
    }
LAB_0c23061e:
    *(undefined2 *)(unaff_r6 + 4) = 0x3f39;
LAB_0c230624:
    if (uVar23 != 0) {
      pbVar12 = *(byte **)(unaff_r6 + 0x44);
      pbVar25 = unaff_r5;
      if (pbVar12 <= unaff_r5) {
        pbVar25 = pbVar12;
      }
      if (pbVar25 != (byte *)0x0) {
        iVar15 = *(int *)(unaff_r6 + 0x24);
        if ((iVar15 != 0) && (*(int *)(iVar15 + 0x10) != 0)) {
          iVar16 = *(int *)(iVar15 + 0x14) - (int)pbVar12;
          pbVar28 = pbVar25;
          if (*(byte **)(iVar15 + 0x18) < pbVar25 + iVar16) {
            pbVar28 = *(byte **)(iVar15 + 0x18) + (int)pbVar12 + -*(int *)(iVar15 + 0x14);
          }
          func_0x0c4c8db0(*(int *)(iVar15 + 0x10) + iVar16,pbVar27,pbVar28);
          uVar19 = *(uint *)(unaff_r6 + 0x14);
        }
        if (((int)(uVar19 << 0x16) < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
          uVar5 = FUN_0c22ba94(*(undefined4 *)(unaff_r6 + 0x1c),pbVar27,pbVar25);
          *(undefined4 *)(unaff_r6 + 0x1c) = uVar5;
        }
        unaff_r5 = unaff_r5 + -(int)pbVar25;
        pbVar12 = (byte *)(*(int *)(unaff_r6 + 0x44) - (int)pbVar25);
        pbVar27 = pbVar27 + (int)pbVar25;
        *(byte **)(unaff_r6 + 0x44) = pbVar12;
      }
      if (pbVar12 == (byte *)0x0) {
        uVar19 = *(uint *)(unaff_r6 + 0x14);
        goto LAB_0c23067e;
      }
      goto LAB_0c230ab6;
    }
LAB_0c23067e:
    *(undefined4 *)(unaff_r6 + 0x44) = 0;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f3a;
LAB_0c230688:
    if ((uVar19 & 0x800) == 0) {
      if (*(int *)(unaff_r6 + 0x24) != 0) {
        *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x1c) = 0;
        uVar19 = *(uint *)(unaff_r6 + 0x14);
      }
      goto LAB_0c230698;
    }
    unaff_r11 = pbVar27;
    if (unaff_r5 != (byte *)0x0) {
      pbVar12 = unaff_r5 + -1 + (int)pbVar27;
      iVar15 = *(int *)(unaff_r6 + 0x24);
      pbVar25 = pbVar27 + -1;
      *(uint *)(unaff_r7 + 0xc) = uVar21;
      do {
        bVar26 = pbVar25[1];
        pbVar3 = pbVar25 + 1;
        pbVar28 = pbVar25;
        while( true ) {
          pbVar25 = pbVar3;
          pbVar28 = pbVar28 + (2 - (int)pbVar27);
          if (iVar15 == 0) {
            uVar21 = *(uint *)(unaff_r7 + 0xc);
            if (bVar26 == 0) goto LAB_0c230cbe;
            if (pbVar25 == pbVar12) goto LAB_0c230cde;
            pbVar25 = pbVar28 + -1 + (int)pbVar27;
            goto LAB_0c230cb2;
          }
          iVar16 = *(int *)(iVar15 + 0x1c);
          if ((iVar16 == 0) ||
             (uVar21 = *(uint *)(unaff_r6 + 0x44), *(uint *)(iVar15 + 0x20) <= uVar21)) break;
          *(uint *)(unaff_r6 + 0x44) = uVar21 + 1;
          *(byte *)(iVar16 + uVar21) = bVar26;
          if (bVar26 == 0) goto LAB_0c230e56;
          if (pbVar25 == pbVar12) goto LAB_0c230cdc;
          iVar15 = *(int *)(unaff_r6 + 0x24);
          bVar26 = pbVar25[1];
          pbVar3 = pbVar25 + 1;
          pbVar28 = pbVar25;
        }
        if (bVar26 == 0) {
LAB_0c230e56:
          uVar21 = *(uint *)(unaff_r7 + 0xc);
          goto LAB_0c230cbe;
        }
      } while (pbVar25 != pbVar12);
LAB_0c230cdc:
      uVar21 = *(uint *)(unaff_r7 + 0xc);
      goto LAB_0c230cde;
    }
    goto LAB_0c2302e4;
  case 0x3f39:
    uVar19 = *(uint *)(unaff_r6 + 0x14);
    uVar23 = uVar19 & 0x400;
    goto LAB_0c230624;
  case 0x3f3a:
    uVar19 = *(uint *)(unaff_r6 + 0x14);
    goto LAB_0c230688;
  case 0x3f3b:
    uVar19 = *(uint *)(unaff_r6 + 0x14);
    goto LAB_0c2306a2;
  case 0x3f3c:
    uVar19 = *(uint *)(unaff_r6 + 0x14);
    goto LAB_0c2306b8;
  case 0x3f3d:
    if (0x1f < uVar21) {
LAB_0c22ff5e:
      uVar21 = uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 | (uVar29 >> 0x10 & 0xff) << 8 |
               uVar29 >> 0x18;
      uVar29 = 0;
      iVar15 = *(int *)(unaff_r7 + 0x14);
      *(uint *)(unaff_r6 + 0x1c) = uVar21;
      *(uint *)(iVar15 + 0x30) = uVar21;
      uVar21 = 0;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f3e;
      pbVar25 = unaff_r5;
      unaff_r11 = pbVar27;
      goto code_r0x0c22ff76;
    }
LAB_0c22feea:
    unaff_r5 = pbVar25;
    if (pbVar25 != (byte *)0x0) {
      pbVar27 = unaff_r11 + 1;
      uVar4 = uVar21 + 8;
      unaff_r5 = pbVar25 + -1;
      uVar29 = uVar29 + ((uint)*unaff_r11 << (uVar21 & 0xff));
      if (uVar4 < 0x20) {
        if (unaff_r5 == (byte *)0x0) {
LAB_0c230fe6:
          puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
          uVar21 = uVar4;
          pbVar12 = unaff_r5;
          pbVar25 = unaff_r5;
          unaff_r11 = pbVar27;
          break;
        }
        uVar19 = uVar21 + 0x10;
        uVar29 = uVar29 + ((uint)unaff_r11[1] << (uVar4 & 0xff));
        unaff_r5 = pbVar25 + -2;
        pbVar27 = unaff_r11 + 2;
        if (uVar19 < 0x20) {
          if (unaff_r5 == (byte *)0x0) {
LAB_0c231120:
            puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
            uVar21 = uVar19;
            pbVar12 = unaff_r5;
            pbVar25 = unaff_r5;
            unaff_r11 = pbVar27;
            break;
          }
          uVar23 = uVar21 + 0x18;
          uVar29 = uVar29 + ((uint)unaff_r11[2] << (uVar19 & 0xff));
          pbVar27 = unaff_r11 + 3;
          unaff_r5 = pbVar25 + -3;
          if (uVar23 < 0x20) {
            if (unaff_r5 == (byte *)0x0) {
LAB_0c2311dc:
              puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
              uVar21 = uVar23;
              pbVar12 = unaff_r5;
              pbVar25 = unaff_r5;
              unaff_r11 = pbVar27;
              break;
            }
            unaff_r5 = pbVar25 + -4;
            uVar29 = uVar29 + ((uint)unaff_r11[3] << (uVar23 & 0xff));
            pbVar27 = unaff_r11 + 4;
          }
        }
      }
      goto LAB_0c22ff5e;
    }
    goto LAB_0c2302e4;
  case 0x3f3e:
code_r0x0c22ff76:
    if (*(int *)(unaff_r6 + 0x10) == 0) {
      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
      puVar24[3] = *(undefined4 *)(unaff_r7 + 0x24);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x18);
      *puVar24 = unaff_r11;
      puVar24[1] = pbVar25;
      puVar24[4] = uVar5;
      *(uint *)(unaff_r6 + 0x3c) = uVar29;
      *(uint *)(unaff_r6 + 0x40) = uVar21;
      return (byte *)0x2;
    }
    uVar5 = FUN_0c22b5c8(0,0);
    goto LAB_0c22ff88;
  case 0x3f3f:
    goto LAB_0c22ff94;
  case 0x3f40:
    goto LAB_0c22ff9e;
  case 0x3f41:
    goto code_r0x0c230924;
  case 0x3f42:
    pbVar12 = *(byte **)(unaff_r6 + 0x44);
    goto LAB_0c2305ac;
  case 0x3f43:
    pbVar12 = *(byte **)(unaff_r6 + 0x44);
    goto LAB_0c2304b8;
  case 0x3f44:
    goto code_r0x0c230866;
  case 0x3f45:
    uVar23 = *(uint *)(unaff_r6 + 0x6c);
    uVar19 = *(uint *)(unaff_r6 + 0x60);
    if (uVar19 <= uVar23) goto LAB_0c23044a;
    goto LAB_0c230408;
  case 0x3f46:
    uVar19 = *(uint *)(unaff_r6 + 0x6c);
    iVar15 = *(int *)(unaff_r6 + 100);
    uVar23 = iVar15 + *(int *)(unaff_r6 + 0x68);
    if (uVar23 <= uVar19) goto LAB_0c230580;
    goto LAB_0c230512;
  case 0x3f47:
    goto LAB_0c230142;
  case 0x3f48:
    goto LAB_0c230148;
  case 0x3f49:
    uVar19 = *(uint *)(unaff_r6 + 0x4c);
    goto LAB_0c2301e6;
  case 0x3f4a:
    goto code_r0x0c2301fc;
  case 0x3f4b:
    uVar19 = *(uint *)(unaff_r6 + 0x4c);
    goto LAB_0c230196;
  case 0x3f4c:
    goto code_r0x0c2301a2;
  case 0x3f4d:
    puVar18 = *(undefined1 **)(unaff_r7 + 0x24);
    goto LAB_0c2309ec;
  case 0x3f4e:
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar28 = pbVar27;
LAB_0c22ffbc:
    unaff_r11 = pbVar28;
    if (*(int *)(unaff_r6 + 0xc) == 0) goto LAB_0c2309de;
    uVar21 = uVar23;
    pbVar27 = pbVar28;
    pbVar12 = unaff_r5;
    if (0x1f < uVar23) {
LAB_0c230042:
      iVar15 = *(int *)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x18);
      puVar24[5] = puVar24[5] + iVar15;
      *(int *)(unaff_r6 + 0x20) = *(int *)(unaff_r6 + 0x20) + iVar15;
      uVar19 = *(uint *)(unaff_r6 + 0xc);
      if ((int)(uVar19 << 0x1d) < 0) {
        iVar16 = *(int *)(unaff_r6 + 0x14);
        uVar23 = *(uint *)(unaff_r6 + 0x1c);
        if (iVar15 != 0) {
          if (iVar16 == 0) {
            uVar5 = FUN_0c22b5c8(uVar23,(*(int *)(unaff_r7 + 0x18) - *(int *)(unaff_r7 + 0x20)) +
                                        *(int *)(unaff_r7 + 0x24));
          }
          else {
            uVar5 = FUN_0c22ba94();
          }
          *(undefined4 *)(unaff_r6 + 0x1c) = uVar5;
          puVar24[0xc] = uVar5;
          uVar19 = *(uint *)(unaff_r6 + 0xc);
          if (-1 < (int)(uVar19 << 0x1d)) goto LAB_0c23005e;
          iVar16 = *(int *)(unaff_r6 + 0x14);
          uVar23 = *(uint *)(unaff_r6 + 0x1c);
        }
        uVar4 = uVar29;
        if (iVar16 == 0) {
          uVar4 = uVar29 << 0x18 | (uVar29 >> 8 & 0xff) << 0x10 | (uVar29 >> 0x10 & 0xff) << 8 |
                  uVar29 >> 0x18;
        }
        if (uVar23 != uVar4) {
          puVar24[6] = 0x2cb4033c;
          *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x18);
          unaff_r5 = pbVar12;
LAB_0c2305a4:
          pbVar12 = (byte *)0xfffffffd;
          pbVar25 = unaff_r5;
          unaff_r11 = pbVar27;
          break;
        }
      }
LAB_0c23005e:
      uVar29 = 0;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f4f;
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x18);
      uVar23 = 0;
      goto LAB_0c23006e;
    }
    pbVar25 = unaff_r5;
    if (unaff_r5 != (byte *)0x0) {
      pbVar27 = pbVar28 + 1;
      uVar21 = uVar23 + 8;
      pbVar12 = unaff_r5 + -1;
      uVar29 = uVar29 + ((uint)*pbVar28 << (uVar23 & 0xff));
      if (uVar21 < 0x20) {
        pbVar25 = pbVar12;
        if (pbVar12 == (byte *)0x0) goto LAB_0c230aba;
        pbVar27 = pbVar28 + 2;
        uVar19 = uVar21 & 0xff;
        uVar21 = uVar23 + 0x10;
        uVar29 = uVar29 + ((uint)pbVar28[1] << uVar19);
        pbVar12 = unaff_r5 + -2;
        if (uVar21 < 0x20) {
          pbVar25 = pbVar12;
          unaff_r11 = pbVar27;
          if (pbVar12 == (byte *)0x0) break;
          pbVar27 = pbVar28 + 3;
          uVar19 = uVar21 & 0xff;
          uVar21 = uVar23 + 0x18;
          uVar29 = uVar29 + ((uint)pbVar28[2] << uVar19);
          pbVar12 = unaff_r5 + -3;
          if (uVar21 < 0x20) {
            pbVar25 = pbVar12;
            unaff_r11 = pbVar27;
            if (pbVar12 == (byte *)0x0) break;
            uVar29 = uVar29 + ((uint)pbVar28[3] << (uVar21 & 0xff));
            uVar21 = uVar23 + 0x20;
            pbVar27 = pbVar28 + 4;
            pbVar12 = unaff_r5 + -4;
          }
        }
      }
      goto LAB_0c230042;
    }
    goto LAB_0c230aba;
  case 0x3f4f:
    uVar19 = *(uint *)(unaff_r6 + 0xc);
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar12 = unaff_r5;
LAB_0c23006e:
    unaff_r5 = pbVar12;
    unaff_r11 = pbVar27;
    if ((uVar19 != 0) && (*(int *)(unaff_r6 + 0x14) != 0)) {
      uVar21 = uVar23;
      if (uVar23 < 0x20) {
        pbVar25 = pbVar12;
        if (pbVar12 == (byte *)0x0) break;
        unaff_r11 = pbVar27 + 1;
        uVar4 = uVar23 + 8;
        unaff_r5 = pbVar12 + -1;
        uVar29 = uVar29 + ((uint)*pbVar27 << (uVar23 & 0xff));
        uVar21 = uVar4;
        if (uVar4 < 0x20) {
          if (unaff_r5 == (byte *)0x0) {
            pbVar12 = (byte *)0x0;
            pbVar25 = unaff_r5;
            break;
          }
          uVar21 = uVar23 + 0x10;
          uVar29 = uVar29 + ((uint)pbVar27[1] << (uVar4 & 0xff));
          unaff_r5 = pbVar12 + -2;
          unaff_r11 = pbVar27 + 2;
          if (uVar21 < 0x20) {
            if (unaff_r5 == (byte *)0x0) {
              pbVar12 = (byte *)0x0;
              pbVar25 = unaff_r5;
              break;
            }
            unaff_r5 = pbVar12 + -3;
            uVar4 = uVar21 & 0xff;
            uVar21 = uVar23 + 0x18;
            uVar29 = uVar29 + ((uint)pbVar27[2] << uVar4);
            unaff_r11 = pbVar27 + 3;
            if (uVar21 < 0x20) {
              if (unaff_r5 == (byte *)0x0) {
                pbVar12 = (byte *)0x0;
                pbVar25 = pbVar12;
                break;
              }
              uVar29 = uVar29 + ((uint)pbVar27[3] << (uVar21 & 0xff));
              unaff_r11 = pbVar27 + 4;
              uVar21 = uVar23 + 0x20;
              unaff_r5 = pbVar12 + -4;
            }
          }
        }
      }
      if ((uVar19 & 4) == 0) {
        uVar23 = 0;
        uVar29 = 0;
      }
      else {
        if (*(uint *)(unaff_r6 + 0x20) != uVar29) {
          puVar24[6] = 0x2cb40354;
          *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
          pbVar12 = (byte *)0xfffffffd;
          pbVar25 = unaff_r5;
          break;
        }
        uVar23 = 0;
        uVar29 = uVar23;
      }
    }
LAB_0c2309de:
    *(undefined2 *)(unaff_r6 + 4) = 0x3f50;
    uVar21 = uVar23;
    pbVar12 = (byte *)0x1;
    pbVar25 = unaff_r5;
    break;
  case 0x3f50:
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar12 = (byte *)0x1;
    break;
  case 0x3f51:
LAB_0c23151c:
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar12 = (byte *)0xfffffffd;
    pbVar25 = unaff_r5;
    unaff_r11 = pbVar27;
    break;
  case 0x3f52:
    goto LAB_0c22fe44;
  default:
    return (byte *)0xfffffffe;
  }
  goto LAB_0c2302ea;
LAB_0c230cbe:
  uVar19 = *(uint *)(unaff_r6 + 0x14);
  if (((int)(uVar19 << 0x16) < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
    bVar26 = 0;
LAB_0c230cf2:
    uVar5 = FUN_0c22ba94(*(undefined4 *)(unaff_r6 + 0x1c),pbVar27,pbVar28);
    unaff_r5 = unaff_r5 + -(int)pbVar28;
    *(undefined4 *)(unaff_r6 + 0x1c) = uVar5;
    pbVar27 = pbVar27 + (int)pbVar28;
    if (bVar26 == 0) {
      uVar19 = *(uint *)(unaff_r6 + 0x14);
      goto LAB_0c230698;
    }
LAB_0c230ab6:
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar25 = unaff_r5;
LAB_0c230aba:
    pbVar12 = (byte *)0x0;
    unaff_r11 = pbVar27;
  }
  else {
    unaff_r5 = unaff_r5 + -(int)pbVar28;
    pbVar27 = pbVar27 + (int)pbVar28;
LAB_0c230698:
    *(undefined4 *)(unaff_r6 + 0x44) = 0;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f3b;
LAB_0c2306a2:
    if ((uVar19 & 0x1000) == 0) {
      if (*(int *)(unaff_r6 + 0x24) != 0) {
        *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x24) = 0;
        uVar19 = *(uint *)(unaff_r6 + 0x14);
      }
      goto LAB_0c2306b2;
    }
    unaff_r11 = pbVar27;
    if (unaff_r5 != (byte *)0x0) {
      pbVar12 = unaff_r5 + -1 + (int)pbVar27;
      iVar15 = *(int *)(unaff_r6 + 0x24);
      pbVar25 = pbVar27 + -1;
      *(uint *)(unaff_r7 + 0xc) = uVar21;
      do {
        bVar26 = pbVar25[1];
        pbVar3 = pbVar25 + 1;
        pbVar28 = pbVar25;
        while( true ) {
          pbVar25 = pbVar3;
          pbVar28 = pbVar28 + (2 - (int)pbVar27);
          if (iVar15 == 0) {
            uVar21 = *(uint *)(unaff_r7 + 0xc);
            if (bVar26 == 0) goto LAB_0c230bf0;
            if (pbVar25 == pbVar12) goto LAB_0c230c10;
            pbVar25 = pbVar28 + -1 + (int)pbVar27;
            goto LAB_0c230be4;
          }
          iVar16 = *(int *)(iVar15 + 0x24);
          if ((iVar16 == 0) ||
             (uVar21 = *(uint *)(unaff_r6 + 0x44), *(uint *)(iVar15 + 0x28) <= uVar21)) break;
          *(uint *)(unaff_r6 + 0x44) = uVar21 + 1;
          *(byte *)(iVar16 + uVar21) = bVar26;
          if (bVar26 == 0) goto LAB_0c230d9e;
          if (pbVar25 == pbVar12) goto LAB_0c230c0e;
          iVar15 = *(int *)(unaff_r6 + 0x24);
          bVar26 = pbVar25[1];
          pbVar3 = pbVar25 + 1;
          pbVar28 = pbVar25;
        }
        if (bVar26 == 0) {
LAB_0c230d9e:
          uVar21 = *(uint *)(unaff_r7 + 0xc);
          goto LAB_0c230bf0;
        }
      } while (pbVar25 != pbVar12);
LAB_0c230c0e:
      uVar21 = *(uint *)(unaff_r7 + 0xc);
      goto LAB_0c230c10;
    }
LAB_0c2302e4:
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar12 = unaff_r5;
    pbVar25 = unaff_r5;
  }
  goto LAB_0c2302ea;
  while (pbVar28 < unaff_r5) {
LAB_0c230be4:
    pbVar25 = pbVar25 + 1;
    bVar26 = *pbVar25;
    pbVar28 = pbVar28 + 1;
    if (bVar26 == 0) goto LAB_0c230bf0;
  }
LAB_0c230c10:
  pbVar12 = (byte *)(*(uint *)(unaff_r6 + 0x14) & 0x200);
  if ((pbVar12 != (byte *)0x0) &&
     (pbVar12 = (byte *)(*(uint *)(unaff_r6 + 0xc) & 4), pbVar12 != (byte *)0x0)) {
LAB_0c230c24:
    uVar5 = FUN_0c22ba94(*(undefined4 *)(unaff_r6 + 0x1c),pbVar27,pbVar28);
    unaff_r5 = unaff_r5 + -(int)pbVar28;
    *(undefined4 *)(unaff_r6 + 0x1c) = uVar5;
    pbVar27 = pbVar27 + (int)pbVar28;
    if (bVar26 != 0) goto LAB_0c230ab6;
    uVar19 = *(uint *)(unaff_r6 + 0x14);
    goto LAB_0c2306b2;
  }
  goto LAB_0c231324;
LAB_0c230bf0:
  uVar19 = *(uint *)(unaff_r6 + 0x14);
  if (((int)(uVar19 << 0x16) < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
    bVar26 = 0;
    goto LAB_0c230c24;
  }
  unaff_r5 = unaff_r5 + -(int)pbVar28;
  pbVar27 = pbVar27 + (int)pbVar28;
LAB_0c2306b2:
  *(undefined2 *)(unaff_r6 + 4) = 0x3f3c;
LAB_0c2306b8:
  pbVar25 = unaff_r5;
  unaff_r11 = pbVar27;
  if ((int)(uVar19 << 0x16) < 0) {
    uVar23 = uVar21;
    if (uVar21 < 0x10) {
      if (unaff_r5 == (byte *)0x0) goto LAB_0c2302e4;
      unaff_r11 = pbVar27 + 1;
      uVar23 = uVar21 + 8;
      pbVar25 = unaff_r5 + -1;
      uVar29 = uVar29 + ((uint)*pbVar27 << (uVar21 & 0xff));
      if (uVar23 < 0x10) {
        if (pbVar25 == (byte *)0x0) {
          puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
          uVar21 = uVar23;
          pbVar12 = pbVar25;
          goto LAB_0c2302ea;
        }
        uVar29 = uVar29 + ((uint)pbVar27[1] << (uVar23 & 0xff));
        unaff_r11 = pbVar27 + 2;
        uVar23 = uVar21 + 0x10;
        pbVar25 = unaff_r5 + -2;
      }
    }
    if ((*(uint *)(unaff_r6 + 0xc) & 4) == 0) {
      uVar21 = 0;
      uVar29 = 0;
    }
    else {
      if (*(ushort *)(unaff_r6 + 0x1c) != uVar29) {
        puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
        puVar24[6] = 0x2cb40258;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
        uVar21 = uVar23;
        pbVar12 = (byte *)0xfffffffd;
        goto LAB_0c2302ea;
      }
      uVar21 = 0;
      uVar29 = uVar21;
    }
  }
  if (*(int *)(unaff_r6 + 0x24) != 0) {
    *(uint *)(*(int *)(unaff_r6 + 0x24) + 0x2c) = (uVar19 << 0x16) >> 0x1f;
    *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x30) = 1;
  }
  uVar5 = FUN_0c22ba94(0,0);
LAB_0c22ff88:
  iVar15 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r6 + 0x1c) = uVar5;
  *(undefined4 *)(iVar15 + 0x30) = uVar5;
  *(undefined2 *)(unaff_r6 + 4) = 0x3f3f;
  unaff_r5 = pbVar25;
LAB_0c22ff94:
  pbVar25 = unaff_r5;
  pbVar27 = unaff_r11;
  if (*(int *)(unaff_r7 + 0x1c) - 5U < 2) goto LAB_0c230ab6;
LAB_0c22ff9e:
  unaff_r5 = pbVar25;
  if (*(int *)(unaff_r6 + 8) != 0) {
    *(undefined2 *)(unaff_r6 + 4) = 0x3f4e;
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    uVar29 = uVar29 >> (uVar21 & 7);
    uVar23 = uVar21 & 0xfffffff8;
    pbVar28 = pbVar27;
    goto LAB_0c22ffbc;
  }
  unaff_r11 = pbVar27;
  if (uVar21 < 3) {
    if (pbVar25 != (byte *)0x0) {
      unaff_r11 = pbVar27 + 1;
      pbVar25 = pbVar25 + -1;
      uVar29 = uVar29 + ((uint)*pbVar27 << (uVar21 & 0xff));
      uVar21 = uVar21 + 8;
      goto LAB_0c2308fe;
    }
LAB_0c2312be:
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar12 = (byte *)0x0;
    pbVar25 = unaff_r5;
    unaff_r11 = pbVar27;
    goto LAB_0c2302ea;
  }
LAB_0c2308fe:
  *(uint *)(unaff_r6 + 8) = uVar29 & 1;
  uVar19 = (uVar29 << 0x1d) >> 0x1e;
  if (uVar19 == 2) {
    uVar29 = uVar29 >> 3;
    uVar21 = uVar21 - 3;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f44;
code_r0x0c230866:
    pbVar27 = unaff_r11;
    uVar4 = uVar21;
    unaff_r5 = pbVar25;
    if (uVar21 < 0xe) {
      if (pbVar25 == (byte *)0x0) goto LAB_0c2302e4;
      pbVar27 = unaff_r11 + 1;
      uVar4 = uVar21 + 8;
      unaff_r5 = pbVar25 + -1;
      uVar29 = uVar29 + ((uint)*unaff_r11 << (uVar21 & 0xff));
      if (uVar4 < 0xe) {
        if (unaff_r5 == (byte *)0x0) goto LAB_0c230fe6;
        uVar29 = uVar29 + ((uint)unaff_r11[1] << (uVar4 & 0xff));
        pbVar27 = unaff_r11 + 2;
        uVar4 = uVar21 + 0x10;
        unaff_r5 = pbVar25 + -2;
      }
    }
    uVar17 = (uVar29 & 0x1f) + 0x101;
    uVar23 = ((uVar29 << 0x16) >> 0x1b) + 1;
    uVar19 = ((uVar29 << 0x12) >> 0x1c) + 4;
    uVar21 = uVar4 - 0xe;
    *(uint *)(unaff_r6 + 100) = uVar17;
    *(uint *)(unaff_r6 + 0x68) = uVar23;
    *(uint *)(unaff_r6 + 0x60) = uVar19;
    uVar29 = uVar29 >> 0xe;
    if ((uVar17 < 0x11f) && (uVar23 < 0x1f)) {
      uVar23 = 0;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f45;
      *(undefined4 *)(unaff_r6 + 0x6c) = 0;
LAB_0c230408:
      puVar7 = (ushort *)((uVar23 + 0x7fffffff) * 2 + 0x2ccf4e10);
      unaff_r11 = pbVar27;
      do {
        pbVar27 = unaff_r11;
        if (uVar21 < 3) {
          if (unaff_r5 == (byte *)0x0) goto LAB_0c2302e4;
          pbVar27 = unaff_r11 + 1;
          unaff_r5 = unaff_r5 + -1;
          uVar29 = uVar29 + ((uint)*unaff_r11 << (uVar21 & 0xff));
          uVar21 = uVar21 + 8;
        }
        uVar23 = uVar23 + 1;
        *(uint *)(unaff_r6 + 0x6c) = uVar23;
        puVar7 = puVar7 + 1;
        uVar21 = uVar21 - 3;
        *(ushort *)(unaff_r6 + (uint)*puVar7 * 2 + 0x74) = (ushort)uVar29 & 7;
        uVar29 = uVar29 >> 3;
        unaff_r11 = pbVar27;
      } while (uVar23 != uVar19);
LAB_0c23044a:
      if (uVar23 < 0x13) {
        puVar7 = (ushort *)((uVar23 + 0x7fffffff) * 2 + 0x2ccf4e10);
        do {
          puVar7 = puVar7 + 1;
          *(undefined2 *)(unaff_r6 + (*puVar7 + 0x38) * 2 + 4) = 0;
        } while (puVar7 != (ushort *)0x2ccf4e34);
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
        uVar23 = iVar15 + *(int *)(unaff_r6 + 0x68);
        uVar19 = 0;
        if (uVar23 != 0) {
LAB_0c230512:
          uVar4 = *(uint *)(unaff_r6 + 0x58);
          *(int *)(unaff_r7 + 0xc) = iVar15;
          uVar4 = ~(-1 << (uVar4 & 0xff));
          iVar15 = *(int *)(unaff_r6 + 0x50);
          do {
            iVar16 = iVar15 + (uVar29 & uVar4) * 4;
            uVar17 = (uint)*(byte *)(iVar16 + 1);
            uVar1 = *(ushort *)(iVar16 + 2);
            if (uVar21 < uVar17) {
              pbVar25 = pbVar27;
              if (unaff_r5 == (byte *)0x0) goto LAB_0c230ab6;
              while( true ) {
                pbVar27 = pbVar25 + 1;
                unaff_r5 = unaff_r5 + -1;
                uVar29 = uVar29 + ((uint)*pbVar25 << (uVar21 & 0xff));
                iVar16 = iVar15 + (uVar29 & uVar4) * 4;
                uVar17 = (uint)*(byte *)(iVar16 + 1);
                uVar21 = uVar21 + 8;
                uVar1 = *(ushort *)(iVar16 + 2);
                if (uVar17 <= uVar21) break;
                unaff_r11 = pbVar27;
                pbVar25 = pbVar27;
                if (unaff_r5 == (byte *)0x0) goto LAB_0c2302e4;
              }
            }
            if (0xf < uVar1) {
              if (uVar1 == 0x10) {
                for (; uVar21 < uVar17 + 2; uVar21 = uVar21 + 8) {
                  unaff_r11 = pbVar27;
                  if (unaff_r5 == (byte *)0x0) goto LAB_0c2302e4;
                  unaff_r5 = unaff_r5 + -1;
                  uVar29 = uVar29 + ((uint)*pbVar27 << (uVar21 & 0xff));
                  pbVar27 = pbVar27 + 1;
                }
                uVar29 = uVar29 >> uVar17;
                uVar21 = uVar21 - uVar17;
                if (uVar19 != 0) {
                  *(uint *)(unaff_r7 + 8) = (uVar29 & 3) + 3;
                  uVar31 = (uint)*(ushort *)(unaff_r6 + uVar19 * 2 + 0x72);
                  uVar21 = uVar21 - 2;
                  uVar8 = *(uint *)(unaff_r7 + 8);
                  uVar29 = uVar29 >> 2;
                  goto LAB_0c230de8;
                }
              }
              else {
                if (uVar1 == 0x11) {
                  for (; uVar21 < uVar17 + 3; uVar21 = uVar21 + 8) {
                    unaff_r11 = pbVar27;
                    if (unaff_r5 == (byte *)0x0) goto LAB_0c2302e4;
                    unaff_r5 = unaff_r5 + -1;
                    uVar29 = uVar29 + ((uint)*pbVar27 << (uVar21 & 0xff));
                    pbVar27 = pbVar27 + 1;
                  }
                  uVar8 = (uVar29 >> uVar17 & 7) + 3;
                  uVar31 = 0;
                  uVar21 = (uVar21 - uVar17) - 3;
                  *(uint *)(unaff_r7 + 8) = uVar8;
                  uVar29 = (uVar29 >> uVar17) >> 3;
                }
                else {
                  for (; uVar21 < uVar17 + 7; uVar21 = uVar21 + 8) {
                    unaff_r11 = pbVar27;
                    if (unaff_r5 == (byte *)0x0) goto LAB_0c2302e4;
                    unaff_r5 = unaff_r5 + -1;
                    uVar29 = uVar29 + ((uint)*pbVar27 << (uVar21 & 0xff));
                    pbVar27 = pbVar27 + 1;
                  }
                  uVar31 = 0;
                  uVar8 = (uVar29 >> uVar17 & 0x7f) + 0xb;
                  uVar21 = (uVar21 - uVar17) - 7;
                  *(uint *)(unaff_r7 + 8) = uVar8;
                  uVar29 = (uVar29 >> uVar17) >> 7;
                }
LAB_0c230de8:
                if (uVar19 + uVar8 <= uVar23) {
                  iVar16 = *(int *)(unaff_r6 + 0x6c);
                  puVar9 = (uint *)(unaff_r6 + (iVar16 + 0x3a) * 2);
                  puVar10 = puVar9;
                  do {
                    puVar11 = puVar10 + 1;
                    *puVar10 = uVar31 | uVar31 << 0x10;
                    puVar10 = puVar11;
                  } while (puVar9 + (uVar8 >> 1) != puVar11);
                  *(uint *)(unaff_r7 + 4) = *(uint *)(unaff_r7 + 8);
                  if (*(int *)(unaff_r7 + 4) << 0x1f < 0) {
                    *(short *)(unaff_r6 + ((*(uint *)(unaff_r7 + 8) & 0xfffffffe) + iVar16) * 2 +
                              0x74) = (short)uVar31;
                  }
                  uVar17 = *(int *)(unaff_r7 + 8) + iVar16;
                  *(uint *)(unaff_r6 + 0x6c) = uVar17;
                  goto LAB_0c23057a;
                }
              }
              puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
              puVar24[6] = 0x2cb4036c;
              *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
              pbVar12 = (byte *)0xfffffffd;
              pbVar25 = unaff_r5;
              unaff_r11 = pbVar27;
              goto LAB_0c2302ea;
            }
            uVar29 = uVar29 >> uVar17;
            uVar21 = uVar21 - uVar17;
            uVar17 = uVar19 + 1;
            *(uint *)(unaff_r6 + 0x6c) = uVar17;
            *(ushort *)(unaff_r6 + uVar19 * 2 + 0x74) = uVar1;
LAB_0c23057a:
            uVar19 = uVar17;
          } while (uVar17 < uVar23);
          iVar15 = *(int *)(unaff_r7 + 0xc);
LAB_0c230580:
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
          iVar16 = *(int *)(unaff_r7 + 0xc);
          if (iVar15 == 0) {
            *(undefined4 *)(unaff_r6 + 0x5c) = 6;
            *(undefined4 *)(unaff_r6 + 0x54) = *(undefined4 *)(unaff_r6 + 0x70);
            iVar15 = FUN_0c231644(2,iVar16 + *(int *)(unaff_r6 + 100) * 2,
                                  *(undefined4 *)(unaff_r6 + 0x68),unaff_r6 + 0x70);
            if (iVar15 == 0) {
              *(undefined2 *)(unaff_r6 + 4) = 0x3f47;
              if (*(int *)(unaff_r7 + 0x1c) != 6) {
LAB_0c230142:
                do {
                  *(undefined2 *)(unaff_r6 + 4) = 0x3f48;
LAB_0c230148:
                  if (unaff_r5 < (byte *)0x6) {
                    *(undefined4 *)(unaff_r6 + 0x1bc8) = 0;
                    iVar15 = *(int *)(unaff_r6 + 0x50);
                    uVar23 = -1 << (*(uint *)(unaff_r6 + 0x58) & 0xff);
                    uVar19 = uVar29 & ~uVar23;
                    uVar23 = ~uVar23;
                    goto LAB_0c2302ce;
                  }
                  uVar19 = *(uint *)(unaff_r7 + 0x18);
                  if (0x101 < uVar19) {
                    unaff_r4 = *(undefined4 **)(unaff_r7 + 0x14);
                    uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
                    *unaff_r4 = pbVar27;
                    unaff_r4[1] = unaff_r5;
                    unaff_r4[3] = uVar5;
                    unaff_r4[4] = uVar19;
                    *(uint *)(unaff_r6 + 0x3c) = uVar29;
                    *(uint *)(unaff_r6 + 0x40) = uVar21;
                    FUN_0c22f3d4(unaff_r4,*(undefined4 *)(unaff_r7 + 0x20));
                    unaff_r11 = (byte *)*unaff_r4;
                    unaff_r5 = (byte *)unaff_r4[1];
                    param_3 = 0x3f3f;
                    param_4 = unaff_r4[3];
                    goto code_r0x0c23017c;
                  }
                  *(undefined4 *)(unaff_r6 + 0x1bc8) = 0;
                  iVar15 = *(int *)(unaff_r6 + 0x50);
                  uVar23 = -1 << (*(uint *)(unaff_r6 + 0x58) & 0xff);
                  uVar19 = uVar29 & ~uVar23;
                  iVar16 = iVar15 + uVar19 * 4;
                  bVar26 = *(byte *)(iVar15 + uVar19 * 4);
                  uVar4 = (uint)*(byte *)(iVar16 + 1);
                  uVar23 = ~uVar23;
                  uVar1 = *(ushort *)(iVar16 + 2);
                  pbVar25 = pbVar27;
                  if (uVar21 < uVar4) {
                    while( true ) {
                      pbVar27 = pbVar25 + 1;
                      unaff_r5 = unaff_r5 + -1;
                      uVar29 = uVar29 + ((uint)*pbVar25 << (uVar21 & 0xff));
                      uVar21 = uVar21 + 8;
                      uVar19 = uVar29 & uVar23;
LAB_0c2302ce:
                      iVar16 = iVar15 + uVar19 * 4;
                      bVar26 = *(byte *)(iVar15 + uVar19 * 4);
                      uVar4 = (uint)*(byte *)(iVar16 + 1);
                      uVar1 = *(ushort *)(iVar16 + 2);
                      if (uVar4 <= uVar21) break;
                      unaff_r11 = pbVar27;
                      pbVar25 = pbVar27;
                      if (unaff_r5 == (byte *)0x0) goto LAB_0c2302e4;
                    }
                  }
                  iVar16 = unaff_r6 + 0x1000;
                  uVar19 = (uint)bVar26;
                  uVar23 = (uint)uVar1;
                  if (uVar19 == 0) {
                    *(uint *)(unaff_r6 + 0x1bc8) = uVar4;
                    uVar29 = uVar29 >> uVar4;
                    *(uint *)(unaff_r6 + 0x44) = uVar23;
                    uVar21 = uVar21 - uVar4;
LAB_0c230e76:
                    puVar18 = *(undefined1 **)(unaff_r7 + 0x24);
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f4d;
LAB_0c2309ec:
                    if (*(int *)(unaff_r7 + 0x18) == 0) goto LAB_0c230ab6;
                    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
                    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
                    *puVar18 = (char)*(undefined4 *)(unaff_r6 + 0x44);
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f48;
                    goto LAB_0c230148;
                  }
                  if (uVar19 < 0x10) {
                    uVar19 = -1 << (uVar19 + uVar4 & 0xff);
                    iVar22 = ((uVar29 & ~uVar19) >> uVar4) + uVar23;
                    iVar6 = iVar15 + iVar22 * 4;
                    uVar17 = (uint)*(byte *)(iVar6 + 1);
                    *(uint *)(unaff_r7 + 0xc) = ~uVar19;
                    bVar26 = *(byte *)(iVar15 + iVar22 * 4);
                    uVar1 = *(ushort *)(iVar6 + 2);
                    uVar31 = uVar17 + uVar4;
                    if (uVar21 < uVar31) {
                      unaff_r11 = pbVar27;
                      if (unaff_r5 == (byte *)0x0) goto LAB_0c2302e4;
                      *(int *)(unaff_r7 + 8) = iVar16;
                      pbVar25 = pbVar27;
                      while( true ) {
                        pbVar27 = pbVar25 + 1;
                        unaff_r5 = unaff_r5 + -1;
                        uVar29 = uVar29 + ((uint)*pbVar25 << (uVar21 & 0xff));
                        iVar16 = ((*(uint *)(unaff_r7 + 0xc) & uVar29) >> uVar4) + uVar23;
                        iVar22 = iVar15 + iVar16 * 4;
                        uVar17 = (uint)*(byte *)(iVar22 + 1);
                        uVar1 = *(ushort *)(iVar22 + 2);
                        uVar21 = uVar21 + 8;
                        uVar31 = uVar17 + uVar4;
                        bVar26 = *(byte *)(iVar15 + iVar16 * 4);
                        if (uVar31 <= uVar21) break;
                        unaff_r11 = pbVar27;
                        pbVar25 = pbVar27;
                        if (unaff_r5 == (byte *)0x0) goto LAB_0c2302e4;
                      }
                      iVar16 = *(int *)(unaff_r7 + 8);
                    }
                    uVar19 = (uint)bVar26;
                    *(uint *)(iVar16 + 0xbc8) = uVar31;
                    uVar29 = (uVar29 >> uVar4) >> uVar17;
                    *(uint *)(unaff_r6 + 0x44) = (uint)uVar1;
                    uVar21 = (uVar21 - uVar4) - uVar17;
                    if (uVar19 != 0) goto LAB_0c230b4a;
                    goto LAB_0c230e76;
                  }
                  *(uint *)(unaff_r6 + 0x1bc8) = uVar4;
                  uVar29 = uVar29 >> uVar4;
                  *(uint *)(unaff_r6 + 0x44) = uVar23;
                  uVar21 = uVar21 - uVar4;
LAB_0c230b4a:
                  unaff_r11 = pbVar27;
                  if ((int)(uVar19 << 0x1a) < 0) goto code_r0x0c230b50;
                  if ((int)(uVar19 << 0x19) < 0) {
                    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
                    puVar24[6] = 0x2cb401d8;
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                    pbVar12 = (byte *)0xfffffffd;
                    pbVar25 = unaff_r5;
                    goto LAB_0c2302ea;
                  }
                  uVar19 = uVar19 & 0xf;
                  *(uint *)(unaff_r6 + 0x4c) = uVar19;
                  *(undefined2 *)(unaff_r6 + 4) = 0x3f49;
LAB_0c2301e6:
                  if (uVar19 == 0) {
                    iVar15 = *(int *)(unaff_r6 + 0x44);
                  }
                  else {
                    for (; uVar21 < uVar19; uVar21 = uVar21 + 8) {
                      unaff_r11 = pbVar27;
                      if (unaff_r5 == (byte *)0x0) goto LAB_0c2302e4;
                      unaff_r5 = unaff_r5 + -1;
                      uVar29 = uVar29 + ((uint)*pbVar27 << (uVar21 & 0xff));
                      pbVar27 = pbVar27 + 1;
                    }
                    iVar15 = (uVar29 & ~(-1 << (uVar19 & 0xff))) + *(int *)(unaff_r6 + 0x44);
                    *(int *)(unaff_r6 + 0x44) = iVar15;
                    uVar21 = uVar21 - uVar19;
                    uVar29 = uVar29 >> (uVar19 & 0xff);
                    *(uint *)(unaff_r6 + 0x1bc8) = *(int *)(unaff_r6 + 0x1bc8) + uVar19;
                  }
                  *(int *)(unaff_r6 + 0x1bcc) = iVar15;
                  *(undefined2 *)(unaff_r6 + 4) = 0x3f4a;
code_r0x0c2301fc:
                  iVar16 = *(int *)(unaff_r6 + 0x54);
                  uVar4 = -1 << (*(uint *)(unaff_r6 + 0x5c) & 0xff);
                  uVar19 = uVar29 & ~uVar4;
                  iVar15 = iVar16 + uVar19 * 4;
                  bVar26 = *(byte *)(iVar16 + uVar19 * 4);
                  uVar23 = (uint)*(byte *)(iVar15 + 1);
                  uVar1 = *(ushort *)(iVar15 + 2);
                  unaff_r11 = pbVar27;
                  if (uVar21 < uVar23) {
                    do {
                      if (unaff_r5 == (byte *)0x0) goto LAB_0c2302e4;
                      pbVar27 = unaff_r11 + 1;
                      unaff_r5 = unaff_r5 + -1;
                      uVar29 = uVar29 + ((uint)*unaff_r11 << (uVar21 & 0xff));
                      uVar19 = ~uVar4 & uVar29;
                      iVar15 = iVar16 + uVar19 * 4;
                      bVar26 = *(byte *)(iVar16 + uVar19 * 4);
                      uVar23 = (uint)*(byte *)(iVar15 + 1);
                      uVar21 = uVar21 + 8;
                      uVar1 = *(ushort *)(iVar15 + 2);
                      unaff_r11 = pbVar27;
                    } while (uVar21 < uVar23);
                  }
                  uVar4 = (uint)uVar1;
                  uVar19 = (uint)bVar26;
                  if (uVar19 < 0x10) {
                    uVar19 = -1 << (uVar19 + uVar23 & 0xff);
                    iVar15 = ((uVar29 & ~uVar19) >> uVar23) + uVar4;
                    iVar22 = iVar16 + iVar15 * 4;
                    uVar17 = (uint)*(byte *)(iVar22 + 1);
                    uVar1 = *(ushort *)(iVar22 + 2);
                    bVar26 = *(byte *)(iVar16 + iVar15 * 4);
                    unaff_r11 = pbVar27;
                    if (uVar21 < uVar17 + uVar23) {
                      do {
                        if (unaff_r5 == (byte *)0x0) goto LAB_0c2302e4;
                        pbVar27 = unaff_r11 + 1;
                        unaff_r5 = unaff_r5 + -1;
                        uVar29 = uVar29 + ((uint)*unaff_r11 << (uVar21 & 0xff));
                        iVar15 = ((~uVar19 & uVar29) >> uVar23) + uVar4;
                        iVar22 = iVar16 + iVar15 * 4;
                        uVar17 = (uint)*(byte *)(iVar22 + 1);
                        uVar1 = *(ushort *)(iVar22 + 2);
                        uVar21 = uVar21 + 8;
                        bVar26 = *(byte *)(iVar16 + iVar15 * 4);
                        unaff_r11 = pbVar27;
                      } while (uVar21 < uVar17 + uVar23);
                    }
                    uVar4 = (uint)uVar1;
                    uVar19 = (uint)bVar26;
                    uVar29 = uVar29 >> uVar23;
                    uVar21 = uVar21 - uVar23;
                    iVar15 = uVar23 + *(int *)(unaff_r6 + 0x1bc8);
                  }
                  else {
                    iVar15 = *(int *)(unaff_r6 + 0x1bc8);
                    uVar17 = uVar23;
                  }
                  *(uint *)(unaff_r6 + 0x1bc8) = iVar15 + uVar17;
                  uVar21 = uVar21 - uVar17;
                  uVar29 = uVar29 >> uVar17;
                  if ((int)(uVar19 << 0x19) < 0) {
                    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
                    puVar24[6] = 0x2cb401c0;
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                    pbVar12 = (byte *)0xfffffffd;
                    pbVar25 = unaff_r5;
                    unaff_r11 = pbVar27;
                    goto LAB_0c2302ea;
                  }
                  uVar19 = uVar19 & 0xf;
                  *(uint *)(unaff_r6 + 0x48) = uVar4;
                  *(uint *)(unaff_r6 + 0x4c) = uVar19;
                  *(undefined2 *)(unaff_r6 + 4) = 0x3f4b;
LAB_0c230196:
                  if (uVar19 != 0) {
                    for (; uVar21 < uVar19; uVar21 = uVar21 + 8) {
                      unaff_r11 = pbVar27;
                      if (unaff_r5 == (byte *)0x0) goto LAB_0c2302e4;
                      unaff_r5 = unaff_r5 + -1;
                      uVar29 = uVar29 + ((uint)*pbVar27 << (uVar21 & 0xff));
                      pbVar27 = pbVar27 + 1;
                    }
                    *(uint *)(unaff_r6 + 0x48) =
                         *(int *)(unaff_r6 + 0x48) + (uVar29 & ~(-1 << (uVar19 & 0xff)));
                    uVar21 = uVar21 - uVar19;
                    uVar29 = uVar29 >> (uVar19 & 0xff);
                    *(uint *)(unaff_r6 + 0x1bc8) = *(int *)(unaff_r6 + 0x1bc8) + uVar19;
                  }
                  *(undefined2 *)(unaff_r6 + 4) = 0x3f4c;
code_r0x0c2301a2:
                  iVar15 = *(int *)(unaff_r7 + 0x18);
                  if (iVar15 == 0) {
                    pbVar12 = (byte *)0x0;
                    goto LAB_0c231216;
                  }
                  uVar19 = *(uint *)(unaff_r6 + 0x48);
                  if ((uint)(*(int *)(unaff_r7 + 0x20) - iVar15) < uVar19) {
                    uVar23 = (uVar19 + iVar15) - *(int *)(unaff_r7 + 0x20);
                    if ((*(uint *)(unaff_r6 + 0x30) < uVar23) && (*(int *)(unaff_r6 + 0x1bc4) != 0))
                    {
                      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
                      puVar24[6] = 0x2cb401a0;
                      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                      pbVar12 = (byte *)0xfffffffd;
                      pbVar25 = unaff_r5;
                      unaff_r11 = pbVar27;
                      goto LAB_0c2302ea;
                    }
                    uVar4 = *(uint *)(unaff_r6 + 0x44);
                    uVar17 = *(uint *)(unaff_r6 + 0x34);
                    if (uVar17 < uVar23) {
                      uVar23 = uVar23 - uVar17;
                      uVar17 = uVar17 + *(int *)(unaff_r6 + 0x2c);
                    }
                    if (uVar4 <= uVar23) {
                      uVar23 = uVar4;
                    }
                    puVar24 = (undefined4 *)
                              (*(int *)(unaff_r6 + 0x38) +
                              uVar17 + (*(int *)(unaff_r7 + 0x20) - (uVar19 + iVar15)));
                  }
                  else {
                    puVar24 = (undefined4 *)(*(int *)(unaff_r7 + 0x24) - uVar19);
                    uVar23 = *(uint *)(unaff_r6 + 0x44);
                    uVar4 = uVar23;
                  }
                  uVar17 = *(uint *)(unaff_r7 + 0x18);
                  uVar19 = uVar17;
                  if (uVar23 <= uVar17) {
                    uVar19 = uVar23;
                  }
                  *(uint *)(unaff_r7 + 0x18) = uVar17 - uVar19;
                  *(uint *)(unaff_r6 + 0x44) = uVar4 - uVar19;
                  iVar15 = (int)puVar24 + 1;
                  if ((uVar19 - 1 < 6) ||
                     ((uint)((int)*(undefined4 **)(unaff_r7 + 0x24) - iVar15) < 3)) {
                    puVar18 = (undefined1 *)(*(int *)(unaff_r7 + 0x24) + -1);
                    while( true ) {
                      puVar18 = puVar18 + 1;
                      *puVar18 = *(undefined1 *)(iVar15 + -1);
                      if ((int)puVar24 + uVar19 == iVar15) break;
                      iVar15 = iVar15 + 1;
                    }
                  }
                  else {
                    uVar4 = 0;
                    uVar23 = (uVar19 - 4 >> 2) + 1;
                    puVar14 = puVar24;
                    puVar30 = *(undefined4 **)(unaff_r7 + 0x24);
                    do {
                      uVar4 = uVar4 + 1;
                      *puVar30 = *puVar14;
                      puVar14 = puVar14 + 1;
                      puVar30 = puVar30 + 1;
                    } while (uVar4 < uVar23);
                    iVar15 = *(int *)(unaff_r7 + 0x24) + uVar23 * 4;
                    iVar16 = uVar19 + uVar23 * -4;
                    if (((uVar19 != uVar23 * 4) &&
                        (*(undefined1 *)(*(int *)(unaff_r7 + 0x24) + uVar23 * 4) =
                              *(undefined1 *)(puVar24 + uVar23), iVar16 != 1)) &&
                       (*(undefined1 *)(iVar15 + 1) = *(undefined1 *)((int)puVar24 + uVar23 * 4 + 1)
                       , iVar16 != 2)) {
                      *(undefined1 *)(iVar15 + 2) = *(undefined1 *)((int)puVar24 + uVar23 * 4 + 2);
                    }
                  }
                  *(uint *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + uVar19;
                  if (*(int *)(unaff_r6 + 0x44) != 0) {
                    uVar19 = (uint)*(ushort *)(unaff_r6 + 4);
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
      pbVar12 = (byte *)0xfffffffd;
      pbVar25 = unaff_r5;
      unaff_r11 = pbVar27;
    }
    else {
      puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
      puVar24[6] = 0x2cb402a0;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
      pbVar12 = (byte *)0xfffffffd;
      pbVar25 = unaff_r5;
      unaff_r11 = pbVar27;
    }
    goto LAB_0c2302ea;
  }
  if (uVar19 == 3) {
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    puVar24[6] = 0x2cb4026c;
    uVar29 = uVar29 >> 3;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
    uVar21 = uVar21 - 3;
    pbVar12 = (byte *)0xfffffffd;
    goto LAB_0c2302ea;
  }
  if (uVar19 == 1) {
    *(undefined4 *)(unaff_r6 + 0x58) = 9;
    *(undefined4 *)(unaff_r6 + 0x5c) = 5;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f47;
    *(undefined4 *)(unaff_r6 + 0x50) = 0x2ccf4610;
    *(undefined4 *)(unaff_r6 + 0x54) = 0x2ccf4590;
    if (*(int *)(unaff_r7 + 0x1c) != 6) {
      uVar29 = uVar29 >> 3;
      uVar21 = uVar21 - 3;
      unaff_r5 = pbVar25;
      pbVar27 = unaff_r11;
      goto LAB_0c230142;
    }
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    uVar29 = uVar29 >> 3;
    uVar21 = uVar21 - 3;
    pbVar12 = (byte *)0x0;
    goto LAB_0c2302ea;
  }
  uVar29 = uVar29 >> 3;
  uVar23 = uVar21 - 3;
  *(undefined2 *)(unaff_r6 + 4) = 0x3f41;
code_r0x0c230924:
  uVar21 = uVar23 & 0xfffffff8;
  uVar29 = uVar29 >> (uVar23 & 7);
  if (uVar21 < 0x20) {
    unaff_r5 = pbVar25;
    if (pbVar25 == (byte *)0x0) goto LAB_0c2302e4;
    pbVar27 = unaff_r11 + 1;
    uVar4 = uVar21 + 8;
    unaff_r5 = pbVar25 + -1;
    uVar29 = uVar29 + ((uint)*unaff_r11 << (uVar23 & 0xf8));
    if (uVar4 < 0x20) {
      if (unaff_r5 == (byte *)0x0) goto LAB_0c230fe6;
      uVar19 = uVar21 + 0x10;
      uVar29 = uVar29 + ((uint)unaff_r11[1] << (uVar4 & 0xff));
      unaff_r5 = pbVar25 + -2;
      pbVar27 = unaff_r11 + 2;
      if (uVar19 < 0x20) {
        if (unaff_r5 == (byte *)0x0) goto LAB_0c231120;
        uVar23 = uVar21 + 0x18;
        uVar29 = uVar29 + ((uint)unaff_r11[2] << (uVar19 & 0xff));
        pbVar27 = unaff_r11 + 3;
        unaff_r5 = pbVar25 + -3;
        if (uVar23 < 0x20) {
          if (unaff_r5 == (byte *)0x0) goto LAB_0c2311dc;
          uVar21 = 0x20;
          uVar29 = uVar29 + ((uint)unaff_r11[3] << (uVar23 & 0xff));
          unaff_r11 = unaff_r11 + 4;
          pbVar25 = pbVar25 + -4;
        }
        else {
          uVar21 = 0x20;
          unaff_r11 = pbVar27;
          pbVar25 = unaff_r5;
        }
      }
      else {
        uVar21 = 0x20;
        unaff_r11 = pbVar27;
        pbVar25 = unaff_r5;
      }
    }
    else {
      uVar21 = 0x20;
      unaff_r11 = pbVar27;
      pbVar25 = unaff_r5;
    }
  }
  pbVar12 = (byte *)(uVar29 & 0xffff);
  if (pbVar12 != (byte *)(uVar29 >> 0x10 ^ 0xffff)) {
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    puVar24[6] = 0x2cb40280;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
    pbVar12 = (byte *)0xfffffffd;
    goto LAB_0c2302ea;
  }
  *(undefined2 *)(unaff_r6 + 4) = 0x3f42;
  iVar15 = *(int *)(unaff_r7 + 0x1c);
  *(byte **)(unaff_r6 + 0x44) = pbVar12;
  if (iVar15 == 6) {
    uVar29 = 0;
    puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
    uVar21 = uVar29;
    pbVar12 = (byte *)0x0;
    goto LAB_0c2302ea;
  }
  uVar21 = 0;
  unaff_r5 = pbVar25;
  uVar29 = uVar21;
  pbVar27 = unaff_r11;
LAB_0c2305ac:
  *(undefined2 *)(unaff_r6 + 4) = 0x3f43;
LAB_0c2304b8:
  unaff_r11 = pbVar27;
  if (pbVar12 == (byte *)0x0) goto LAB_0c230b58;
  if (unaff_r5 <= pbVar12) {
    pbVar12 = unaff_r5;
  }
  if (*(byte **)(unaff_r7 + 0x18) <= pbVar12) {
    pbVar12 = *(byte **)(unaff_r7 + 0x18);
  }
  if (pbVar12 != (byte *)0x0) {
    iVar16 = *(int *)(unaff_r7 + 0x24);
    func_0x0c4c8db0(iVar16,pbVar27,pbVar12);
    iVar15 = *(int *)(unaff_r7 + 0x18);
    unaff_r5 = unaff_r5 + -(int)pbVar12;
    *(byte **)(unaff_r7 + 0x24) = pbVar12 + iVar16;
    pbVar27 = pbVar27 + (int)pbVar12;
    *(int *)(unaff_r6 + 0x44) = *(int *)(unaff_r6 + 0x44) - (int)pbVar12;
    *(int *)(unaff_r7 + 0x18) = iVar15 - (int)pbVar12;
    uVar19 = (uint)*(ushort *)(unaff_r6 + 4);
    goto LAB_0c23018e;
  }
LAB_0c231216:
  puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
  pbVar25 = unaff_r5;
  unaff_r11 = pbVar27;
  goto LAB_0c2302ea;
code_r0x0c230b50:
  *(undefined4 *)(iVar16 + 0xbc8) = 0xffffffff;
LAB_0c230b58:
  *(undefined2 *)(unaff_r6 + 4) = 0x3f3f;
  goto LAB_0c22ff94;
  while (pbVar28 < unaff_r5) {
LAB_0c230cb2:
    pbVar25 = pbVar25 + 1;
    bVar26 = *pbVar25;
    pbVar28 = pbVar28 + 1;
    if (bVar26 == 0) goto LAB_0c230cbe;
  }
LAB_0c230cde:
  pbVar12 = (byte *)(*(uint *)(unaff_r6 + 0x14) & 0x200);
  if ((pbVar12 != (byte *)0x0) &&
     (pbVar12 = (byte *)(*(uint *)(unaff_r6 + 0xc) & 4), pbVar12 != (byte *)0x0)) goto LAB_0c230cf2;
LAB_0c231324:
  puVar24 = *(undefined4 **)(unaff_r7 + 0x14);
  pbVar25 = unaff_r5 + -(int)pbVar28;
  unaff_r11 = pbVar27 + (int)pbVar28;
LAB_0c2302ea:
  uVar5 = *(undefined4 *)(unaff_r7 + 0x24);
  *puVar24 = unaff_r11;
  puVar24[1] = pbVar25;
  puVar24[3] = uVar5;
  puVar24[4] = *(undefined4 *)(unaff_r7 + 0x18);
  *(uint *)(unaff_r6 + 0x3c) = uVar29;
  *(uint *)(unaff_r6 + 0x40) = uVar21;
  iVar15 = puVar24[4];
  if (*(int *)(unaff_r6 + 0x2c) == 0) {
    if (iVar15 == *(int *)(unaff_r7 + 0x20)) {
      iVar22 = *(int *)(unaff_r7 + 0x10) - puVar24[1];
      puVar24[2] = puVar24[2] + iVar22;
      iVar16 = 0;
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
  iVar6 = *(int *)(unaff_r7 + 0x20);
  iVar22 = *(int *)(unaff_r7 + 0x10) - puVar24[1];
  puVar24[2] = puVar24[2] + iVar22;
  iVar16 = iVar6 - iVar15;
  puVar24[5] = puVar24[5] + iVar16;
  *(int *)(unaff_r6 + 0x20) = *(int *)(unaff_r6 + 0x20) + iVar16;
  if ((*(int *)(unaff_r6 + 0xc) << 0x1d < 0) && (iVar16 != 0)) {
    iVar13 = puVar24[3];
    iVar20 = *(int *)(unaff_r6 + 0x14);
    uVar5 = *(undefined4 *)(unaff_r6 + 0x1c);
    *(int *)(unaff_r7 + 0x24) = iVar16;
    if (iVar20 == 0) {
      uVar5 = FUN_0c22b5c8(uVar5,iVar13 + (iVar15 - iVar6));
      iVar16 = *(int *)(unaff_r7 + 0x24);
    }
    else {
      uVar5 = FUN_0c22ba94();
      iVar16 = *(int *)(unaff_r7 + 0x24);
    }
    *(undefined4 *)(unaff_r6 + 0x1c) = uVar5;
    puVar24[0xc] = uVar5;
  }
LAB_0c230370:
  iVar15 = *(int *)(unaff_r6 + 8);
  if (iVar15 != 0) {
    iVar15 = 1;
  }
  sVar2 = *(short *)(unaff_r6 + 4);
  iVar15 = *(int *)(unaff_r6 + 0x40) + iVar15 * 0x40;
  if (sVar2 == 0x3f3f) {
    iVar15 = iVar15 + 0x80;
  }
  else if (sVar2 == 0x3f47) {
    iVar15 = iVar15 + 0x100;
  }
  else {
    iVar15 = iVar15 + (uint)(sVar2 == 0x3f42) * 0x100;
  }
  puVar24[0xb] = iVar15;
  if ((iVar22 != 0 || iVar16 != 0) && (*(int *)(unaff_r7 + 0x1c) != 4)) {
    return pbVar12;
  }
  if (pbVar12 == (byte *)0x0) {
    pbVar12 = (byte *)0xfffffffb;
  }
  return pbVar12;
}


