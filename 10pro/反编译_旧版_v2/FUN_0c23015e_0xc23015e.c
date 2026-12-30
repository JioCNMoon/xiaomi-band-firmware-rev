// FUN_0c23015e @ 0xc23015e  (FUN_0c3a2658)

byte * FUN_0c23015e(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  byte *pbVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined1 *puVar16;
  short sVar17;
  uint uVar18;
  int iVar19;
  uint unaff_r4;
  int iVar20;
  uint uVar21;
  undefined4 *puVar22;
  byte *pbVar23;
  byte *pbVar24;
  int unaff_r6;
  int unaff_r7;
  byte bVar25;
  byte *pbVar26;
  byte *pbVar27;
  uint unaff_r10;
  byte *pbVar28;
  undefined4 *puVar29;
  uint uVar30;
  uint *puVar9;
  
code_r0x0c230160:
  param_4[3] = param_2;
  param_4[4] = param_3;
  *(uint *)(unaff_r6 + 0x3c) = unaff_r10;
  *(uint *)(unaff_r6 + 0x40) = unaff_r4;
  func_0x0c22f3d4(param_4,*(undefined4 *)(unaff_r7 + 0x20));
  pbVar28 = (byte *)*param_4;
  pbVar23 = (byte *)param_4[1];
  uVar3 = param_4[4];
  *(undefined4 *)(unaff_r7 + 0x24) = param_4[3];
  sVar17 = *(short *)(unaff_r6 + 4);
  *(undefined4 *)(unaff_r7 + 0x18) = uVar3;
  unaff_r10 = *(uint *)(unaff_r6 + 0x3c);
  unaff_r4 = *(uint *)(unaff_r6 + 0x40);
  pbVar26 = pbVar28;
  if (sVar17 == 0x3f3f) {
    *(undefined4 *)(unaff_r6 + 0x1bc8) = 0xffffffff;
    goto LAB_0c22ff94;
  }
LAB_0c23018e:
  uVar21 = unaff_r4;
  pbVar24 = pbVar23;
  pbVar28 = pbVar26;
  switch(sVar17) {
  case 0x3f34:
    iVar13 = *(int *)(unaff_r6 + 0xc);
    if (iVar13 == 0) {
      *(undefined2 *)(unaff_r6 + 4) = 0x3f40;
      goto code_r0x0c22ff9e;
    }
    uVar21 = unaff_r4;
    if (unaff_r4 < 0x10) {
      if (pbVar23 != (byte *)0x0) {
        uVar21 = unaff_r4 + 8;
        pbVar10 = pbVar23 + -1;
        unaff_r10 = unaff_r10 + ((uint)*pbVar26 << (unaff_r4 & 0xff));
        pbVar24 = pbVar10;
        pbVar28 = pbVar26 + 1;
        if (uVar21 < 0x10) {
          if (pbVar10 == (byte *)0x0) {
            puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
            unaff_r4 = uVar21;
            break;
          }
          unaff_r10 = unaff_r10 + ((uint)pbVar26[1] << (uVar21 & 0xff));
          uVar21 = unaff_r4 + 0x10;
          pbVar24 = pbVar23 + -2;
          pbVar28 = pbVar26 + 2;
        }
        goto code_r0x0c230ebc;
      }
      goto LAB_0c230ab6;
    }
code_r0x0c230ebc:
    pbVar23 = pbVar24;
    if ((iVar13 << 0x1e < 0) && (unaff_r10 == 0x8b1f)) {
      if (*(int *)(unaff_r6 + 0x28) == 0) {
        *(undefined4 *)(unaff_r6 + 0x28) = 0xf;
      }
      uVar3 = func_0x0c22ba94(0,0);
      *(undefined4 *)(unaff_r6 + 0x1c) = uVar3;
      *(undefined2 *)(unaff_r7 + 0x2c) = 0x8b1f;
      unaff_r4 = 0;
      uVar3 = func_0x0c22ba94(uVar3,unaff_r7 + 0x2c,2);
      *(undefined4 *)(unaff_r6 + 0x1c) = uVar3;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f35;
      unaff_r10 = unaff_r4;
      goto code_r0x0c230802;
    }
    if (*(int *)(unaff_r6 + 0x24) != 0) {
      *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x30) = 0xffffffff;
      iVar13 = *(int *)(unaff_r6 + 0xc);
    }
    unaff_r4 = uVar21;
    if ((iVar13 << 0x1f < 0) &&
       (uVar18 = (unaff_r10 & 0xff) * 0x100 + (unaff_r10 >> 8),
       uVar18 == (uVar18 / 0x1f + (uVar18 - uVar18 / 0x1f >> 1) >> 4) * 0x1f)) {
      if ((unaff_r10 & 0xf) == 8) {
        unaff_r10 = unaff_r10 >> 4;
        uVar18 = (unaff_r10 & 0xf) + 8;
        if (*(uint *)(unaff_r6 + 0x28) == 0) {
          *(uint *)(unaff_r6 + 0x28) = uVar18;
          if (uVar18 < 0x10) {
code_r0x0c2314ec:
            unaff_r4 = 0;
            *(int *)(unaff_r6 + 0x18) = 1 << uVar18;
            *(undefined4 *)(unaff_r6 + 0x14) = 0;
            uVar3 = func_0x0c22b5c8(0,0,0);
            iVar13 = *(int *)(unaff_r7 + 0x14);
            *(undefined4 *)(unaff_r6 + 0x1c) = uVar3;
            *(undefined4 *)(iVar13 + 0x30) = uVar3;
            if ((unaff_r10 & 0x200) != 0) {
              *(undefined2 *)(unaff_r6 + 4) = 0x3f3d;
              unaff_r10 = unaff_r4;
              goto code_r0x0c22feea;
            }
            *(undefined2 *)(unaff_r6 + 4) = 0x3f3f;
            unaff_r4 = 0;
            unaff_r10 = 0;
            goto LAB_0c22ff94;
          }
        }
        else if ((uVar18 < 0x10) && (uVar18 <= *(uint *)(unaff_r6 + 0x28))) goto code_r0x0c2314ec;
        puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
        puVar22[6] = 0x2cb40244;
        pbVar10 = (byte *)0xfffffffd;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
        unaff_r4 = uVar21 - 4;
      }
      else {
        puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
        puVar22[6] = 0x2cb401f4;
        pbVar10 = (byte *)0xfffffffd;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
      }
    }
    else {
      puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
      puVar22[6] = 0x2cb4022c;
      pbVar10 = (byte *)0xfffffffd;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
    }
    break;
  case 0x3f35:
    uVar21 = unaff_r4;
    if (unaff_r4 < 0x10) {
code_r0x0c230802:
      if (pbVar23 == (byte *)0x0) goto LAB_0c2302e4;
      pbVar26 = pbVar28 + 1;
      uVar21 = unaff_r4 + 8;
      pbVar24 = pbVar23 + -1;
      unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
      if (uVar21 < 0x10) {
        if (pbVar24 == (byte *)0x0) {
          puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
          pbVar10 = (byte *)0x0;
          unaff_r4 = uVar21;
          pbVar28 = pbVar26;
          break;
        }
        unaff_r10 = unaff_r10 + ((uint)pbVar28[1] << (uVar21 & 0xff));
        pbVar26 = pbVar28 + 2;
        uVar21 = unaff_r4 + 0x10;
        pbVar24 = pbVar23 + -2;
      }
    }
    *(uint *)(unaff_r6 + 0x14) = unaff_r10;
    if ((unaff_r10 & 0xff) == 8) {
      if ((unaff_r10 & 0xe000) == 0) {
        if (*(uint **)(unaff_r6 + 0x24) != (uint *)0x0) {
          **(uint **)(unaff_r6 + 0x24) = (unaff_r10 << 0x17) >> 0x1f;
        }
        if ((*(int *)(unaff_r6 + 0x14) << 0x16 < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
          uVar3 = *(undefined4 *)(unaff_r6 + 0x1c);
          *(short *)(unaff_r7 + 0x2c) = (short)unaff_r10;
          uVar3 = func_0x0c22ba94(uVar3,unaff_r7 + 0x2c,2);
          *(undefined4 *)(unaff_r6 + 0x1c) = uVar3;
        }
        unaff_r10 = 0;
        unaff_r4 = 0;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f36;
        pbVar23 = pbVar24;
        goto code_r0x0c2307a8;
      }
      uVar3 = 0x2cb40210;
      puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
    }
    else {
      uVar3 = 0x2cb401f4;
      puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
    }
    puVar22[6] = uVar3;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
    pbVar10 = (byte *)0xfffffffd;
    unaff_r4 = uVar21;
    pbVar28 = pbVar26;
    break;
  case 0x3f36:
    if (unaff_r4 < 0x20) {
code_r0x0c2307a8:
      pbVar28 = pbVar26;
      if (pbVar23 == (byte *)0x0) {
        pbVar23 = (byte *)0x0;
        goto LAB_0c2302e4;
      }
      while( true ) {
        pbVar26 = pbVar28 + 1;
        pbVar23 = pbVar23 + -1;
        uVar21 = unaff_r4 & 0xff;
        unaff_r4 = unaff_r4 + 8;
        unaff_r10 = unaff_r10 + ((uint)*pbVar28 << uVar21);
        if (0x1f < unaff_r4) break;
        pbVar28 = pbVar26;
        if (pbVar23 == (byte *)0x0) goto LAB_0c230ab6;
      }
    }
    if (*(int *)(unaff_r6 + 0x24) != 0) {
      *(uint *)(*(int *)(unaff_r6 + 0x24) + 4) = unaff_r10;
    }
    if ((*(int *)(unaff_r6 + 0x14) << 0x16 < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
      uVar3 = *(undefined4 *)(unaff_r6 + 0x1c);
      *(uint *)(unaff_r7 + 0x2c) = unaff_r10;
      uVar3 = func_0x0c22ba94(uVar3,unaff_r7 + 0x2c,4);
      *(undefined4 *)(unaff_r6 + 0x1c) = uVar3;
    }
    unaff_r4 = 0;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f37;
    unaff_r10 = unaff_r4;
code_r0x0c2305b8:
    pbVar28 = pbVar26;
    if (pbVar23 != (byte *)0x0) {
      while( true ) {
        pbVar26 = pbVar28 + 1;
        pbVar23 = pbVar23 + -1;
        uVar21 = unaff_r4 & 0xff;
        unaff_r4 = unaff_r4 + 8;
        unaff_r10 = unaff_r10 + ((uint)*pbVar28 << uVar21);
        if (0xf < unaff_r4) break;
        pbVar28 = pbVar26;
        if (pbVar23 == (byte *)0x0) goto LAB_0c2302e4;
      }
      goto code_r0x0c2305de;
    }
    pbVar23 = (byte *)0x0;
    goto LAB_0c230ab6;
  case 0x3f37:
    if (unaff_r4 < 0x10) goto code_r0x0c2305b8;
code_r0x0c2305de:
    if (*(int *)(unaff_r6 + 0x24) != 0) {
      *(uint *)(*(int *)(unaff_r6 + 0x24) + 8) = unaff_r10 & 0xff;
      *(uint *)(*(int *)(unaff_r6 + 0x24) + 0xc) = unaff_r10 >> 8;
    }
    uVar21 = *(uint *)(unaff_r6 + 0x14);
    if (((int)(uVar21 << 0x16) < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
      uVar3 = *(undefined4 *)(unaff_r6 + 0x1c);
      *(short *)(unaff_r7 + 0x2c) = (short)unaff_r10;
      uVar3 = func_0x0c22ba94(uVar3,unaff_r7 + 0x2c,2);
      uVar21 = *(uint *)(unaff_r6 + 0x14);
      *(undefined4 *)(unaff_r6 + 0x1c) = uVar3;
    }
    *(undefined2 *)(unaff_r6 + 4) = 0x3f38;
    if ((uVar21 & 0x400) == 0) {
      unaff_r4 = 0;
      unaff_r10 = 0;
      goto code_r0x0c230610;
    }
    unaff_r10 = 0;
    unaff_r4 = 0;
    do {
      if (pbVar23 == (byte *)0x0) goto LAB_0c230ab6;
      pbVar28 = pbVar26 + 1;
      pbVar23 = pbVar23 + -1;
      unaff_r10 = unaff_r10 + ((uint)*pbVar26 << (unaff_r4 & 0xff));
      unaff_r4 = unaff_r4 + 8;
code_r0x0c230720:
      pbVar26 = pbVar28;
    } while (unaff_r4 < 0x10);
    *(uint *)(unaff_r6 + 0x44) = unaff_r10;
    if (*(int *)(unaff_r6 + 0x24) != 0) {
      *(uint *)(*(int *)(unaff_r6 + 0x24) + 0x14) = unaff_r10;
      uVar21 = *(uint *)(unaff_r6 + 0x14);
    }
    unaff_r4 = uVar21 & 0x200;
    if ((unaff_r4 == 0) || (unaff_r4 = *(uint *)(unaff_r6 + 0xc) & 4, unaff_r4 == 0)) {
      uVar18 = uVar21 & 0x400;
      unaff_r10 = unaff_r4;
    }
    else {
      uVar3 = *(undefined4 *)(unaff_r6 + 0x1c);
      *(short *)(unaff_r7 + 0x2c) = (short)unaff_r10;
      uVar3 = func_0x0c22ba94(uVar3,unaff_r7 + 0x2c,2);
      unaff_r10 = 0;
      uVar21 = *(uint *)(unaff_r6 + 0x14);
      unaff_r4 = 0;
      *(undefined4 *)(unaff_r6 + 0x1c) = uVar3;
      uVar18 = uVar21 & 0x400;
    }
    goto code_r0x0c23061e;
  case 0x3f38:
    uVar21 = *(uint *)(unaff_r6 + 0x14);
    if ((int)(uVar21 << 0x15) < 0) goto code_r0x0c230720;
code_r0x0c230610:
    uVar18 = *(uint *)(unaff_r6 + 0x24);
    if (uVar18 != 0) {
      *(undefined4 *)(uVar18 + 0x10) = 0;
      uVar21 = *(uint *)(unaff_r6 + 0x14);
      uVar18 = uVar21 & 0x400;
    }
code_r0x0c23061e:
    *(undefined2 *)(unaff_r6 + 4) = 0x3f39;
code_r0x0c230624:
    if (uVar18 != 0) {
      pbVar24 = *(byte **)(unaff_r6 + 0x44);
      pbVar28 = pbVar23;
      if (pbVar24 <= pbVar23) {
        pbVar28 = pbVar24;
      }
      if (pbVar28 != (byte *)0x0) {
        iVar13 = *(int *)(unaff_r6 + 0x24);
        if ((iVar13 != 0) && (*(int *)(iVar13 + 0x10) != 0)) {
          iVar14 = *(int *)(iVar13 + 0x14) - (int)pbVar24;
          pbVar10 = pbVar28;
          if (*(byte **)(iVar13 + 0x18) < pbVar28 + iVar14) {
            pbVar10 = *(byte **)(iVar13 + 0x18) + (int)pbVar24 + -*(int *)(iVar13 + 0x14);
          }
          func_0x0c4c8db0(*(int *)(iVar13 + 0x10) + iVar14,pbVar26,pbVar10);
          uVar21 = *(uint *)(unaff_r6 + 0x14);
        }
        if (((int)(uVar21 << 0x16) < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
          uVar3 = func_0x0c22ba94(*(undefined4 *)(unaff_r6 + 0x1c),pbVar26,pbVar28);
          *(undefined4 *)(unaff_r6 + 0x1c) = uVar3;
        }
        pbVar23 = pbVar23 + -(int)pbVar28;
        pbVar24 = (byte *)(*(int *)(unaff_r6 + 0x44) - (int)pbVar28);
        pbVar26 = pbVar26 + (int)pbVar28;
        *(byte **)(unaff_r6 + 0x44) = pbVar24;
      }
      if (pbVar24 == (byte *)0x0) {
        uVar21 = *(uint *)(unaff_r6 + 0x14);
        goto code_r0x0c23067e;
      }
      goto LAB_0c230ab6;
    }
code_r0x0c23067e:
    *(undefined4 *)(unaff_r6 + 0x44) = 0;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f3a;
code_r0x0c230688:
    if ((uVar21 & 0x800) == 0) {
      if (*(int *)(unaff_r6 + 0x24) != 0) {
        *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x1c) = 0;
        uVar21 = *(uint *)(unaff_r6 + 0x14);
      }
      goto code_r0x0c230698;
    }
    pbVar28 = pbVar26;
    if (pbVar23 != (byte *)0x0) {
      pbVar24 = pbVar23 + -1 + (int)pbVar26;
      iVar13 = *(int *)(unaff_r6 + 0x24);
      pbVar28 = pbVar26 + -1;
      *(uint *)(unaff_r7 + 0xc) = unaff_r4;
      do {
        bVar25 = pbVar28[1];
        pbVar10 = pbVar28 + 1;
        pbVar27 = pbVar28;
        while( true ) {
          pbVar28 = pbVar10;
          pbVar27 = pbVar27 + (2 - (int)pbVar26);
          if (iVar13 == 0) {
            unaff_r4 = *(uint *)(unaff_r7 + 0xc);
            if (bVar25 == 0) goto code_r0x0c230cbe;
            if (pbVar28 == pbVar24) goto code_r0x0c230cde;
            pbVar28 = pbVar27 + -1 + (int)pbVar26;
            goto code_r0x0c230cb2;
          }
          iVar14 = *(int *)(iVar13 + 0x1c);
          if ((iVar14 == 0) ||
             (uVar21 = *(uint *)(unaff_r6 + 0x44), *(uint *)(iVar13 + 0x20) <= uVar21)) break;
          *(uint *)(unaff_r6 + 0x44) = uVar21 + 1;
          *(byte *)(iVar14 + uVar21) = bVar25;
          if (bVar25 == 0) goto code_r0x0c230e56;
          if (pbVar28 == pbVar24) goto code_r0x0c230cdc;
          iVar13 = *(int *)(unaff_r6 + 0x24);
          bVar25 = pbVar28[1];
          pbVar10 = pbVar28 + 1;
          pbVar27 = pbVar28;
        }
        if (bVar25 == 0) {
code_r0x0c230e56:
          unaff_r4 = *(uint *)(unaff_r7 + 0xc);
          goto code_r0x0c230cbe;
        }
      } while (pbVar28 != pbVar24);
code_r0x0c230cdc:
      unaff_r4 = *(uint *)(unaff_r7 + 0xc);
      goto code_r0x0c230cde;
    }
    goto LAB_0c2302e4;
  case 0x3f39:
    uVar21 = *(uint *)(unaff_r6 + 0x14);
    uVar18 = uVar21 & 0x400;
    goto code_r0x0c230624;
  case 0x3f3a:
    uVar21 = *(uint *)(unaff_r6 + 0x14);
    goto code_r0x0c230688;
  case 0x3f3b:
    uVar21 = *(uint *)(unaff_r6 + 0x14);
    goto code_r0x0c2306a2;
  case 0x3f3c:
    uVar21 = *(uint *)(unaff_r6 + 0x14);
    goto code_r0x0c2306b8;
  case 0x3f3d:
    if (0x1f < unaff_r4) {
code_r0x0c22ff5e:
      uVar21 = unaff_r10 << 0x18 | (unaff_r10 >> 8 & 0xff) << 0x10 | (unaff_r10 >> 0x10 & 0xff) << 8
               | unaff_r10 >> 0x18;
      unaff_r10 = 0;
      iVar13 = *(int *)(unaff_r7 + 0x14);
      *(uint *)(unaff_r6 + 0x1c) = uVar21;
      *(uint *)(iVar13 + 0x30) = uVar21;
      unaff_r4 = 0;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f3e;
      pbVar24 = pbVar23;
      pbVar28 = pbVar26;
      goto code_r0x0c22ff76;
    }
code_r0x0c22feea:
    pbVar23 = pbVar24;
    if (pbVar24 != (byte *)0x0) {
      pbVar26 = pbVar28 + 1;
      uVar18 = unaff_r4 + 8;
      pbVar23 = pbVar24 + -1;
      unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
      if (uVar18 < 0x20) {
        if (pbVar23 == (byte *)0x0) {
LAB_0c230fe6:
          puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
          unaff_r4 = uVar18;
          pbVar10 = pbVar23;
          pbVar24 = pbVar23;
          pbVar28 = pbVar26;
          break;
        }
        uVar21 = unaff_r4 + 0x10;
        unaff_r10 = unaff_r10 + ((uint)pbVar28[1] << (uVar18 & 0xff));
        pbVar23 = pbVar24 + -2;
        pbVar26 = pbVar28 + 2;
        if (uVar21 < 0x20) {
          if (pbVar23 == (byte *)0x0) {
LAB_0c231120:
            puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
            unaff_r4 = uVar21;
            pbVar10 = pbVar23;
            pbVar24 = pbVar23;
            pbVar28 = pbVar26;
            break;
          }
          uVar18 = unaff_r4 + 0x18;
          unaff_r10 = unaff_r10 + ((uint)pbVar28[2] << (uVar21 & 0xff));
          pbVar26 = pbVar28 + 3;
          pbVar23 = pbVar24 + -3;
          if (uVar18 < 0x20) {
            if (pbVar23 == (byte *)0x0) {
LAB_0c2311dc:
              puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
              unaff_r4 = uVar18;
              pbVar10 = pbVar23;
              pbVar24 = pbVar23;
              pbVar28 = pbVar26;
              break;
            }
            pbVar23 = pbVar24 + -4;
            unaff_r10 = unaff_r10 + ((uint)pbVar28[3] << (uVar18 & 0xff));
            pbVar26 = pbVar28 + 4;
          }
        }
      }
      goto code_r0x0c22ff5e;
    }
    goto LAB_0c2302e4;
  case 0x3f3e:
code_r0x0c22ff76:
    if (*(int *)(unaff_r6 + 0x10) == 0) {
      puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
      puVar22[3] = *(undefined4 *)(unaff_r7 + 0x24);
      uVar3 = *(undefined4 *)(unaff_r7 + 0x18);
      *puVar22 = pbVar28;
      puVar22[1] = pbVar24;
      puVar22[4] = uVar3;
      *(uint *)(unaff_r6 + 0x3c) = unaff_r10;
      *(uint *)(unaff_r6 + 0x40) = unaff_r4;
      return (byte *)0x2;
    }
    uVar3 = func_0x0c22b5c8(0,0);
    goto code_r0x0c22ff88;
  case 0x3f3f:
    goto LAB_0c22ff94;
  case 0x3f40:
    goto code_r0x0c22ff9e;
  case 0x3f41:
    goto code_r0x0c230924;
  case 0x3f42:
    pbVar10 = *(byte **)(unaff_r6 + 0x44);
    goto LAB_0c2305ac;
  case 0x3f43:
    pbVar10 = *(byte **)(unaff_r6 + 0x44);
    goto LAB_0c2304b8;
  case 0x3f44:
    goto code_r0x0c230866;
  case 0x3f45:
    uVar18 = *(uint *)(unaff_r6 + 0x6c);
    uVar21 = *(uint *)(unaff_r6 + 0x60);
    if (uVar21 <= uVar18) goto code_r0x0c23044a;
    goto LAB_0c230408;
  case 0x3f46:
    uVar21 = *(uint *)(unaff_r6 + 0x6c);
    iVar13 = *(int *)(unaff_r6 + 100);
    uVar18 = iVar13 + *(int *)(unaff_r6 + 0x68);
    if (uVar18 <= uVar21) goto code_r0x0c230580;
    goto LAB_0c230512;
  case 0x3f47:
    goto LAB_0c230142;
  case 0x3f48:
    goto LAB_0c230148;
  case 0x3f49:
    uVar21 = *(uint *)(unaff_r6 + 0x4c);
    goto LAB_0c2301e6;
  case 0x3f4a:
    goto code_r0x0c2301fc;
  case 0x3f4b:
    uVar21 = *(uint *)(unaff_r6 + 0x4c);
    goto LAB_0c230196;
  case 0x3f4c:
    goto code_r0x0c2301a2;
  case 0x3f4d:
    puVar16 = *(undefined1 **)(unaff_r7 + 0x24);
    goto LAB_0c2309ec;
  case 0x3f4e:
    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar27 = pbVar26;
code_r0x0c22ffbc:
    pbVar28 = pbVar27;
    if (*(int *)(unaff_r6 + 0xc) == 0) goto LAB_0c2309de;
    unaff_r4 = uVar21;
    pbVar26 = pbVar27;
    pbVar10 = pbVar23;
    if (0x1f < uVar21) {
LAB_0c230042:
      iVar13 = *(int *)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x18);
      puVar22[5] = puVar22[5] + iVar13;
      *(int *)(unaff_r6 + 0x20) = *(int *)(unaff_r6 + 0x20) + iVar13;
      uVar18 = *(uint *)(unaff_r6 + 0xc);
      if ((int)(uVar18 << 0x1d) < 0) {
        iVar14 = *(int *)(unaff_r6 + 0x14);
        uVar21 = *(uint *)(unaff_r6 + 0x1c);
        if (iVar13 != 0) {
          if (iVar14 == 0) {
            uVar3 = func_0x0c22b5c8(uVar21,(*(int *)(unaff_r7 + 0x18) - *(int *)(unaff_r7 + 0x20)) +
                                           *(int *)(unaff_r7 + 0x24));
          }
          else {
            uVar3 = func_0x0c22ba94();
          }
          *(undefined4 *)(unaff_r6 + 0x1c) = uVar3;
          puVar22[0xc] = uVar3;
          uVar18 = *(uint *)(unaff_r6 + 0xc);
          if (-1 < (int)(uVar18 << 0x1d)) goto LAB_0c23005e;
          iVar14 = *(int *)(unaff_r6 + 0x14);
          uVar21 = *(uint *)(unaff_r6 + 0x1c);
        }
        uVar2 = unaff_r10;
        if (iVar14 == 0) {
          uVar2 = unaff_r10 << 0x18 | (unaff_r10 >> 8 & 0xff) << 0x10 |
                  (unaff_r10 >> 0x10 & 0xff) << 8 | unaff_r10 >> 0x18;
        }
        if (uVar21 != uVar2) {
          puVar22[6] = 0x2cb4033c;
          *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
          *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x18);
          pbVar23 = pbVar10;
LAB_0c2305a4:
          pbVar10 = (byte *)0xfffffffd;
          pbVar24 = pbVar23;
          pbVar28 = pbVar26;
          break;
        }
      }
LAB_0c23005e:
      unaff_r10 = 0;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f4f;
      *(undefined4 *)(unaff_r7 + 0x20) = *(undefined4 *)(unaff_r7 + 0x18);
      uVar21 = 0;
      goto code_r0x0c23006e;
    }
    pbVar24 = pbVar23;
    if (pbVar23 != (byte *)0x0) {
      pbVar26 = pbVar27 + 1;
      unaff_r4 = uVar21 + 8;
      pbVar10 = pbVar23 + -1;
      unaff_r10 = unaff_r10 + ((uint)*pbVar27 << (uVar21 & 0xff));
      if (unaff_r4 < 0x20) {
        pbVar24 = pbVar10;
        if (pbVar10 == (byte *)0x0) goto LAB_0c230aba;
        pbVar26 = pbVar27 + 2;
        uVar18 = unaff_r4 & 0xff;
        unaff_r4 = uVar21 + 0x10;
        unaff_r10 = unaff_r10 + ((uint)pbVar27[1] << uVar18);
        pbVar10 = pbVar23 + -2;
        if (unaff_r4 < 0x20) {
          pbVar24 = pbVar10;
          pbVar28 = pbVar26;
          if (pbVar10 == (byte *)0x0) break;
          pbVar26 = pbVar27 + 3;
          uVar18 = unaff_r4 & 0xff;
          unaff_r4 = uVar21 + 0x18;
          unaff_r10 = unaff_r10 + ((uint)pbVar27[2] << uVar18);
          pbVar10 = pbVar23 + -3;
          if (unaff_r4 < 0x20) {
            pbVar24 = pbVar10;
            pbVar28 = pbVar26;
            if (pbVar10 == (byte *)0x0) break;
            unaff_r10 = unaff_r10 + ((uint)pbVar27[3] << (unaff_r4 & 0xff));
            unaff_r4 = uVar21 + 0x20;
            pbVar26 = pbVar27 + 4;
            pbVar10 = pbVar23 + -4;
          }
        }
      }
      goto LAB_0c230042;
    }
    goto LAB_0c230aba;
  case 0x3f4f:
    uVar18 = *(uint *)(unaff_r6 + 0xc);
    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar10 = pbVar23;
code_r0x0c23006e:
    pbVar23 = pbVar10;
    pbVar28 = pbVar26;
    if ((uVar18 != 0) && (*(int *)(unaff_r6 + 0x14) != 0)) {
      unaff_r4 = uVar21;
      if (uVar21 < 0x20) {
        pbVar24 = pbVar10;
        if (pbVar10 == (byte *)0x0) break;
        pbVar28 = pbVar26 + 1;
        uVar2 = uVar21 + 8;
        pbVar23 = pbVar10 + -1;
        unaff_r10 = unaff_r10 + ((uint)*pbVar26 << (uVar21 & 0xff));
        unaff_r4 = uVar2;
        if (uVar2 < 0x20) {
          if (pbVar23 == (byte *)0x0) {
            pbVar10 = (byte *)0x0;
            pbVar24 = pbVar23;
            break;
          }
          unaff_r4 = uVar21 + 0x10;
          unaff_r10 = unaff_r10 + ((uint)pbVar26[1] << (uVar2 & 0xff));
          pbVar23 = pbVar10 + -2;
          pbVar28 = pbVar26 + 2;
          if (unaff_r4 < 0x20) {
            if (pbVar23 == (byte *)0x0) {
              pbVar10 = (byte *)0x0;
              pbVar24 = pbVar23;
              break;
            }
            pbVar23 = pbVar10 + -3;
            uVar2 = unaff_r4 & 0xff;
            unaff_r4 = uVar21 + 0x18;
            unaff_r10 = unaff_r10 + ((uint)pbVar26[2] << uVar2);
            pbVar28 = pbVar26 + 3;
            if (unaff_r4 < 0x20) {
              if (pbVar23 == (byte *)0x0) {
                pbVar10 = (byte *)0x0;
                pbVar24 = pbVar10;
                break;
              }
              unaff_r10 = unaff_r10 + ((uint)pbVar26[3] << (unaff_r4 & 0xff));
              pbVar28 = pbVar26 + 4;
              unaff_r4 = uVar21 + 0x20;
              pbVar23 = pbVar10 + -4;
            }
          }
        }
      }
      if ((uVar18 & 4) == 0) {
        uVar21 = 0;
        unaff_r10 = 0;
      }
      else {
        if (*(uint *)(unaff_r6 + 0x20) != unaff_r10) {
          puVar22[6] = 0x2cb40354;
          *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
          pbVar10 = (byte *)0xfffffffd;
          pbVar24 = pbVar23;
          break;
        }
        uVar21 = 0;
        unaff_r10 = uVar21;
      }
    }
LAB_0c2309de:
    *(undefined2 *)(unaff_r6 + 4) = 0x3f50;
    unaff_r4 = uVar21;
    pbVar10 = (byte *)0x1;
    pbVar24 = pbVar23;
    break;
  case 0x3f50:
    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar10 = (byte *)0x1;
    break;
  case 0x3f51:
LAB_0c23151c:
    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar10 = (byte *)0xfffffffd;
    pbVar24 = pbVar23;
    pbVar28 = pbVar26;
    break;
  case 0x3f52:
    goto LAB_0c22fe44;
  default:
    return (byte *)0xfffffffe;
  }
  goto LAB_0c2302ea;
code_r0x0c230cbe:
  uVar21 = *(uint *)(unaff_r6 + 0x14);
  if (((int)(uVar21 << 0x16) < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
    bVar25 = 0;
code_r0x0c230cf2:
    uVar3 = func_0x0c22ba94(*(undefined4 *)(unaff_r6 + 0x1c),pbVar26,pbVar27);
    pbVar23 = pbVar23 + -(int)pbVar27;
    *(undefined4 *)(unaff_r6 + 0x1c) = uVar3;
    pbVar26 = pbVar26 + (int)pbVar27;
    if (bVar25 == 0) {
      uVar21 = *(uint *)(unaff_r6 + 0x14);
      goto code_r0x0c230698;
    }
LAB_0c230ab6:
    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar24 = pbVar23;
LAB_0c230aba:
    pbVar10 = (byte *)0x0;
    pbVar28 = pbVar26;
  }
  else {
    pbVar23 = pbVar23 + -(int)pbVar27;
    pbVar26 = pbVar26 + (int)pbVar27;
code_r0x0c230698:
    *(undefined4 *)(unaff_r6 + 0x44) = 0;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f3b;
code_r0x0c2306a2:
    if ((uVar21 & 0x1000) == 0) {
      if (*(int *)(unaff_r6 + 0x24) != 0) {
        *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x24) = 0;
        uVar21 = *(uint *)(unaff_r6 + 0x14);
      }
      goto code_r0x0c2306b2;
    }
    pbVar28 = pbVar26;
    if (pbVar23 != (byte *)0x0) {
      pbVar24 = pbVar23 + -1 + (int)pbVar26;
      iVar13 = *(int *)(unaff_r6 + 0x24);
      pbVar28 = pbVar26 + -1;
      *(uint *)(unaff_r7 + 0xc) = unaff_r4;
      do {
        bVar25 = pbVar28[1];
        pbVar10 = pbVar28 + 1;
        pbVar27 = pbVar28;
        while( true ) {
          pbVar28 = pbVar10;
          pbVar27 = pbVar27 + (2 - (int)pbVar26);
          if (iVar13 == 0) {
            unaff_r4 = *(uint *)(unaff_r7 + 0xc);
            if (bVar25 == 0) goto code_r0x0c230bf0;
            if (pbVar28 == pbVar24) goto code_r0x0c230c10;
            pbVar28 = pbVar27 + -1 + (int)pbVar26;
            goto code_r0x0c230be4;
          }
          iVar14 = *(int *)(iVar13 + 0x24);
          if ((iVar14 == 0) ||
             (uVar21 = *(uint *)(unaff_r6 + 0x44), *(uint *)(iVar13 + 0x28) <= uVar21)) break;
          *(uint *)(unaff_r6 + 0x44) = uVar21 + 1;
          *(byte *)(iVar14 + uVar21) = bVar25;
          if (bVar25 == 0) goto code_r0x0c230d9e;
          if (pbVar28 == pbVar24) goto code_r0x0c230c0e;
          iVar13 = *(int *)(unaff_r6 + 0x24);
          bVar25 = pbVar28[1];
          pbVar10 = pbVar28 + 1;
          pbVar27 = pbVar28;
        }
        if (bVar25 == 0) {
code_r0x0c230d9e:
          unaff_r4 = *(uint *)(unaff_r7 + 0xc);
          goto code_r0x0c230bf0;
        }
      } while (pbVar28 != pbVar24);
code_r0x0c230c0e:
      unaff_r4 = *(uint *)(unaff_r7 + 0xc);
      goto code_r0x0c230c10;
    }
LAB_0c2302e4:
    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar10 = pbVar23;
    pbVar24 = pbVar23;
  }
  goto LAB_0c2302ea;
  while (pbVar27 < pbVar23) {
code_r0x0c230be4:
    pbVar28 = pbVar28 + 1;
    bVar25 = *pbVar28;
    pbVar27 = pbVar27 + 1;
    if (bVar25 == 0) goto code_r0x0c230bf0;
  }
code_r0x0c230c10:
  pbVar10 = (byte *)(*(uint *)(unaff_r6 + 0x14) & 0x200);
  if ((pbVar10 != (byte *)0x0) &&
     (pbVar10 = (byte *)(*(uint *)(unaff_r6 + 0xc) & 4), pbVar10 != (byte *)0x0)) {
code_r0x0c230c24:
    uVar3 = func_0x0c22ba94(*(undefined4 *)(unaff_r6 + 0x1c),pbVar26,pbVar27);
    pbVar23 = pbVar23 + -(int)pbVar27;
    *(undefined4 *)(unaff_r6 + 0x1c) = uVar3;
    pbVar26 = pbVar26 + (int)pbVar27;
    if (bVar25 != 0) goto LAB_0c230ab6;
    uVar21 = *(uint *)(unaff_r6 + 0x14);
    goto code_r0x0c2306b2;
  }
  goto code_r0x0c231324;
code_r0x0c230bf0:
  uVar21 = *(uint *)(unaff_r6 + 0x14);
  if (((int)(uVar21 << 0x16) < 0) && (*(int *)(unaff_r6 + 0xc) << 0x1d < 0)) {
    bVar25 = 0;
    goto code_r0x0c230c24;
  }
  pbVar23 = pbVar23 + -(int)pbVar27;
  pbVar26 = pbVar26 + (int)pbVar27;
code_r0x0c2306b2:
  *(undefined2 *)(unaff_r6 + 4) = 0x3f3c;
code_r0x0c2306b8:
  pbVar24 = pbVar23;
  pbVar28 = pbVar26;
  if ((int)(uVar21 << 0x16) < 0) {
    uVar18 = unaff_r4;
    if (unaff_r4 < 0x10) {
      if (pbVar23 == (byte *)0x0) goto LAB_0c2302e4;
      pbVar28 = pbVar26 + 1;
      uVar18 = unaff_r4 + 8;
      pbVar24 = pbVar23 + -1;
      unaff_r10 = unaff_r10 + ((uint)*pbVar26 << (unaff_r4 & 0xff));
      if (uVar18 < 0x10) {
        if (pbVar24 == (byte *)0x0) {
          puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
          unaff_r4 = uVar18;
          pbVar10 = pbVar24;
          goto LAB_0c2302ea;
        }
        unaff_r10 = unaff_r10 + ((uint)pbVar26[1] << (uVar18 & 0xff));
        pbVar28 = pbVar26 + 2;
        uVar18 = unaff_r4 + 0x10;
        pbVar24 = pbVar23 + -2;
      }
    }
    if ((*(uint *)(unaff_r6 + 0xc) & 4) == 0) {
      unaff_r4 = 0;
      unaff_r10 = 0;
    }
    else {
      if (*(ushort *)(unaff_r6 + 0x1c) != unaff_r10) {
        puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
        puVar22[6] = 0x2cb40258;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
        unaff_r4 = uVar18;
        pbVar10 = (byte *)0xfffffffd;
        goto LAB_0c2302ea;
      }
      unaff_r4 = 0;
      unaff_r10 = unaff_r4;
    }
  }
  if (*(int *)(unaff_r6 + 0x24) != 0) {
    *(uint *)(*(int *)(unaff_r6 + 0x24) + 0x2c) = (uVar21 << 0x16) >> 0x1f;
    *(undefined4 *)(*(int *)(unaff_r6 + 0x24) + 0x30) = 1;
  }
  uVar3 = func_0x0c22ba94(0,0);
code_r0x0c22ff88:
  iVar13 = *(int *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r6 + 0x1c) = uVar3;
  *(undefined4 *)(iVar13 + 0x30) = uVar3;
  *(undefined2 *)(unaff_r6 + 4) = 0x3f3f;
  pbVar23 = pbVar24;
LAB_0c22ff94:
  pbVar24 = pbVar23;
  pbVar26 = pbVar28;
  if (*(int *)(unaff_r7 + 0x1c) - 5U < 2) goto LAB_0c230ab6;
code_r0x0c22ff9e:
  pbVar23 = pbVar24;
  if (*(int *)(unaff_r6 + 8) != 0) {
    *(undefined2 *)(unaff_r6 + 4) = 0x3f4e;
    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
    unaff_r10 = unaff_r10 >> (unaff_r4 & 7);
    uVar21 = unaff_r4 & 0xfffffff8;
    pbVar27 = pbVar26;
    goto code_r0x0c22ffbc;
  }
  pbVar28 = pbVar26;
  if (unaff_r4 < 3) {
    if (pbVar24 != (byte *)0x0) {
      pbVar28 = pbVar26 + 1;
      pbVar24 = pbVar24 + -1;
      unaff_r10 = unaff_r10 + ((uint)*pbVar26 << (unaff_r4 & 0xff));
      unaff_r4 = unaff_r4 + 8;
      goto LAB_0c2308fe;
    }
LAB_0c2312be:
    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
    pbVar10 = (byte *)0x0;
    pbVar24 = pbVar23;
    pbVar28 = pbVar26;
    goto LAB_0c2302ea;
  }
LAB_0c2308fe:
  *(uint *)(unaff_r6 + 8) = unaff_r10 & 1;
  uVar21 = (unaff_r10 << 0x1d) >> 0x1e;
  if (uVar21 == 2) {
    unaff_r10 = unaff_r10 >> 3;
    unaff_r4 = unaff_r4 - 3;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f44;
code_r0x0c230866:
    pbVar26 = pbVar28;
    uVar18 = unaff_r4;
    pbVar23 = pbVar24;
    if (unaff_r4 < 0xe) {
      if (pbVar24 == (byte *)0x0) goto LAB_0c2302e4;
      pbVar26 = pbVar28 + 1;
      uVar18 = unaff_r4 + 8;
      pbVar23 = pbVar24 + -1;
      unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
      if (uVar18 < 0xe) {
        if (pbVar23 == (byte *)0x0) goto LAB_0c230fe6;
        unaff_r10 = unaff_r10 + ((uint)pbVar28[1] << (uVar18 & 0xff));
        pbVar26 = pbVar28 + 2;
        uVar18 = unaff_r4 + 0x10;
        pbVar23 = pbVar24 + -2;
      }
    }
    uVar15 = (unaff_r10 & 0x1f) + 0x101;
    uVar2 = ((unaff_r10 << 0x16) >> 0x1b) + 1;
    uVar21 = ((unaff_r10 << 0x12) >> 0x1c) + 4;
    unaff_r4 = uVar18 - 0xe;
    *(uint *)(unaff_r6 + 100) = uVar15;
    *(uint *)(unaff_r6 + 0x68) = uVar2;
    *(uint *)(unaff_r6 + 0x60) = uVar21;
    unaff_r10 = unaff_r10 >> 0xe;
    if ((uVar15 < 0x11f) && (uVar2 < 0x1f)) {
      uVar18 = 0;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f45;
      *(undefined4 *)(unaff_r6 + 0x6c) = 0;
LAB_0c230408:
      puVar5 = (ushort *)((uVar18 + 0x7fffffff) * 2 + 0x2ccf4e10);
      pbVar28 = pbVar26;
      do {
        pbVar26 = pbVar28;
        if (unaff_r4 < 3) {
          if (pbVar23 == (byte *)0x0) goto LAB_0c2302e4;
          pbVar26 = pbVar28 + 1;
          pbVar23 = pbVar23 + -1;
          unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
          unaff_r4 = unaff_r4 + 8;
        }
        uVar18 = uVar18 + 1;
        *(uint *)(unaff_r6 + 0x6c) = uVar18;
        puVar5 = puVar5 + 1;
        unaff_r4 = unaff_r4 - 3;
        *(ushort *)(unaff_r6 + (uint)*puVar5 * 2 + 0x74) = (ushort)unaff_r10 & 7;
        unaff_r10 = unaff_r10 >> 3;
        pbVar28 = pbVar26;
      } while (uVar18 != uVar21);
code_r0x0c23044a:
      if (uVar18 < 0x13) {
        puVar5 = (ushort *)((uVar18 + 0x7fffffff) * 2 + 0x2ccf4e10);
        do {
          puVar5 = puVar5 + 1;
          *(undefined2 *)(unaff_r6 + (*puVar5 + 0x38) * 2 + 4) = 0;
        } while (puVar5 != (ushort *)0x2ccf4e34);
        *(undefined4 *)(unaff_r6 + 0x6c) = 0x13;
      }
      *(undefined4 *)(unaff_r6 + 0x58) = 7;
      *(int *)(unaff_r6 + 0x70) = unaff_r6 + 0x534;
      *(int *)(unaff_r6 + 0x50) = unaff_r6 + 0x534;
      iVar13 = func_0x0c231644(0,unaff_r6 + 0x74,0x13,unaff_r6 + 0x70,unaff_r6 + 0x58);
      if (iVar13 == 0) {
        *(undefined4 *)(unaff_r6 + 0x6c) = 0;
        *(undefined2 *)(unaff_r6 + 4) = 0x3f46;
        iVar13 = *(int *)(unaff_r6 + 100);
        uVar18 = iVar13 + *(int *)(unaff_r6 + 0x68);
        uVar21 = 0;
        if (uVar18 != 0) {
LAB_0c230512:
          uVar2 = *(uint *)(unaff_r6 + 0x58);
          *(int *)(unaff_r7 + 0xc) = iVar13;
          uVar2 = ~(-1 << (uVar2 & 0xff));
          iVar13 = *(int *)(unaff_r6 + 0x50);
          do {
            iVar14 = iVar13 + (unaff_r10 & uVar2) * 4;
            uVar15 = (uint)*(byte *)(iVar14 + 1);
            uVar1 = *(ushort *)(iVar14 + 2);
            if (unaff_r4 < uVar15) {
              pbVar28 = pbVar26;
              if (pbVar23 == (byte *)0x0) goto LAB_0c230ab6;
              while( true ) {
                pbVar26 = pbVar28 + 1;
                pbVar23 = pbVar23 + -1;
                unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
                iVar14 = iVar13 + (unaff_r10 & uVar2) * 4;
                uVar15 = (uint)*(byte *)(iVar14 + 1);
                unaff_r4 = unaff_r4 + 8;
                uVar1 = *(ushort *)(iVar14 + 2);
                if (uVar15 <= unaff_r4) break;
                pbVar28 = pbVar26;
                if (pbVar23 == (byte *)0x0) goto LAB_0c2302e4;
              }
            }
            if (0xf < uVar1) {
              if (uVar1 == 0x10) {
                for (; unaff_r4 < uVar15 + 2; unaff_r4 = unaff_r4 + 8) {
                  pbVar28 = pbVar26;
                  if (pbVar23 == (byte *)0x0) goto LAB_0c2302e4;
                  pbVar23 = pbVar23 + -1;
                  unaff_r10 = unaff_r10 + ((uint)*pbVar26 << (unaff_r4 & 0xff));
                  pbVar26 = pbVar26 + 1;
                }
                unaff_r10 = unaff_r10 >> uVar15;
                unaff_r4 = unaff_r4 - uVar15;
                if (uVar21 != 0) {
                  *(uint *)(unaff_r7 + 8) = (unaff_r10 & 3) + 3;
                  uVar30 = (uint)*(ushort *)(unaff_r6 + uVar21 * 2 + 0x72);
                  unaff_r4 = unaff_r4 - 2;
                  uVar6 = *(uint *)(unaff_r7 + 8);
                  unaff_r10 = unaff_r10 >> 2;
                  goto LAB_0c230de8;
                }
              }
              else {
                if (uVar1 == 0x11) {
                  for (; unaff_r4 < uVar15 + 3; unaff_r4 = unaff_r4 + 8) {
                    pbVar28 = pbVar26;
                    if (pbVar23 == (byte *)0x0) goto LAB_0c2302e4;
                    pbVar23 = pbVar23 + -1;
                    unaff_r10 = unaff_r10 + ((uint)*pbVar26 << (unaff_r4 & 0xff));
                    pbVar26 = pbVar26 + 1;
                  }
                  uVar6 = (unaff_r10 >> uVar15 & 7) + 3;
                  uVar30 = 0;
                  unaff_r4 = (unaff_r4 - uVar15) - 3;
                  *(uint *)(unaff_r7 + 8) = uVar6;
                  unaff_r10 = (unaff_r10 >> uVar15) >> 3;
                }
                else {
                  for (; unaff_r4 < uVar15 + 7; unaff_r4 = unaff_r4 + 8) {
                    pbVar28 = pbVar26;
                    if (pbVar23 == (byte *)0x0) goto LAB_0c2302e4;
                    pbVar23 = pbVar23 + -1;
                    unaff_r10 = unaff_r10 + ((uint)*pbVar26 << (unaff_r4 & 0xff));
                    pbVar26 = pbVar26 + 1;
                  }
                  uVar30 = 0;
                  uVar6 = (unaff_r10 >> uVar15 & 0x7f) + 0xb;
                  unaff_r4 = (unaff_r4 - uVar15) - 7;
                  *(uint *)(unaff_r7 + 8) = uVar6;
                  unaff_r10 = (unaff_r10 >> uVar15) >> 7;
                }
LAB_0c230de8:
                if (uVar21 + uVar6 <= uVar18) {
                  iVar14 = *(int *)(unaff_r6 + 0x6c);
                  puVar7 = (uint *)(unaff_r6 + (iVar14 + 0x3a) * 2);
                  puVar8 = puVar7;
                  do {
                    puVar9 = puVar8 + 1;
                    *puVar8 = uVar30 | uVar30 << 0x10;
                    puVar8 = puVar9;
                  } while (puVar7 + (uVar6 >> 1) != puVar9);
                  *(uint *)(unaff_r7 + 4) = *(uint *)(unaff_r7 + 8);
                  if (*(int *)(unaff_r7 + 4) << 0x1f < 0) {
                    *(short *)(unaff_r6 + ((*(uint *)(unaff_r7 + 8) & 0xfffffffe) + iVar14) * 2 +
                              0x74) = (short)uVar30;
                  }
                  uVar15 = *(int *)(unaff_r7 + 8) + iVar14;
                  *(uint *)(unaff_r6 + 0x6c) = uVar15;
                  goto LAB_0c23057a;
                }
              }
              puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
              puVar22[6] = 0x2cb4036c;
              *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
              pbVar10 = (byte *)0xfffffffd;
              pbVar24 = pbVar23;
              pbVar28 = pbVar26;
              goto LAB_0c2302ea;
            }
            unaff_r10 = unaff_r10 >> uVar15;
            unaff_r4 = unaff_r4 - uVar15;
            uVar15 = uVar21 + 1;
            *(uint *)(unaff_r6 + 0x6c) = uVar15;
            *(ushort *)(unaff_r6 + uVar21 * 2 + 0x74) = uVar1;
LAB_0c23057a:
            uVar21 = uVar15;
          } while (uVar15 < uVar18);
          iVar13 = *(int *)(unaff_r7 + 0xc);
code_r0x0c230580:
          if (*(short *)(unaff_r6 + 4) == 0x3f51) goto LAB_0c23151c;
        }
        if (*(short *)(unaff_r6 + 0x274) == 0) {
          puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
          puVar22[6] = 0x2cb402e0;
          *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
        }
        else {
          *(undefined4 *)(unaff_r6 + 0x58) = 9;
          *(int *)(unaff_r6 + 0x70) = unaff_r6 + 0x534;
          *(int *)(unaff_r6 + 0x50) = unaff_r6 + 0x534;
          *(int *)(unaff_r7 + 0xc) = unaff_r6 + 0x74;
          iVar13 = func_0x0c231644(1,unaff_r6 + 0x74,iVar13,unaff_r6 + 0x70,unaff_r6 + 0x58);
          iVar14 = *(int *)(unaff_r7 + 0xc);
          if (iVar13 == 0) {
            *(undefined4 *)(unaff_r6 + 0x5c) = 6;
            *(undefined4 *)(unaff_r6 + 0x54) = *(undefined4 *)(unaff_r6 + 0x70);
            iVar13 = func_0x0c231644(2,iVar14 + *(int *)(unaff_r6 + 100) * 2,
                                     *(undefined4 *)(unaff_r6 + 0x68),unaff_r6 + 0x70,
                                     unaff_r6 + 0x5c);
            if (iVar13 == 0) {
              *(undefined2 *)(unaff_r6 + 4) = 0x3f47;
              if (*(int *)(unaff_r7 + 0x1c) != 6) {
LAB_0c230142:
                do {
                  *(undefined2 *)(unaff_r6 + 4) = 0x3f48;
LAB_0c230148:
                  if (pbVar23 < (byte *)0x6) {
                    *(undefined4 *)(unaff_r6 + 0x1bc8) = 0;
                    iVar13 = *(int *)(unaff_r6 + 0x50);
                    uVar18 = -1 << (*(uint *)(unaff_r6 + 0x58) & 0xff);
                    uVar21 = unaff_r10 & ~uVar18;
                    uVar18 = ~uVar18;
                    goto LAB_0c2302ce;
                  }
                  param_3 = *(uint *)(unaff_r7 + 0x18);
                  if (0x101 < param_3) {
                    param_4 = *(undefined4 **)(unaff_r7 + 0x14);
                    param_2 = *(undefined4 *)(unaff_r7 + 0x24);
                    *param_4 = pbVar26;
                    param_4[1] = pbVar23;
                    goto code_r0x0c230160;
                  }
                  *(undefined4 *)(unaff_r6 + 0x1bc8) = 0;
                  iVar13 = *(int *)(unaff_r6 + 0x50);
                  uVar18 = -1 << (*(uint *)(unaff_r6 + 0x58) & 0xff);
                  uVar21 = unaff_r10 & ~uVar18;
                  iVar14 = iVar13 + uVar21 * 4;
                  bVar25 = *(byte *)(iVar13 + uVar21 * 4);
                  uVar2 = (uint)*(byte *)(iVar14 + 1);
                  uVar18 = ~uVar18;
                  uVar1 = *(ushort *)(iVar14 + 2);
                  pbVar28 = pbVar26;
                  if (unaff_r4 < uVar2) {
                    while( true ) {
                      pbVar26 = pbVar28 + 1;
                      pbVar23 = pbVar23 + -1;
                      unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
                      unaff_r4 = unaff_r4 + 8;
                      uVar21 = unaff_r10 & uVar18;
LAB_0c2302ce:
                      iVar14 = iVar13 + uVar21 * 4;
                      bVar25 = *(byte *)(iVar13 + uVar21 * 4);
                      uVar2 = (uint)*(byte *)(iVar14 + 1);
                      uVar1 = *(ushort *)(iVar14 + 2);
                      if (uVar2 <= unaff_r4) break;
                      pbVar28 = pbVar26;
                      if (pbVar23 == (byte *)0x0) goto LAB_0c2302e4;
                    }
                  }
                  iVar14 = unaff_r6 + 0x1000;
                  uVar21 = (uint)bVar25;
                  uVar18 = (uint)uVar1;
                  if (uVar21 == 0) {
                    *(uint *)(unaff_r6 + 0x1bc8) = uVar2;
                    unaff_r10 = unaff_r10 >> uVar2;
                    *(uint *)(unaff_r6 + 0x44) = uVar18;
                    unaff_r4 = unaff_r4 - uVar2;
LAB_0c230e76:
                    puVar16 = *(undefined1 **)(unaff_r7 + 0x24);
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f4d;
LAB_0c2309ec:
                    if (*(int *)(unaff_r7 + 0x18) == 0) goto LAB_0c230ab6;
                    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x18) + -1;
                    *(int *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + 1;
                    *puVar16 = (char)*(undefined4 *)(unaff_r6 + 0x44);
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f48;
                    goto LAB_0c230148;
                  }
                  if (uVar21 < 0x10) {
                    uVar21 = -1 << (uVar21 + uVar2 & 0xff);
                    iVar20 = ((unaff_r10 & ~uVar21) >> uVar2) + uVar18;
                    iVar4 = iVar13 + iVar20 * 4;
                    uVar15 = (uint)*(byte *)(iVar4 + 1);
                    *(uint *)(unaff_r7 + 0xc) = ~uVar21;
                    bVar25 = *(byte *)(iVar13 + iVar20 * 4);
                    uVar1 = *(ushort *)(iVar4 + 2);
                    uVar30 = uVar15 + uVar2;
                    if (unaff_r4 < uVar30) {
                      pbVar28 = pbVar26;
                      if (pbVar23 == (byte *)0x0) goto LAB_0c2302e4;
                      *(int *)(unaff_r7 + 8) = iVar14;
                      while( true ) {
                        pbVar26 = pbVar28 + 1;
                        pbVar23 = pbVar23 + -1;
                        unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
                        iVar14 = ((*(uint *)(unaff_r7 + 0xc) & unaff_r10) >> uVar2) + uVar18;
                        iVar20 = iVar13 + iVar14 * 4;
                        uVar15 = (uint)*(byte *)(iVar20 + 1);
                        uVar1 = *(ushort *)(iVar20 + 2);
                        unaff_r4 = unaff_r4 + 8;
                        uVar30 = uVar15 + uVar2;
                        bVar25 = *(byte *)(iVar13 + iVar14 * 4);
                        if (uVar30 <= unaff_r4) break;
                        pbVar28 = pbVar26;
                        if (pbVar23 == (byte *)0x0) goto LAB_0c2302e4;
                      }
                      iVar14 = *(int *)(unaff_r7 + 8);
                    }
                    uVar21 = (uint)bVar25;
                    *(uint *)(iVar14 + 0xbc8) = uVar30;
                    unaff_r10 = (unaff_r10 >> uVar2) >> uVar15;
                    *(uint *)(unaff_r6 + 0x44) = (uint)uVar1;
                    unaff_r4 = (unaff_r4 - uVar2) - uVar15;
                    if (uVar21 != 0) goto LAB_0c230b4a;
                    goto LAB_0c230e76;
                  }
                  *(uint *)(unaff_r6 + 0x1bc8) = uVar2;
                  unaff_r10 = unaff_r10 >> uVar2;
                  *(uint *)(unaff_r6 + 0x44) = uVar18;
                  unaff_r4 = unaff_r4 - uVar2;
LAB_0c230b4a:
                  pbVar28 = pbVar26;
                  if ((int)(uVar21 << 0x1a) < 0) goto code_r0x0c230b50;
                  if ((int)(uVar21 << 0x19) < 0) {
                    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                    puVar22[6] = 0x2cb401d8;
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                    pbVar10 = (byte *)0xfffffffd;
                    pbVar24 = pbVar23;
                    goto LAB_0c2302ea;
                  }
                  uVar21 = uVar21 & 0xf;
                  *(uint *)(unaff_r6 + 0x4c) = uVar21;
                  *(undefined2 *)(unaff_r6 + 4) = 0x3f49;
LAB_0c2301e6:
                  if (uVar21 == 0) {
                    iVar13 = *(int *)(unaff_r6 + 0x44);
                  }
                  else {
                    for (; unaff_r4 < uVar21; unaff_r4 = unaff_r4 + 8) {
                      pbVar28 = pbVar26;
                      if (pbVar23 == (byte *)0x0) goto LAB_0c2302e4;
                      pbVar23 = pbVar23 + -1;
                      unaff_r10 = unaff_r10 + ((uint)*pbVar26 << (unaff_r4 & 0xff));
                      pbVar26 = pbVar26 + 1;
                    }
                    iVar13 = (unaff_r10 & ~(-1 << (uVar21 & 0xff))) + *(int *)(unaff_r6 + 0x44);
                    *(int *)(unaff_r6 + 0x44) = iVar13;
                    unaff_r4 = unaff_r4 - uVar21;
                    unaff_r10 = unaff_r10 >> (uVar21 & 0xff);
                    *(uint *)(unaff_r6 + 0x1bc8) = *(int *)(unaff_r6 + 0x1bc8) + uVar21;
                  }
                  *(int *)(unaff_r6 + 0x1bcc) = iVar13;
                  *(undefined2 *)(unaff_r6 + 4) = 0x3f4a;
code_r0x0c2301fc:
                  iVar14 = *(int *)(unaff_r6 + 0x54);
                  uVar2 = -1 << (*(uint *)(unaff_r6 + 0x5c) & 0xff);
                  uVar21 = unaff_r10 & ~uVar2;
                  iVar13 = iVar14 + uVar21 * 4;
                  bVar25 = *(byte *)(iVar14 + uVar21 * 4);
                  uVar18 = (uint)*(byte *)(iVar13 + 1);
                  uVar1 = *(ushort *)(iVar13 + 2);
                  pbVar28 = pbVar26;
                  if (unaff_r4 < uVar18) {
                    do {
                      if (pbVar23 == (byte *)0x0) goto LAB_0c2302e4;
                      pbVar26 = pbVar28 + 1;
                      pbVar23 = pbVar23 + -1;
                      unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
                      uVar21 = ~uVar2 & unaff_r10;
                      iVar13 = iVar14 + uVar21 * 4;
                      bVar25 = *(byte *)(iVar14 + uVar21 * 4);
                      uVar18 = (uint)*(byte *)(iVar13 + 1);
                      unaff_r4 = unaff_r4 + 8;
                      uVar1 = *(ushort *)(iVar13 + 2);
                      pbVar28 = pbVar26;
                    } while (unaff_r4 < uVar18);
                  }
                  uVar2 = (uint)uVar1;
                  uVar21 = (uint)bVar25;
                  if (uVar21 < 0x10) {
                    uVar21 = -1 << (uVar21 + uVar18 & 0xff);
                    iVar13 = ((unaff_r10 & ~uVar21) >> uVar18) + uVar2;
                    iVar20 = iVar14 + iVar13 * 4;
                    uVar15 = (uint)*(byte *)(iVar20 + 1);
                    uVar1 = *(ushort *)(iVar20 + 2);
                    bVar25 = *(byte *)(iVar14 + iVar13 * 4);
                    pbVar28 = pbVar26;
                    if (unaff_r4 < uVar15 + uVar18) {
                      do {
                        if (pbVar23 == (byte *)0x0) goto LAB_0c2302e4;
                        pbVar26 = pbVar28 + 1;
                        pbVar23 = pbVar23 + -1;
                        unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (unaff_r4 & 0xff));
                        iVar13 = ((~uVar21 & unaff_r10) >> uVar18) + uVar2;
                        iVar20 = iVar14 + iVar13 * 4;
                        uVar15 = (uint)*(byte *)(iVar20 + 1);
                        uVar1 = *(ushort *)(iVar20 + 2);
                        unaff_r4 = unaff_r4 + 8;
                        bVar25 = *(byte *)(iVar14 + iVar13 * 4);
                        pbVar28 = pbVar26;
                      } while (unaff_r4 < uVar15 + uVar18);
                    }
                    uVar2 = (uint)uVar1;
                    uVar21 = (uint)bVar25;
                    unaff_r10 = unaff_r10 >> uVar18;
                    unaff_r4 = unaff_r4 - uVar18;
                    iVar13 = uVar18 + *(int *)(unaff_r6 + 0x1bc8);
                  }
                  else {
                    iVar13 = *(int *)(unaff_r6 + 0x1bc8);
                    uVar15 = uVar18;
                  }
                  *(uint *)(unaff_r6 + 0x1bc8) = iVar13 + uVar15;
                  unaff_r4 = unaff_r4 - uVar15;
                  unaff_r10 = unaff_r10 >> uVar15;
                  if ((int)(uVar21 << 0x19) < 0) {
                    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                    puVar22[6] = 0x2cb401c0;
                    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                    pbVar10 = (byte *)0xfffffffd;
                    pbVar24 = pbVar23;
                    pbVar28 = pbVar26;
                    goto LAB_0c2302ea;
                  }
                  uVar21 = uVar21 & 0xf;
                  *(uint *)(unaff_r6 + 0x48) = uVar2;
                  *(uint *)(unaff_r6 + 0x4c) = uVar21;
                  *(undefined2 *)(unaff_r6 + 4) = 0x3f4b;
LAB_0c230196:
                  if (uVar21 != 0) {
                    for (; unaff_r4 < uVar21; unaff_r4 = unaff_r4 + 8) {
                      pbVar28 = pbVar26;
                      if (pbVar23 == (byte *)0x0) goto LAB_0c2302e4;
                      pbVar23 = pbVar23 + -1;
                      unaff_r10 = unaff_r10 + ((uint)*pbVar26 << (unaff_r4 & 0xff));
                      pbVar26 = pbVar26 + 1;
                    }
                    *(uint *)(unaff_r6 + 0x48) =
                         *(int *)(unaff_r6 + 0x48) + (unaff_r10 & ~(-1 << (uVar21 & 0xff)));
                    unaff_r4 = unaff_r4 - uVar21;
                    unaff_r10 = unaff_r10 >> (uVar21 & 0xff);
                    *(uint *)(unaff_r6 + 0x1bc8) = *(int *)(unaff_r6 + 0x1bc8) + uVar21;
                  }
                  *(undefined2 *)(unaff_r6 + 4) = 0x3f4c;
code_r0x0c2301a2:
                  iVar13 = *(int *)(unaff_r7 + 0x18);
                  if (iVar13 == 0) {
                    pbVar10 = (byte *)0x0;
                    goto LAB_0c231216;
                  }
                  uVar21 = *(uint *)(unaff_r6 + 0x48);
                  if ((uint)(*(int *)(unaff_r7 + 0x20) - iVar13) < uVar21) {
                    uVar18 = (uVar21 + iVar13) - *(int *)(unaff_r7 + 0x20);
                    if ((*(uint *)(unaff_r6 + 0x30) < uVar18) && (*(int *)(unaff_r6 + 0x1bc4) != 0))
                    {
                      puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
                      puVar22[6] = 0x2cb401a0;
                      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
                      pbVar10 = (byte *)0xfffffffd;
                      pbVar24 = pbVar23;
                      pbVar28 = pbVar26;
                      goto LAB_0c2302ea;
                    }
                    uVar2 = *(uint *)(unaff_r6 + 0x44);
                    uVar15 = *(uint *)(unaff_r6 + 0x34);
                    if (uVar15 < uVar18) {
                      uVar18 = uVar18 - uVar15;
                      uVar15 = uVar15 + *(int *)(unaff_r6 + 0x2c);
                    }
                    if (uVar2 <= uVar18) {
                      uVar18 = uVar2;
                    }
                    puVar22 = (undefined4 *)
                              (*(int *)(unaff_r6 + 0x38) +
                              uVar15 + (*(int *)(unaff_r7 + 0x20) - (uVar21 + iVar13)));
                  }
                  else {
                    puVar22 = (undefined4 *)(*(int *)(unaff_r7 + 0x24) - uVar21);
                    uVar18 = *(uint *)(unaff_r6 + 0x44);
                    uVar2 = uVar18;
                  }
                  uVar15 = *(uint *)(unaff_r7 + 0x18);
                  uVar21 = uVar15;
                  if (uVar18 <= uVar15) {
                    uVar21 = uVar18;
                  }
                  *(uint *)(unaff_r7 + 0x18) = uVar15 - uVar21;
                  *(uint *)(unaff_r6 + 0x44) = uVar2 - uVar21;
                  iVar13 = (int)puVar22 + 1;
                  if ((uVar21 - 1 < 6) ||
                     ((uint)((int)*(undefined4 **)(unaff_r7 + 0x24) - iVar13) < 3)) {
                    puVar16 = (undefined1 *)(*(int *)(unaff_r7 + 0x24) + -1);
                    while( true ) {
                      puVar16 = puVar16 + 1;
                      *puVar16 = *(undefined1 *)(iVar13 + -1);
                      if ((int)puVar22 + uVar21 == iVar13) break;
                      iVar13 = iVar13 + 1;
                    }
                  }
                  else {
                    uVar2 = 0;
                    uVar18 = (uVar21 - 4 >> 2) + 1;
                    puVar12 = puVar22;
                    puVar29 = *(undefined4 **)(unaff_r7 + 0x24);
                    do {
                      uVar2 = uVar2 + 1;
                      *puVar29 = *puVar12;
                      puVar12 = puVar12 + 1;
                      puVar29 = puVar29 + 1;
                    } while (uVar2 < uVar18);
                    iVar13 = *(int *)(unaff_r7 + 0x24) + uVar18 * 4;
                    iVar14 = uVar21 + uVar18 * -4;
                    if (((uVar21 != uVar18 * 4) &&
                        (*(undefined1 *)(*(int *)(unaff_r7 + 0x24) + uVar18 * 4) =
                              *(undefined1 *)(puVar22 + uVar18), iVar14 != 1)) &&
                       (*(undefined1 *)(iVar13 + 1) = *(undefined1 *)((int)puVar22 + uVar18 * 4 + 1)
                       , iVar14 != 2)) {
                      *(undefined1 *)(iVar13 + 2) = *(undefined1 *)((int)puVar22 + uVar18 * 4 + 2);
                    }
                  }
                  *(uint *)(unaff_r7 + 0x24) = *(int *)(unaff_r7 + 0x24) + uVar21;
                  if (*(int *)(unaff_r6 + 0x44) != 0) {
                    sVar17 = *(short *)(unaff_r6 + 4);
                    goto LAB_0c23018e;
                  }
                } while( true );
              }
              goto LAB_0c2312be;
            }
            puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
            puVar22[6] = 0x2cb40324;
            *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
          }
          else {
            puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
            puVar22[6] = 0x2cb40308;
            *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
          }
        }
        goto LAB_0c2305a4;
      }
      puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
      puVar22[6] = 0x2cb402c4;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
      pbVar10 = (byte *)0xfffffffd;
      pbVar24 = pbVar23;
      pbVar28 = pbVar26;
    }
    else {
      puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
      puVar22[6] = 0x2cb402a0;
      *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
      pbVar10 = (byte *)0xfffffffd;
      pbVar24 = pbVar23;
      pbVar28 = pbVar26;
    }
    goto LAB_0c2302ea;
  }
  if (uVar21 == 3) {
    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
    puVar22[6] = 0x2cb4026c;
    unaff_r10 = unaff_r10 >> 3;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
    unaff_r4 = unaff_r4 - 3;
    pbVar10 = (byte *)0xfffffffd;
    goto LAB_0c2302ea;
  }
  if (uVar21 == 1) {
    *(undefined4 *)(unaff_r6 + 0x58) = 9;
    *(undefined4 *)(unaff_r6 + 0x5c) = 5;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f47;
    *(undefined4 *)(unaff_r6 + 0x50) = 0x2ccf4610;
    *(undefined4 *)(unaff_r6 + 0x54) = 0x2ccf4590;
    if (*(int *)(unaff_r7 + 0x1c) != 6) {
      unaff_r10 = unaff_r10 >> 3;
      unaff_r4 = unaff_r4 - 3;
      pbVar23 = pbVar24;
      pbVar26 = pbVar28;
      goto LAB_0c230142;
    }
    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
    unaff_r10 = unaff_r10 >> 3;
    unaff_r4 = unaff_r4 - 3;
    pbVar10 = (byte *)0x0;
    goto LAB_0c2302ea;
  }
  unaff_r10 = unaff_r10 >> 3;
  uVar21 = unaff_r4 - 3;
  *(undefined2 *)(unaff_r6 + 4) = 0x3f41;
