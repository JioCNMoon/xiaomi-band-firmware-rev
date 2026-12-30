// FUN_0c99dcc0 @ 0xc99dcc0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c99dcc0(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  undefined2 uVar7;
  ushort uVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  int iVar13;
  ushort *puVar14;
  uint uVar15;
  ushort *puVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined *puVar20;
  byte bVar21;
  uint uVar22;
  int *piVar23;
  int iVar24;
  int *piVar25;
  int *piVar26;
  undefined4 *puVar27;
  int *piVar28;
  int iVar29;
  ushort **ppuVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  int unaff_r11;
  undefined2 uVar34;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr12;
  undefined1 auStack_4c4 [924];
  int iStack_128;
  int iStack_124;
  uint uStack_120;
  int iStack_11c;
  ushort **ppuStack_118;
  uint uStack_114;
  uint uStack_110;
  uint uStack_10c;
  ushort *puStack_104;
  int iStack_100;
  undefined4 uStack_fc;
  int iStack_f8;
  uint uStack_f4;
  undefined *puStack_f0;
  uint uStack_ec;
  undefined1 *apuStack_e8 [2];
  undefined *puStack_e0;
  undefined4 uStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  undefined4 uStack_c4;
  uint uStack_b8;
  undefined *puStack_98;
  int iStack_88;
  uint uStack_58;
  
  piVar23 = &iStack_128;
  piVar26 = &iStack_128;
  uVar34 = SUB42(&iStack_128,0);
  iVar9 = func_0x0ca013c8(param_2);
  if (*(char *)(iVar9 + 0xb8) != '\0') {
    if (*(char *)(iVar9 + 0xb8) != '\x01') {
      return;
    }
    puVar10 = (undefined4 *)func_0x0ca013c8(param_2);
    piVar11 = (int *)func_0x0ca01068(param_2);
    if ((undefined *)0x2 < (undefined *)((int)piVar11 + -0x3e)) {
      iVar9 = func_0x0ca00358(0x2cdba28c,param_2);
      if (iVar9 != 1) {
        return;
      }
      if (piVar11 == (int *)0x24) {
        if ((int)((uint)*(byte *)(puVar10 + 0x149) << 0x1f) < 0) {
          return;
        }
        uVar19 = (uint)*(byte *)((int)puVar10 + 0x115);
        *(byte *)(puVar10 + 0x149) = *(byte *)(puVar10 + 0x149) | 1;
        if ((int)(uVar19 << 0x1d) < 0) {
          func_0x0ca00e68(puVar10,&UNK_0ca5da09);
          uVar19 = (uint)*(byte *)((int)puVar10 + 0x115);
        }
        if ((int)(uVar19 << 0x1e) < 0) {
          func_0x0ca00e68(puVar10,&UNK_0ca5d995);
        }
        *(byte *)((int)puVar10 + 0x115) = *(byte *)((int)puVar10 + 0x115) & 0xd8;
        puVar10[0x43] = 0;
        puVar10[0x44] = 0;
        *(undefined1 *)(puVar10 + 0x3e) = 0;
        puVar10[0x2c] = 0;
        func_0x0ca00540(puVar10,0x300);
        *(byte *)(puVar10 + 0x149) = *(byte *)(puVar10 + 0x149) & 0xfe;
        return;
      }
      if ((2 < (((uint)piVar11 & 0xffffffbf) - 1 & 0xffff)) && (piVar11 != (int *)0x8)) {
        return;
      }
    }
    if ((int)puVar10[0x35] < 0) {
      FUN_0c999204(puVar10);
    }
    iVar9 = func_0x0ca00b80(param_2);
    if (iVar9 == 0) {
      return;
    }
    if (*(ushort *)(puVar10 + 0x30) == 0) {
      return;
    }
    if (piVar11 == (int *)0x3f) {
      uVar19 = *(uint *)(iVar9 + 0x54);
      if (100 < (int)((uVar19 ^ (int)uVar19 >> 0x1f) - ((int)uVar19 >> 0x1f))) {
        if ((int)uVar19 < 0) {
          uVar19 = 0xffffff9c;
        }
        else {
          uVar19 = 100;
        }
        *(uint *)(iVar9 + 0x54) = uVar19;
      }
      *(uint *)(iVar9 + 0x3c) = *(int *)(iVar9 + 0x3c) + uVar19;
      *(int *)(iVar9 + 0x38) = *(int *)(iVar9 + 0x38) + *(int *)(iVar9 + 0x50);
      func_0x0ca00650(iVar9,&puStack_104);
      puStack_104 = (ushort *)((int)puStack_104 - puVar10[7]);
      iStack_100 = iStack_100 - puVar10[8];
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
      bVar21 = *(byte *)((int)puVar10 + 0x115) & 0x20;
      if ((*(byte *)((int)puVar10 + 0x115) & 0x20) != 0) {
        return;
      }
      iVar13 = puVar10[0x41] - (int)puStack_104;
      if (iVar13 < 0) {
        iVar13 = -iVar13;
      }
      if (iVar13 < 0xb) {
        iVar13 = puVar10[0x42] - iStack_100;
        if (iVar13 < 0) {
          iVar13 = -iVar13;
        }
        if (iVar13 < 0xb) {
          return;
        }
      }
      func_0x0ca00408(iVar9);
      iStack_f8 = puVar10[0x40];
      if (iStack_100 < iStack_f8) {
LAB_0c99e02c:
        *(byte *)(puVar10 + 0x45) = bVar21;
      }
      else if (iStack_f8 < iStack_100) {
        bVar21 = 1;
        goto LAB_0c99e02c;
      }
      iStack_f8 = iStack_100 - iStack_f8;
      puVar10[0x2c] = iStack_f8;
      uStack_fc = 0;
      if ((int)((uint)*(byte *)(puVar10 + 0x149) << 0x1d) < 0) {
        iVar13 = FUN_0c999c5c(puVar10,&uStack_fc);
        if ((iVar13 != 0) && (iVar13 = FUN_0c982ee0(), iVar13 != 0)) {
          func_0x0ca01220(&uStack_f4,iVar13,0xcc);
          iVar17 = puVar10[1];
          iVar13 = puVar10[1];
          while (iVar29 = iVar17, iVar29 != 0) {
            iVar13 = iVar29;
            iVar17 = *(int *)(iVar29 + 4);
          }
          iVar13 = FUN_0c98287c(iVar13,&uStack_f4);
          if (iVar13 != 0) {
            for (iVar17 = puVar10[1]; iVar17 != 0; iVar17 = *(int *)(iVar17 + 4)) {
              if (iVar13 == iVar17) {
                *(byte *)((int)puVar10 + 0x115) = *(byte *)((int)puVar10 + 0x115) | 0x20;
                FUN_0c982e28();
LAB_0c99e7ee:
                if (-1 < (int)((uint)*(byte *)((int)puVar10 + 0x115) << 0x1f)) {
                  return;
                }
                func_0x0ca010e8(puVar10,0xb,0);
                return;
              }
            }
          }
        }
      }
      else {
        iVar13 = FUN_0c999c5c(puVar10,&uStack_fc);
        if ((iVar13 != 0) && (iVar13 = func_0x0ca00f78(), iVar13 != 0)) {
          func_0x0ca01220(&uStack_f4,iVar13,0xcc);
          func_0x0ca000c0(puVar10,0x300);
          iVar13 = func_0x0ca00800(&uStack_f4);
          func_0x0ca00540(puVar10,0x300);
          if (iVar13 != 0) {
            for (iVar17 = puVar10[1]; iVar17 != 0; iVar17 = *(int *)(iVar17 + 4)) {
              if (iVar13 == iVar17) {
                *(byte *)((int)puVar10 + 0x115) = *(byte *)((int)puVar10 + 0x115) | 0x20;
                func_0x0ca000c0(puVar10,0x300);
                goto LAB_0c99e7ee;
              }
            }
          }
        }
      }
      if ((*(byte *)((int)puVar10 + 0x115) & 1) == 0) {
        func_0x0ca010e8(puVar10,9);
        *(byte *)((int)puVar10 + 0x115) = *(byte *)((int)puVar10 + 0x115) | 1;
      }
      FUN_0c99d6b0(puVar10,&puStack_104);
      func_0x0ca010e8(puVar10,0xc,0);
      if ((int)((uint)*(byte *)((int)puVar10 + 0x115) << 0x1b) < 0) {
        FUN_0c982ec8();
        FUN_0c99d5c0(puVar10,puStack_104,iStack_100,iVar9);
        iVar9 = puVar10[0x41] - (int)puStack_104;
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        if (iVar9 < 0xb) {
          iVar9 = puVar10[0x42] - iStack_100;
          if (iVar9 < 0) {
            iVar9 = -iVar9;
          }
          if (iVar9 < 0xb) goto LAB_0c99e07a;
        }
        func_0x0ca00b50(0);
      }
LAB_0c99e07a:
      iVar9 = FUN_0c99c544(puVar10);
      if (-1 < (int)((uint)*(byte *)(puVar10 + 0x149) << 0x1e)) {
        return;
      }
      if (iVar9 == puVar10[0x14a]) {
        return;
      }
      puVar10[0x14a] = iVar9;
      if (-1 < (int)((uint)*(byte *)(puVar10 + 0x149) << 0x1d)) {
        return;
      }
      uStack_f4 = 0;
      puStack_f0 = (undefined *)0x0;
      uStack_ec = 0;
      FUN_0c9e0aac(&uStack_f4);
      return;
    }
    if (piVar11 == (int *)0x43) {
      if ((int)((uint)*(byte *)(puVar10 + 0x149) << 0x1e) < 0) {
        *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
      }
      func_0x0ca00650(iVar9,&puStack_104);
      return;
    }
    if (piVar11 == (int *)0x3e) {
      uVar19 = 0;
      iVar13 = puVar10[0x2f];
      do {
        uVar19 = uVar19 + 1;
        iVar17 = iVar13;
        if (-1 < (int)((uint)*(byte *)(iVar13 + 0x14) << 0x1f)) break;
        iVar13 = iVar13 + 0x18;
        iVar17 = puVar10[0x2f];
      } while (uVar19 != *(ushort *)(puVar10 + 0x30));
      uStack_f4 = func_0x0ca00e08(*(undefined4 *)(iVar17 + 0xc),0,8);
      *(uint *)(iVar9 + 0x38) = puVar10[7] + uStack_f4;
      uStack_f4 = func_0x0ca00e08(*(undefined4 *)(iVar17 + 0xc),0,9);
      *(uint *)(iVar9 + 0x3c) = puVar10[8] + uStack_f4;
      *(byte *)(puVar10 + 0x149) = *(byte *)(puVar10 + 0x149) | 4;
      uVar12 = FUN_0c99c544(puVar10);
      puVar10[0x14a] = uVar12;
      func_0x0ca00650(iVar9,&puStack_104);
      puStack_104 = (ushort *)((int)puStack_104 - puVar10[7]);
      iStack_100 = iStack_100 - puVar10[8];
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
    }
    else {
      if (piVar11 != (int *)0x1) {
        func_0x0ca00650(iVar9,&puStack_104);
        puStack_104 = (ushort *)((int)puStack_104 - puVar10[7]);
        iStack_100 = iStack_100 - puVar10[8];
        puVar20 = (undefined *)((int)piVar11 + -2);
        uVar8 = 0xe21c;
        uVar2 = SUB42(&iStack_128,0);
        puVar14 = puStack_104;
        iStack_88 = iStack_100;
        piVar25 = piVar11;
        piVar28 = &iStack_128;
        uVar5 = 0xe21c;
        uVar7 = (short)&iStack_128;
        switch(puVar20) {
        case (undefined *)0x2:
        case (undefined *)0x3:
        case (undefined *)0x4:
        case (undefined *)0x5:
        case (undefined *)0x7:
        case (undefined *)0x8:
        case (undefined *)0x9:
        case (undefined *)0xa:
        case (undefined *)0xb:
        case (undefined *)0xc:
        case (undefined *)0xd:
        case (undefined *)0xe:
        case (undefined *)0xf:
        case (undefined *)0x10:
        case (undefined *)0x11:
        case (undefined *)0x12:
        case (undefined *)0x13:
        case (undefined *)0x14:
        case (undefined *)0x15:
        case (undefined *)0x16:
        case (undefined *)0x17:
        case (undefined *)0x18:
        case (undefined *)0x19:
        case (undefined *)0x1a:
        case (undefined *)0x1b:
        case (undefined *)0x1c:
        case (undefined *)0x1d:
        case (undefined *)0x1e:
        case (undefined *)0x1f:
        case (undefined *)0x20:
        case (undefined *)0x21:
        case (undefined *)0x22:
        case (undefined *)0x23:
        case (undefined *)0x24:
        case (undefined *)0x25:
        case (undefined *)0x26:
        case (undefined *)0x27:
        case (undefined *)0x28:
        case (undefined *)0x29:
        case (undefined *)0x2a:
        case (undefined *)0x2b:
        case (undefined *)0x2c:
        case (undefined *)0x2d:
        case (undefined *)0x2e:
        case (undefined *)0x2f:
        case (undefined *)0x30:
        case (undefined *)0x31:
        case (undefined *)0x32:
        case (undefined *)0x33:
        case (undefined *)0x34:
        case (undefined *)0x35:
        case (undefined *)0x36:
        case (undefined *)0x37:
        case (undefined *)0x38:
        case (undefined *)0x39:
        case (undefined *)0x3a:
        case (undefined *)0x3b:
          *(undefined2 *)(iStack_100 + 4) = uVar2;
          sVar4 = (short)((int)puVar10 >> 2);
          *(short *)(iStack_100 + 4) = sVar4;
          *(short *)(iStack_100 + 4) = sVar4;
          puStack_104[0x9e] = (ushort)*(byte *)((int)piVar11 + 0x1f);
          *(short *)(iStack_100 + 0xb8) = sVar4;
          iStack_88 = iStack_100 + 0x17c;
          puStack_104[0x9e] = (ushort)*(byte *)((int)piVar11 + 0x1f);
          *(short *)(iStack_100 + 0x180) = sVar4;
          puVar20 = (undefined *)((int)piVar11 + 0xce);
          *(short *)(iStack_100 + 0x180) = sVar4;
          puVar10 = puVar10 + 0x22;
          *(short *)(iStack_100 + 0x180) = sVar4;
          puStack_104[0x9e] = (ushort)*(byte *)((int)piVar11 + 0x147);
          *(short *)(iStack_100 + 0x180) = sVar4;
          puStack_104[0x9e] = (ushort)*(byte *)((int)piVar11 + 0x323);
          *(short *)(iStack_100 + 0x180) = sVar4;
          piVar25 = piVar11 + 0xff;
          puStack_104[0x8e] = (ushort)*(byte *)((int)piVar11 + 0x41b);
          *(short *)(iStack_100 + 0x180) = sVar4;
          *(short *)(iStack_100 + 0x180) = sVar4 + 0x284;
          puVar14 = puStack_104 + 0x2e;
          bVar21 = *(byte *)((int)piVar11 + 0x41b);
          piVar23 = (int *)((int)puVar10 >> 2);
          *(undefined2 *)(iStack_100 + 0x180) = uVar3;
          *(uint *)((int)puVar10 + (int)puVar20) = (uint)bVar21;
          bVar21 = *(byte *)((int)piVar11 + 0x41b);
          *(undefined2 *)(iStack_100 + 0x180) = uVar3;
          *(ushort *)(iStack_88 * 2) = (ushort)bVar21;
          *(ushort *)(iStack_88 + (int)puVar10) = (ushort)*(byte *)((int)piVar23 + 0x1f);
          uVar1 = *(undefined1 *)((int)piVar23 + 0x1f);
          puVar20[*(byte *)((int)piVar11 + 0x41b)] = *(byte *)((int)piVar11 + 0x41b);
          bVar21 = *(byte *)((int)piVar11 + 0x41b);
          puStack_104[0x3e] = (ushort)bVar21;
          *(undefined2 *)(iStack_100 + 0x180) = uVar3;
          *(undefined1 *)((int)puVar10 + (uint)bVar21) = uVar1;
          *(undefined *)(iStack_88 * 2) = *(undefined *)((int)piVar11 + 0x41b);
          *(undefined1 *)((int)piVar25 + iStack_88) = *(undefined1 *)((int)piVar23 + 0x1f);
          bVar21 = *(byte *)((int)piVar11 + 0x41b);
          puStack_104[0x3e] = (ushort)bVar21;
          *(undefined2 *)(iStack_100 + 0x180) = uVar3;
          *(byte *)((int)piVar23 + iStack_88) = bVar21;
          *(undefined2 *)(iStack_100 + 0x180) = uVar3;
          *(char *)((int)piVar25 + (int)puVar10) = (char)&stack0x0000029c + -4;
          uVar3 = SUB42(piVar23,0);
          *(undefined2 *)(iStack_100 + 0x180) = uVar3;
        case (undefined *)0x3c:
          puVar14[0x10] = (ushort)*(byte *)((int)piVar25 + 0x1f);
          uVar3 = SUB42(piVar23,0);
          *(undefined2 *)(iStack_88 + 4) = uVar3;
          puVar14[0x10] = (ushort)*(byte *)((int)piVar25 + 0x1f);
          *(undefined2 *)(iStack_88 + 4) = uVar3;
          *puVar14 = (ushort)*(byte *)((int)piVar25 + 0x1f);
          *(undefined2 *)(iStack_88 + 4) = uVar3;
          *(undefined2 *)(iStack_88 + 4) = uVar3;
          uVar3 = *(undefined2 *)((int)puVar14 + (int)puVar20);
          piVar26 = (int *)((int)puVar10 >> 2);
          uVar34 = SUB42(piVar26,0);
          *(undefined2 *)(iStack_88 + 4) = uVar34;
          *(char *)((int)puVar14 + 9) = (char)uVar3;
          *(undefined2 *)(iStack_88 + 4) = uVar34;
          *(undefined1 *)((int)piVar25 + 0xf) = 0;
          *(undefined *)((int)piVar26 + 0x12) = *(undefined *)((int)piVar25 + 0x1f);
          *(undefined1 *)((int)piVar26 + 0x15) = *(undefined1 *)((int)piVar26 + 0x1f);
          bVar21 = *(byte *)((int)piVar25 + 0x1f);
          puVar14[0x10] = (ushort)bVar21;
          *(undefined2 *)(iStack_88 + 4) = uVar34;
          *(byte *)(iStack_88 + 0x16) = bVar21;
          *(undefined1 *)((int)piVar25 + 0x17) = *(undefined1 *)((int)piVar26 + 0x1f);
          uVar1 = *(undefined1 *)((int)piVar26 + 0x1f);
          puVar20[0x18] = *(undefined *)((int)piVar25 + 0x1f);
          puVar14[0x10] = (ushort)*(byte *)((int)piVar25 + 0x1f);
          *(undefined2 *)(iStack_88 + 4) = uVar34;
          puVar20[0x18] = uVar1;
          uVar1 = *(undefined *)((int)piVar25 + 0x1f);
          *(undefined2 *)(iStack_88 + 4) = uVar34;
          puVar20[0x1b] = uVar1;
          *(undefined *)((int)piVar25 + 0x1e) = *(undefined *)((int)piVar25 + 0x1f);
          *(undefined2 *)(iStack_88 + 4) = uVar34;
          puVar14[0x10] = (ushort)*(byte *)((int)piVar25 + 0x1f);
          *(undefined2 *)(iStack_88 + 4) = uVar34;
          puVar14[0x10] = (ushort)*(byte *)((int)piVar25 + 0x1f);
          *(undefined2 *)(iStack_88 + 4) = uVar34;
          puVar14[0x10] = (ushort)*(byte *)((int)piVar25 + 0x1f);
          *(undefined2 *)(iStack_88 + 4) = uVar34;
          *(undefined2 *)(iStack_88 + 4) = uVar34;
          puVar14[0x10] = (ushort)*(byte *)((int)piVar25 + 0x1f);
          *(undefined2 *)(iStack_88 + 4) = uVar34;
          bVar21 = *(byte *)((int)piVar25 + 0x1f);
          uVar19 = (uint)puVar10 >> 10;
          uVar3 = (undefined2)uVar19;
          *(undefined2 *)(iStack_88 + 4) = uVar3;
          puVar14[0x14] = (ushort)bVar21;
          bVar21 = *(byte *)(uVar19 + 0x1f);
          *(ushort *)(piVar25 + 0xb) = (ushort)*(byte *)((int)piVar25 + 0x1f);
          *puVar14 = (ushort)*(byte *)((int)piVar25 + 0x1f);
          *(undefined2 *)(iStack_88 + 4) = uVar3;
          puVar14[0x17] = (ushort)bVar21;
          *(ushort *)(*(byte *)(uVar19 + 0x1f) + 0x30) = (ushort)*(byte *)((int)piVar25 + 0x1f);
          *(ushort *)(*(byte *)((int)piVar25 + 0x1f) + 0x32) = (ushort)*(byte *)(uVar19 + 0x1f);
          bVar21 = *(byte *)(uVar19 + 0x1f);
          *(ushort *)(iStack_88 + 0x32) = (ushort)bVar21;
          *(undefined2 *)(iStack_88 + 4) = uVar3;
          *(ushort *)(bVar21 + 0x34) = (ushort)bVar21;
          *(ushort *)(piVar25 + 0xd) = (ushort)*(byte *)((int)piVar25 + 0x1f);
          *(ushort *)(*(byte *)((int)piVar25 + 0x1f) + 0x36) = (ushort)*(byte *)(uVar19 + 0x1f);
          bVar21 = *(byte *)((int)piVar25 + 0x1f);
          *(undefined2 *)(iStack_88 + 4) = uVar3;
          *(ushort *)((int)puVar10 * 0x40000 + 0x38) = (ushort)bVar21;
          bVar21 = *(byte *)(uVar19 + 0x1f);
          puVar14[0x1d] = (ushort)bVar21;
          puVar14[0x10] = 0;
          *(undefined2 *)(iStack_88 + 4) = uVar3;
          *(ushort *)(bVar21 + 0x3c) = (ushort)bVar21;
          *(undefined2 *)(iStack_88 + 4) = uVar3;
          *(undefined2 *)(iStack_88 + 4) = uVar3;
          *(undefined2 *)(iStack_88 + 4) = 0;
          puVar14[0x10] = 0;
          *(undefined2 *)(iStack_88 + 4) = 0;
          bVar21 = *(byte *)((int)puVar10 * 0x40000 + 0x1f);
          uVar3 = (undefined2)((uint)puVar10 >> 2);
          *(undefined2 *)(iStack_88 + 4) = uVar3;
          uStack_58 = (uint)bVar21;
          *(undefined2 *)(iStack_88 + 4) = uVar3;
          apuStack_e8[0] = &stack0x00000198;
          *(undefined2 *)(iStack_88 + 4) = uVar3;
          uStack_b8 = (uint)puVar10 >> 2;
          uVar3 = (undefined2)((int)puVar10 >> 10);
          *(undefined2 *)(iStack_88 + 4) = uVar3;
          *(undefined2 *)(unaff_r11 + 4) = uVar3;
          iStack_100 = unaff_r11;
          puVar20 = puStack_98;
        case (undefined *)0x3d:
          *(short *)(iStack_100 + 4) = (short)piVar26;
          piVar11 = (int *)&UNK_0ca5e368;
          piVar28 = piVar26;
        case (undefined *)0x0:
          bVar21 = *(byte *)((int)piVar28 + 0x1f);
          *(undefined4 *)(uint)bVar21 = puVar20;
          ((undefined4 *)(uint)bVar21)[1] = puVar10;
          piVar23 = (int *)(uint)*(byte *)((int)piVar28 + 0x1f);
          *piVar23 = iStack_100;
          piVar23[1] = (int)puVar20;
          piVar23[2] = (int)puVar10;
          piVar23[3] = (int)piVar11;
          piVar23[4] = (int)piVar28;
          piVar23 = piVar23 + 5;
          bVar21 = *(byte *)((int)piVar11 + 0x1f);
          break;
        case (undefined *)0x3e:
          *(undefined2 *)(iStack_100 + 4) = uVar2;
          puStack_104 = (ushort *)(uint)*(byte *)((int)piVar11 + 0x1f);
        case (undefined *)0x1:
          puStack_104[0x10] = 0xe21c;
          *(undefined2 *)(iStack_100 + 4) = uVar2;
          uVar5 = (ushort)(0xc99e21c >> ((uint)piVar11 & 0x1f)) |
                  (ushort)(0xc99e21c << 0x20 - ((uint)piVar11 & 0x1f));
        case (undefined *)0x40:
          uVar8 = uVar5;
          *(undefined2 *)(iStack_100 + 4) = uVar2;
          uVar7 = 0xe730;
        case (undefined *)0x3f:
          uVar34 = uVar7;
          *(ushort *)(uint)*(byte *)((int)piVar11 + 0x1f) = uVar8;
          *(undefined2 *)(iStack_100 + 4) = uVar34;
          uVar8 = (ushort)apuStack_e8;
          *(undefined2 *)(iStack_100 + 4) = uVar34;
          *(undefined2 *)(iStack_100 + 4) = uVar34;
          puStack_104 = (ushort *)(uint)*(byte *)((int)piVar11 + 0x1f);
        case (undefined *)0x6:
          *puStack_104 = uVar8;
          *(undefined2 *)(iStack_100 + 4) = uVar34;
          *(ushort *)(*(byte *)((int)piVar11 + 0x1f) + 0x20) = uVar8;
          *(undefined2 *)(iStack_100 + 4) = uVar34;
          *(undefined2 *)(iStack_100 + 4) = 0;
          uVar6 = (ushort)((uint)puVar10 >> 0x10);
          uVar5 = uVar6 >> 2;
          *(ushort *)(iStack_100 + 4) = uVar5;
          *(short *)(uStack_cc._3_1_ + 0x20) = (short)&stack0x00000208;
          *(ushort *)(iStack_100 + 4) = uVar5;
          *(ushort *)(uint)uStack_cc._3_1_ = uVar8;
          uVar6 = uVar6 >> 2;
          *(ushort *)(iStack_100 + 4) = uVar6;
          *(short *)(uStack_cc._3_1_ + 0x20) = (short)&stack0x00000208;
          *(ushort *)(iStack_100 + 4) = uVar6;
          *(ushort *)(uint)uStack_cc._3_1_ = uVar8;
          *(ushort *)(iStack_100 + 4) = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        default:
          return;
        }
code_r0x0ca5dff8:
        puVar14[0x10] = (ushort)bVar21;
        *(short *)(iStack_100 + 4) = (short)piVar28;
        *(short *)(iStack_100 + 4) = (short)piVar28;
        *puVar10 = puVar20;
        puVar10[1] = piVar23;
        puVar10[2] = puVar10;
        puVar10[3] = piVar11;
        puVar10[4] = piVar28;
        bVar21 = *(byte *)((int)piVar28 + 0x1f);
        *piVar11 = iStack_100;
        piVar11[1] = (int)puVar20;
        piVar11[2] = (uint)bVar21;
        piVar11[3] = (int)piVar11;
        *piVar28 = (int)puVar10;
        piVar28[1] = (int)puVar20;
        piVar28[2] = (int)piVar11;
        puVar16 = puVar14;
        do {
          *(short *)(iStack_100 + 4) = (short)*(undefined4 *)(*(byte *)((int)piVar11 + 0x1f) + 0x10)
          ;
          piVar23 = *(int **)(puVar16 + 2);
          puVar14 = puVar16 + 8;
          *(short *)(iStack_100 + 4) = (short)*(undefined4 *)(puVar16 + 6);
          iVar13 = *piVar23;
          iVar17 = piVar23[1];
          sVar4 = (short)iVar17;
          *(short *)(iStack_100 + 4) = sVar4;
          iVar9 = *(int *)(iVar13 + 4);
          puVar16[0x18] = (ushort)*(byte *)(iVar13 + 0x2f);
          *(short *)(iVar9 + 4) = sVar4;
          iVar9 = **(int **)(iVar13 + 0x14);
          puVar16[0x18] = (ushort)*(undefined4 *)(*(int **)(iVar13 + 0x14))[2];
          *(short *)(iVar9 + 4) = sVar4 + 8;
          *puVar14 = (ushort)*(byte *)(*(int *)(iVar17 + 0xc) + 0x1f);
          *(short *)(iVar9 + 4) = sVar4 + 0x10;
          iStack_100 = *(int *)(iVar17 + 0x18);
          puVar27 = *(undefined4 **)(iVar17 + 0x20);
          puVar20 = (undefined *)*puVar27;
          puVar10 = (undefined4 *)puVar27[2];
          piVar11 = (int *)puVar27[3];
          piVar28 = (int *)puVar27[4];
          if (piVar11 != (int *)0x0) {
            uVar3 = SUB42(piVar28,0);
            if (piVar28 == (undefined4 *)0x0) {
              coprocessor_store(0xf,in_cr7,bRam0000001f - 0x3c0);
              puVar16[0x18] = 0;
              *(undefined2 *)(iStack_100 + 4) = uVar3;
              coprocessor_store(0xf,in_cr7,auStack_4c4);
              *(undefined2 *)(iStack_100 + 4) = uVar3;
              coprocessor_storelong(0xf,in_cr7,&stack0x00000558);
              coprocessor_movefromRt(0xf,4,7,in_cr12,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            bVar21 = *(byte *)((int)piVar11 + 0x1f);
            piVar23 = (int *)&stack0x00000198;
            *(undefined2 *)(iStack_100 + 4) = uVar3;
            if (piVar28 != (undefined4 *)0x0) goto code_r0x0ca5dff8;
          }
          puVar16 = puVar14;
          if (piVar11 == (int *)0x0) {
            *(short *)(iStack_100 + 4) = (short)((int)puVar10 >> 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
        } while( true );
      }
      *(byte *)(puVar10 + 0x149) = *(byte *)(puVar10 + 0x149) & 0xfb;
      func_0x0ca00650(iVar9,&puStack_104);
      puStack_104 = (ushort *)((int)puStack_104 - puVar10[7]);
      iStack_100 = iStack_100 - puVar10[8];
    }
    ppuVar30 = &puStack_104;
    if (-1 < (int)((uint)*(byte *)(puVar10 + 0x149) << 0x1f)) {
      uVar19 = (uint)*(byte *)((int)puVar10 + 0x115);
      *(byte *)(puVar10 + 0x149) = *(byte *)(puVar10 + 0x149) | 1;
      if ((int)(uVar19 << 0x1d) < 0) {
        func_0x0ca00e68(puVar10,&UNK_0ca5da09);
        uVar19 = (uint)*(byte *)((int)puVar10 + 0x115);
      }
      if ((int)(uVar19 << 0x1e) < 0) {
        func_0x0ca00e68(puVar10,&UNK_0ca5d995);
      }
      *(byte *)((int)puVar10 + 0x115) = *(byte *)((int)puVar10 + 0x115) & 0xd8;
      puVar10[0x43] = 0;
      puVar10[0x44] = 0;
      *(undefined1 *)(puVar10 + 0x3e) = 0;
      puVar10[0x2c] = 0;
      func_0x0ca00540(puVar10,0x300);
      *(byte *)(puVar10 + 0x149) = *(byte *)(puVar10 + 0x149) & 0xfe;
    }
    uStack_f4 = func_0x0ca00e08(puVar10,0,0x14);
    uVar19 = (uint)*(ushort *)(puVar10 + 0x30);
    iVar9 = iStack_100 + puVar10[8];
    if (uVar19 == 0) {
      uVar33 = 0xffffffff;
      iVar13 = puVar10[0x2f];
LAB_0c99e3dc:
      uVar22 = uVar33 & ~((int)uVar33 >> 0x1f);
    }
    else {
      uVar22 = 0;
      uVar33 = 0xffffffff;
      uStack_114 = 0xffffffff;
      iVar13 = puVar10[0x2f];
      ppuStack_118 = ppuVar30;
      uStack_110 = uStack_f4;
      do {
        iVar17 = iVar13 + uVar22 * 0x18;
        bVar21 = *(byte *)(iVar17 + 0x14);
        uVar15 = bVar21 & 1;
        if ((bVar21 & 1) == 0) {
          iVar13 = *(int *)(iVar17 + 0xc);
          iVar29 = *(int *)(iVar13 + 0x20);
          iVar17 = *(int *)(iVar13 + 0x28);
          uStack_10c = uVar15;
          uStack_f4 = func_0x0ca00e08(iVar13,uVar15,0x18);
          iVar29 = iVar29 - uStack_f4;
          uStack_f4 = func_0x0ca00e08(*(undefined4 *)(puVar10[0x2f] + uVar22 * 0x18 + 0xc),
                                      uStack_10c,0x19);
          iVar17 = iVar17 + uStack_f4;
          if (((int)uVar33 < 0) && (iVar9 < iVar17)) {
            uVar33 = uVar22;
          }
          iVar13 = puVar10[0x2f];
          uVar19 = uVar22;
          if (((iVar29 < iVar9) || (uVar19 = uStack_114, iVar9 == iVar29)) &&
             (uStack_114 = uVar19, ppuVar30 = ppuStack_118, iVar9 <= (int)(iVar17 + uStack_110)))
          goto LAB_0c99df08;
          uVar19 = (uint)*(ushort *)(puVar10 + 0x30);
        }
        uVar22 = uVar22 + 1;
      } while ((int)uVar22 < (int)uVar19);
      ppuVar30 = ppuStack_118;
      uVar22 = uStack_114;
      if ((int)uStack_114 < 0) goto LAB_0c99e3dc;
    }
LAB_0c99df08:
    *(char *)(puVar10 + 0x3e) = (char)uVar22;
    iVar13 = iVar13 + uVar22 * 0x18;
    uVar8 = *(ushort *)(iVar13 + 0x10);
    if (2 < uVar8) {
      uStack_f4 = func_0x0ca00e08(*(undefined4 *)(iVar13 + 0xc),0,2);
      iVar17 = iStack_100;
      iVar29 = uStack_f4 * uVar8;
      iVar9 = iVar29 >> 8;
      if (iVar9 != 0) {
        uVar12 = func_0x0ca002b8(*(undefined4 *)(iVar13 + 0xc));
        uVar19 = func_0x0ca00e08(uVar12,0,0x10);
        uStack_f4 = uVar19;
        uStack_f4 = func_0x0ca00e08(*(undefined4 *)(iVar13 + 0xc),0,9);
        iVar17 = iVar17 - (uVar19 + uStack_f4);
        uVar12 = FUN_0c67e758(iVar17 * 0x100,iVar17 >> 0x18,iVar9,iVar29 >> 0x1f);
        goto LAB_0c99df6a;
      }
    }
    uVar12 = 0x80;
LAB_0c99df6a:
    puVar14 = *ppuVar30;
    puVar16 = ppuVar30[1];
    puVar10[0x3f] = uVar12;
    puVar10[0x40] = iStack_100;
    puVar10[0x41] = puVar14;
    puVar10[0x42] = puVar16;
    *(byte *)((int)puVar10 + 0x115) = *(byte *)((int)puVar10 + 0x115) & 0xde;
    func_0x0ca00540(puVar10,0x300);
    return;
  }
  iVar9 = func_0x0ca00358(0x2cdba28c,param_2);
  if (iVar9 != 1) {
    return;
  }
  iVar9 = func_0x0ca01068(param_2);
  iVar13 = func_0x0ca013c8(param_2);
  if (iVar9 == 0xc) {
    if (-1 < (int)((uint)*(byte *)(iVar13 + 0xb9) << 0x1c)) {
      iVar9 = func_0x0ca00f78();
      if (iVar9 == 0) {
        iVar9 = *(int *)(iVar13 + 8);
        iVar17 = *(int *)(iVar13 + 0xac);
      }
      else {
        iVar9 = *(int *)(iVar13 + 8);
        iVar17 = *(int *)(iVar13 + 0xac);
        *(int *)(iVar13 + 0xb0) = *(int *)(iVar9 + 0x24) - iVar17;
      }
      *(int *)(iVar13 + 0xa0) =
           *(int *)(iVar13 + 0xa0) + (*(int *)(iVar13 + 0xa8) - *(int *)(iVar9 + 0x20));
      *(int *)(iVar13 + 0xa4) = *(int *)(iVar13 + 0xa4) + (iVar17 - *(int *)(iVar9 + 0x24));
      if (((*(int *)(iVar13 + 0x9c) != 0) && ((int)((uint)*(byte *)(iVar13 + 0xb9) << 0x1e) < 0)) &&
         (-1 < (int)((uint)*(byte *)(iVar13 + 0xb9) << 0x1d))) {
        FUN_0c99a0a8(iVar13);
      }
      iVar9 = func_0x0ca012c8(iVar13);
      if ((iVar9 < 0) && (*(code **)(iVar13 + 0x78) != (code *)0x0)) {
        (**(code **)(iVar13 + 0x78))(iVar13,*(undefined4 *)(iVar13 + 0x5c));
      }
      if (((*(int *)(iVar13 + 0x94) == 0) && (iVar9 = func_0x0ca00ff8(iVar13), iVar9 < 0)) &&
         (*(code **)(iVar13 + 0x74) != (code *)0x0)) {
        (**(code **)(iVar13 + 0x74))(iVar13,*(undefined4 *)(iVar13 + 0x5c));
      }
      uVar12 = *(undefined4 *)(*(int *)(iVar13 + 8) + 0x24);
      *(undefined4 *)(iVar13 + 0xa8) = *(undefined4 *)(*(int *)(iVar13 + 8) + 0x20);
      *(undefined4 *)(iVar13 + 0xac) = uVar12;
    }
    if (*(char *)(iVar13 + 0x3c) == '\x01') {
      return;
    }
    uVar12 = FUN_0c99c984(iVar13);
    FUN_0c9a733c(iVar13,uVar12);
    return;
  }
  if (iVar9 == 0xb) {
    *(undefined4 *)(iVar13 + 0xb0) = 0;
    *(byte *)(iVar13 + 0xb9) = *(byte *)(iVar13 + 0xb9) & 0xf7;
    return;
  }
  if (iVar9 != 0x3f) {
    if (-1 < (int)((uint)*(byte *)(iVar13 + 0x524) << 0x1e)) {
      return;
    }
    if (iVar9 == 0x3e) {
      iVar9 = func_0x0ca013c8(param_2);
      *(byte *)(iVar9 + 0x524) = *(byte *)(iVar9 + 0x524) | 4;
      uVar12 = FUN_0c99c544();
      *(undefined4 *)(iVar9 + 0x528) = uVar12;
      uVar12 = func_0x0ca007b8(iVar9);
      *(undefined4 *)(iVar9 + 0x530) = uVar12;
      *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
      return;
    }
    if (iVar9 == 0x40) {
      *(byte *)(iVar13 + 0x524) = *(byte *)(iVar13 + 0x524) & 0xfb;
      return;
    }
    if (iVar9 != 0x43) {
      return;
    }
    *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
    return;
  }
  uVar19 = func_0x0ca00da0(param_2);
  uStack_110 = *(int *)(param_2 + 0x10);
  if (uStack_110 == 0) {
    return;
  }
  if (-1 < (int)((uint)*(byte *)(uVar19 + 0x524) << 0x1e)) {
    uVar19 = *(uint *)(uStack_110 + 0x54);
    if ((int)((uVar19 ^ (int)uVar19 >> 0x1f) - ((int)uVar19 >> 0x1f)) < 0x65) {
      return;
    }
    if ((int)uVar19 < 0) {
      uVar12 = 0xffffff9c;
    }
    else {
      uVar12 = 100;
    }
    *(undefined4 *)(uStack_110 + 0x54) = uVar12;
    return;
  }
  uStack_114 = func_0x0ca012c8();
  ppuStack_118 = (ushort **)func_0x0ca00ff8(uVar19);
  uVar22 = *(uint *)(uStack_110 + 0x5c);
  uVar33 = *(uint *)(uStack_110 + 0x54);
  uStack_10c = func_0x0ca007b8(uVar19);
  if (((int)(uVar22 ^ uVar33) < 0) || (uVar33 * uVar22 == 0)) {
    uVar22 = 0;
    *(undefined4 *)(uStack_110 + 0x5c) = 0;
  }
  if ((((int)ppuStack_118 < 1) && (0 < (int)uVar33)) || (((int)uStack_114 < 1 && ((int)uVar33 < 0)))
     ) {
    func_0x0ca00e68(uVar19,&UNK_0ca5c6a5);
    return;
  }
  iVar13 = FUN_0c99b5c0(uVar19,*(undefined4 *)(uVar19 + 0x528));
  iVar9 = uVar22 + uVar33;
  if (iVar9 < 0) {
    iVar13 = iVar13 + 1;
  }
  else {
    iVar13 = iVar13 + -1;
  }
  iVar13 = FUN_0c99b688(uVar19,iVar13);
  iVar17 = *(int *)(uVar19 + 0x52c);
  if (iVar17 == 0) {
    iVar29 = 0;
  }
  else {
    iVar29 = uStack_10c + *(int *)(iVar17 + 0x2c);
  }
  iVar18 = (int)ppuStack_118 - iVar29;
  iVar24 = uStack_114 + iVar29;
  uStack_f4 = uVar19;
  if (iVar13 != 0) {
    uStack_120 = (*(int *)(uVar19 + 0x28) - *(int *)(uVar19 + 0x20)) + 1;
    iStack_11c = iVar13;
    iVar13 = func_0x0ca009b8(iVar13);
    iVar13 = (iVar29 + *(int *)(iStack_11c + 0x20) + iVar13 / 2) -
             (*(int *)(uVar19 + 0x20) + (int)uStack_120 / 2);
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    if (iVar9 < 0) {
      if ((0 < iVar24) && (iVar24 < iVar13)) {
LAB_0c99e89a:
        if (iVar24 == -iVar9 || iVar24 + iVar9 < 0 != SBORROW4(iVar24,-iVar9)) {
          iVar9 = -uStack_114 - uStack_10c;
          goto LAB_0c99e8b0;
        }
      }
LAB_0c99e534:
      iVar17 = *(int *)(uVar19 + 0x52c);
      goto LAB_0c99e538;
    }
    if (((iVar9 == 0) || (iVar18 < 1)) || (iVar13 <= iVar18)) goto LAB_0c99e534;
LAB_0c99e52e:
    if (iVar9 < iVar18) goto LAB_0c99e534;
    iVar9 = 0;
LAB_0c99e8b0:
    *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
    func_0x0ca00808(uVar19);
    func_0x0ca00e68(uVar19,&UNK_0ca5c6a5);
    func_0x0ca00e40(&uStack_f4);
    uStack_c4 = 200;
    puStack_e0 = &UNK_0ca58fed;
    iStack_d0 = func_0x0ca007b8(uVar19);
    iStack_d0 = -iStack_d0;
    uStack_d4 = 0x1c05a131;
    uStack_cc = 0x80000000;
    puStack_f0 = &UNK_0ca5c6a5;
    uStack_c8 = iVar9;
    func_0x0ca010e8(uVar19,9,&uStack_f4);
    uVar12 = func_0x0ca00940(&uStack_f4);
    *(undefined4 *)(uVar19 + 0x52c) = uVar12;
LAB_0c99e698:
    *(uint *)(uVar19 + 0x530) = uStack_10c;
    *(undefined4 *)(uStack_110 + 0x58) = 0;
    *(undefined4 *)(uStack_110 + 0x5c) = 0;
    goto LAB_0c99e6a6;
  }
  if (iVar9 < 0) {
    if (0 < iVar24) goto LAB_0c99e89a;
  }
  else if ((iVar9 != 0) && (0 < iVar18)) goto LAB_0c99e52e;
LAB_0c99e538:
  if (iVar17 == 0) {
    iVar13 = -uStack_10c;
  }
  else {
    iVar13 = *(int *)(iVar17 + 0x2c);
  }
  iVar17 = *(int *)(uVar19 + 0x20);
  iVar9 = iVar9 + iVar13;
  iVar13 = *(int *)(uVar19 + 0x28);
  iStack_11c = uStack_10c + iVar9;
  iVar29 = *(int *)(uVar19 + 0x94);
  if (*(int *)(uVar19 + 0x98) < iVar29) {
LAB_0c99e884:
    iVar13 = 0;
  }
  else {
    uVar22 = 0x1fffffff;
    iStack_128 = param_2;
    iStack_124 = iVar9;
    uStack_120 = uVar33;
    do {
      iVar9 = FUN_0c99b688(uVar19,iVar29);
      if (iVar9 != 0) {
        iVar24 = *(int *)(iVar9 + 0x28);
        iVar32 = *(int *)(iVar9 + 0x20);
        iVar18 = func_0x0ca00ad8(iVar9,0x1000);
        if ((iVar18 != 0) &&
           (uVar33 = (*(int *)(iVar9 + 0x20) + ((iVar24 - iVar32) + 1) / 2 + iStack_11c) -
                     (*(int *)(uVar19 + 0x20) + ((iVar13 - iVar17) + 1) / 2),
           (int)((uVar33 ^ (int)uVar33 >> 0x1f) - ((int)uVar33 >> 0x1f)) <
           (int)((uVar22 ^ (int)uVar22 >> 0x1f) - ((int)uVar22 >> 0x1f)))) {
          uVar22 = uVar33;
        }
      }
      iVar29 = iVar29 + 1;
    } while (iVar29 <= *(int *)(uVar19 + 0x98));
    param_2 = iStack_128;
    iVar9 = iStack_124;
    uVar33 = uStack_120;
    if (uVar22 == 0x1fffffff) goto LAB_0c99e884;
    iVar13 = -uVar22;
  }
  uVar15 = iVar13 + iVar9;
  *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) | 1;
  uVar22 = uStack_10c + uVar15;
  if ((int)(uStack_114 + uVar22) < 0) {
    uVar15 = uVar15 - (uStack_114 + uVar22);
  }
  if ((int)((uVar22 ^ (int)uVar22 >> 0x1f) - ((int)uVar22 >> 0x1f)) < 0xb) {
LAB_0c99e750:
    if (-1 < (int)uVar15) goto LAB_0c99e840;
    if ((int)ppuStack_118 < 1) {
LAB_0c99e82e:
      if (((0 < (int)uStack_114) && (ppuStack_118 != (ushort **)0x0)) && (0 < (int)uVar33))
      goto LAB_0c99e840;
    }
    else if (((int)uStack_114 < 0) && ((int)uVar33 < 0)) goto LAB_0c99e840;
  }
  else {
    uVar31 = uVar15 & (int)uVar15 >> 0x1f;
    if (*(int *)(uVar19 + 0x52c) != 0) {
      iVar9 = uVar31 - *(int *)(*(int *)(uVar19 + 0x52c) + 0x2c);
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar9 < 0xb) goto LAB_0c99e750;
    }
    if (-1 < (int)uVar22) {
      if (0 < (int)uVar33) goto LAB_0c99e628;
      goto LAB_0c99e750;
    }
    if ((int)uVar33 < 0) {
LAB_0c99e628:
      func_0x0ca00808(uVar19);
      func_0x0ca00e68(uVar19,&UNK_0ca5c6a5);
      func_0x0ca00e40(&uStack_f4);
      uStack_c4 = 200;
      puStack_e0 = &UNK_0ca58fed;
      iStack_d0 = func_0x0ca007b8(uVar19);
      iStack_d0 = -iStack_d0;
      uStack_d4 = 0x1c05a131;
      uStack_cc = 0x80000000;
      puStack_f0 = &UNK_0ca5c6a5;
      uStack_c8 = uVar31;
      func_0x0ca010e8(uVar19,9,&uStack_f4);
      uVar12 = func_0x0ca00940(&uStack_f4);
      *(undefined4 *)(uVar19 + 0x52c) = uVar12;
      uStack_f4 = *(byte *)(param_2 + 0x18) & 1;
      if ((((*(byte *)(param_2 + 0x18) & 1) == 0) && (0 < *(int *)(uVar19 + 0x530))) &&
         ((int)uStack_10c < 1)) {
        puStack_f0 = (undefined *)uStack_f4;
        uStack_ec = uStack_f4;
        FUN_0c9e0aac(&uStack_f4);
      }
      goto LAB_0c99e698;
    }
    if ((int)uVar15 < 0) {
      if (0 < (int)ppuStack_118) goto LAB_0c99e768;
      goto LAB_0c99e82e;
    }
LAB_0c99e840:
    *(byte *)(param_2 + 0x18) = *(byte *)(param_2 + 0x18) & 0xfe;
    if ((0 < *(int *)(uVar19 + 0x530)) && ((int)uStack_10c < 1)) {
      uStack_f4 = 0;
      puStack_f0 = (undefined *)0x0;
      uStack_ec = 0;
      FUN_0c9e0aac(&uStack_f4);
    }
  }
LAB_0c99e768:
  *(uint *)(uVar19 + 0x530) = uStack_10c;
LAB_0c99e6a6:
  if (-1 < (int)((uint)*(byte *)(param_2 + 0x18) << 0x1f)) {
    return;
  }
  if (*(int *)(uStack_110 + 0x78) == 0) {
    return;
  }
  *(int *)(uStack_110 + 0x58) = *(int *)(uStack_110 + 0x58) + *(int *)(uStack_110 + 0x50);
  *(int *)(uStack_110 + 0x5c) = *(int *)(uStack_110 + 0x5c) + *(int *)(uStack_110 + 0x54);
  return;
}