code_r0x0c230924:
  unaff_r4 = uVar21 & 0xfffffff8;
  unaff_r10 = unaff_r10 >> (uVar21 & 7);
  if (unaff_r4 < 0x20) {
    pbVar23 = pbVar24;
    if (pbVar24 == (byte *)0x0) goto LAB_0c2302e4;
    pbVar26 = pbVar28 + 1;
    uVar18 = unaff_r4 + 8;
    pbVar23 = pbVar24 + -1;
    unaff_r10 = unaff_r10 + ((uint)*pbVar28 << (uVar21 & 0xf8));
    if (uVar18 < 0x20) {
      if (pbVar23 == (byte *)0x0) goto LAB_0c230fe6;
      uVar21 = unaff_r4 + 0x10;
      unaff_r10 = unaff_r10 + ((uint)pbVar28[1] << (uVar18 & 0xff));
      pbVar23 = pbVar24 + -2;
      pbVar26 = pbVar28 + 2;
      if (uVar21 < 0x20) {
        if (pbVar23 == (byte *)0x0) goto LAB_0c231120;
        uVar18 = unaff_r4 + 0x18;
        unaff_r10 = unaff_r10 + ((uint)pbVar28[2] << (uVar21 & 0xff));
        pbVar26 = pbVar28 + 3;
        pbVar23 = pbVar24 + -3;
        if (uVar18 < 0x20) {
          if (pbVar23 == (byte *)0x0) goto LAB_0c2311dc;
          unaff_r4 = 0x20;
          unaff_r10 = unaff_r10 + ((uint)pbVar28[3] << (uVar18 & 0xff));
          pbVar28 = pbVar28 + 4;
          pbVar24 = pbVar24 + -4;
        }
        else {
          unaff_r4 = 0x20;
          pbVar28 = pbVar26;
          pbVar24 = pbVar23;
        }
      }
      else {
        unaff_r4 = 0x20;
        pbVar28 = pbVar26;
        pbVar24 = pbVar23;
      }
    }
    else {
      unaff_r4 = 0x20;
      pbVar28 = pbVar26;
      pbVar24 = pbVar23;
    }
  }
  pbVar10 = (byte *)(unaff_r10 & 0xffff);
  if (pbVar10 != (byte *)(unaff_r10 >> 0x10 ^ 0xffff)) {
    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
    puVar22[6] = 0x2cb40280;
    *(undefined2 *)(unaff_r6 + 4) = 0x3f51;
    pbVar10 = (byte *)0xfffffffd;
    goto LAB_0c2302ea;
  }
  *(undefined2 *)(unaff_r6 + 4) = 0x3f42;
  iVar13 = *(int *)(unaff_r7 + 0x1c);
  *(byte **)(unaff_r6 + 0x44) = pbVar10;
  if (iVar13 == 6) {
    unaff_r10 = 0;
    puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
    unaff_r4 = unaff_r10;
    pbVar10 = (byte *)0x0;
    goto LAB_0c2302ea;
  }
  unaff_r4 = 0;
  pbVar23 = pbVar24;
  unaff_r10 = unaff_r4;
  pbVar26 = pbVar28;
LAB_0c2305ac:
  *(undefined2 *)(unaff_r6 + 4) = 0x3f43;
LAB_0c2304b8:
  pbVar28 = pbVar26;
  if (pbVar10 == (byte *)0x0) goto LAB_0c230b58;
  if (pbVar23 <= pbVar10) {
    pbVar10 = pbVar23;
  }
  if (*(byte **)(unaff_r7 + 0x18) <= pbVar10) {
    pbVar10 = *(byte **)(unaff_r7 + 0x18);
  }
  if (pbVar10 != (byte *)0x0) {
    iVar14 = *(int *)(unaff_r7 + 0x24);
    func_0x0c4c8db0(iVar14,pbVar26,pbVar10);
    iVar13 = *(int *)(unaff_r7 + 0x18);
    pbVar23 = pbVar23 + -(int)pbVar10;
    *(byte **)(unaff_r7 + 0x24) = pbVar10 + iVar14;
    pbVar26 = pbVar26 + (int)pbVar10;
    *(int *)(unaff_r6 + 0x44) = *(int *)(unaff_r6 + 0x44) - (int)pbVar10;
    *(int *)(unaff_r7 + 0x18) = iVar13 - (int)pbVar10;
    sVar17 = *(short *)(unaff_r6 + 4);
    goto LAB_0c23018e;
  }
LAB_0c231216:
  puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
  pbVar24 = pbVar23;
  pbVar28 = pbVar26;
  goto LAB_0c2302ea;
code_r0x0c230b50:
  *(undefined4 *)(iVar14 + 0xbc8) = 0xffffffff;
LAB_0c230b58:
  *(undefined2 *)(unaff_r6 + 4) = 0x3f3f;
  goto LAB_0c22ff94;
  while (pbVar27 < pbVar23) {
code_r0x0c230cb2:
    pbVar28 = pbVar28 + 1;
    bVar25 = *pbVar28;
    pbVar27 = pbVar27 + 1;
    if (bVar25 == 0) goto code_r0x0c230cbe;
  }
code_r0x0c230cde:
  pbVar10 = (byte *)(*(uint *)(unaff_r6 + 0x14) & 0x200);
  if ((pbVar10 != (byte *)0x0) &&
     (pbVar10 = (byte *)(*(uint *)(unaff_r6 + 0xc) & 4), pbVar10 != (byte *)0x0))
  goto code_r0x0c230cf2;
code_r0x0c231324:
  puVar22 = *(undefined4 **)(unaff_r7 + 0x14);
  pbVar24 = pbVar23 + -(int)pbVar27;
  pbVar28 = pbVar26 + (int)pbVar27;
LAB_0c2302ea:
  uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
  *puVar22 = pbVar28;
  puVar22[1] = pbVar24;
  puVar22[3] = uVar3;
  puVar22[4] = *(undefined4 *)(unaff_r7 + 0x18);
  *(uint *)(unaff_r6 + 0x3c) = unaff_r10;
  *(uint *)(unaff_r6 + 0x40) = unaff_r4;
  iVar13 = puVar22[4];
  if (*(int *)(unaff_r6 + 0x2c) == 0) {
    if (iVar13 == *(int *)(unaff_r7 + 0x20)) {
      iVar20 = *(int *)(unaff_r7 + 0x10) - puVar22[1];
      puVar22[2] = puVar22[2] + iVar20;
      iVar14 = 0;
      goto LAB_0c230370;
    }
    if ((*(ushort *)(unaff_r6 + 4) < 0x3f51) &&
       ((*(ushort *)(unaff_r6 + 4) < 0x3f4e || (*(int *)(unaff_r7 + 0x1c) != 4))))
    goto LAB_0c23031e;
  }
  else {
LAB_0c23031e:
    iVar13 = func_0x0c22f9d8(puVar22,puVar22[3],*(int *)(unaff_r7 + 0x20) - iVar13);
    if (iVar13 != 0) {
      *(undefined2 *)(unaff_r6 + 4) = 0x3f52;
LAB_0c22fe44:
      return (byte *)0xfffffffc;
    }
    iVar13 = puVar22[4];
  }
  iVar4 = *(int *)(unaff_r7 + 0x20);
  iVar20 = *(int *)(unaff_r7 + 0x10) - puVar22[1];
  puVar22[2] = puVar22[2] + iVar20;
  iVar14 = iVar4 - iVar13;
  puVar22[5] = puVar22[5] + iVar14;
  *(int *)(unaff_r6 + 0x20) = *(int *)(unaff_r6 + 0x20) + iVar14;
  if ((*(int *)(unaff_r6 + 0xc) << 0x1d < 0) && (iVar14 != 0)) {
    iVar11 = puVar22[3];
    iVar19 = *(int *)(unaff_r6 + 0x14);
    uVar3 = *(undefined4 *)(unaff_r6 + 0x1c);
    *(int *)(unaff_r7 + 0x24) = iVar14;
    if (iVar19 == 0) {
      uVar3 = func_0x0c22b5c8(uVar3,iVar11 + (iVar13 - iVar4));
      iVar14 = *(int *)(unaff_r7 + 0x24);
    }
    else {
      uVar3 = func_0x0c22ba94();
      iVar14 = *(int *)(unaff_r7 + 0x24);
    }
    *(undefined4 *)(unaff_r6 + 0x1c) = uVar3;
    puVar22[0xc] = uVar3;
  }
LAB_0c230370:
  iVar13 = *(int *)(unaff_r6 + 8);
  if (iVar13 != 0) {
    iVar13 = 1;
  }
  sVar17 = *(short *)(unaff_r6 + 4);
  iVar13 = *(int *)(unaff_r6 + 0x40) + iVar13 * 0x40;
  if (sVar17 == 0x3f3f) {
    iVar13 = iVar13 + 0x80;
  }
  else if (sVar17 == 0x3f47) {
    iVar13 = iVar13 + 0x100;
  }
  else {
    iVar13 = iVar13 + (uint)(sVar17 == 0x3f42) * 0x100;
  }
  puVar22[0xb] = iVar13;
  if ((iVar20 != 0 || iVar14 != 0) && (*(int *)(unaff_r7 + 0x1c) != 4)) {
    return pbVar10;
  }
  if (pbVar10 == (byte *)0x0) {
    pbVar10 = (byte *)0xfffffffb;
  }
  return pbVar10;
}


