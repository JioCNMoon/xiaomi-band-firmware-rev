// FUN_0c99dd40 @ 0xc99dd40  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c99dd40(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  ushort *puVar16;
  ushort *puVar17;
  int iVar18;
  uint uVar19;
  undefined *puVar20;
  byte bVar21;
  int unaff_r4;
  uint uVar22;
  undefined4 uVar23;
  int *piVar24;
  undefined4 *unaff_r7;
  int iVar25;
  undefined4 *puVar26;
  uint uVar27;
  int iVar28;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr12;
  undefined4 in_stack_00000040;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000070;
  undefined *in_stack_00000090;
  undefined4 in_stack_000000a0;
  undefined4 in_stack_000000d0;
  int in_stack_00000120;
  undefined4 in_stack_000001c0;
  
  puVar8 = (undefined4 *)func_0x0ca013c8();
  piVar9 = (int *)func_0x0ca01068();
  if ((undefined *)0x2 < (undefined *)((int)piVar9 + -0x3e)) {
    iVar10 = func_0x0ca00358(0x2cdba28c);
    if (iVar10 != 1) {
      return;
    }
    if (piVar9 == (int *)0x24) {
      if ((int)((uint)*(byte *)(puVar8 + 0x149) << 0x1f) < 0) {
        return;
      }
      uVar19 = (uint)*(byte *)((int)puVar8 + 0x115);
      *(byte *)(puVar8 + 0x149) = *(byte *)(puVar8 + 0x149) | 1;
      if ((int)(uVar19 << 0x1d) < 0) {
        func_0x0ca00e68(puVar8,&UNK_0ca5da09);
        uVar19 = (uint)*(byte *)((int)puVar8 + 0x115);
      }
      if ((int)(uVar19 << 0x1e) < 0) {
        func_0x0ca00e68(puVar8,&UNK_0ca5d995);
      }
      *(byte *)((int)puVar8 + 0x115) = *(byte *)((int)puVar8 + 0x115) & 0xd8;
      puVar8[0x43] = 0;
      puVar8[0x44] = 0;
      *(undefined1 *)(puVar8 + 0x3e) = 0;
      puVar8[0x2c] = 0;
      func_0x0ca00540(puVar8,0x300);
      *(byte *)(puVar8 + 0x149) = *(byte *)(puVar8 + 0x149) & 0xfe;
      return;
    }
    if ((2 < (((uint)piVar9 & 0xffffffbf) - 1 & 0xffff)) && (piVar9 != (int *)0x8)) {
      return;
    }
  }
  if ((int)puVar8[0x35] < 0) {
    FUN_0c999204(puVar8);
  }
  iVar10 = func_0x0ca00b80();
  if (iVar10 == 0) {
    return;
  }
  if (*(ushort *)(puVar8 + 0x30) == 0) {
    return;
  }
  if (piVar9 == (int *)0x3f) {
    uVar19 = *(uint *)(iVar10 + 0x54);
    if (100 < (int)((uVar19 ^ (int)uVar19 >> 0x1f) - ((int)uVar19 >> 0x1f))) {
      if ((int)uVar19 < 0) {
        uVar19 = 0xffffff9c;
      }
      else {
        uVar19 = 100;
      }
      *(uint *)(iVar10 + 0x54) = uVar19;
    }
    *(uint *)(iVar10 + 0x3c) = *(int *)(iVar10 + 0x3c) + uVar19;
    *(int *)(iVar10 + 0x38) = *(int *)(iVar10 + 0x38) + *(int *)(iVar10 + 0x50);
    func_0x0ca00650(iVar10,unaff_r7 + 9);
    iVar11 = unaff_r7[9];
    iVar28 = unaff_r7[10];
    iVar18 = puVar8[7];
    iVar25 = puVar8[8];
    unaff_r7[9] = iVar11 - iVar18;
    unaff_r7[10] = iVar28 - iVar25;
    *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) | 1;
    bVar21 = *(byte *)((int)puVar8 + 0x115) & 0x20;
    if ((*(byte *)((int)puVar8 + 0x115) & 0x20) != 0) {
      return;
    }
    iVar11 = puVar8[0x41] - (iVar11 - iVar18);
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    if (iVar11 < 0xb) {
      iVar11 = puVar8[0x42] - (iVar28 - iVar25);
      if (iVar11 < 0) {
        iVar11 = -iVar11;
      }
      if (iVar11 < 0xb) {
        return;
      }
    }
    func_0x0ca00408(iVar10);
    iVar11 = puVar8[0x40];
    iVar18 = unaff_r7[10];
    if (iVar18 < iVar11) {
LAB_0c99e02c:
      *(byte *)(puVar8 + 0x45) = bVar21;
    }
    else if (iVar11 < iVar18) {
      bVar21 = 1;
      goto LAB_0c99e02c;
    }
    puVar8[0x2c] = iVar18 - iVar11;
    unaff_r7[0xc] = iVar18 - iVar11;
    bVar21 = *(byte *)(puVar8 + 0x149);
    unaff_r7[0xb] = 0;
    if ((int)((uint)bVar21 << 0x1d) < 0) {
      iVar11 = FUN_0c999c5c(puVar8,unaff_r7 + 0xb);
      if ((iVar11 != 0) && (iVar11 = FUN_0c982ee0(), iVar11 != 0)) {
        func_0x0ca01220(unaff_r7 + 0xd,iVar11,0xcc);
        iVar18 = puVar8[1];
        iVar11 = puVar8[1];
        while (iVar25 = iVar18, iVar25 != 0) {
          iVar11 = iVar25;
          iVar18 = *(int *)(iVar25 + 4);
        }
        iVar11 = FUN_0c98287c(iVar11,unaff_r7 + 0xd);
        if (iVar11 != 0) {
          for (iVar18 = puVar8[1]; iVar18 != 0; iVar18 = *(int *)(iVar18 + 4)) {
            if (iVar11 == iVar18) {
              *(byte *)((int)puVar8 + 0x115) = *(byte *)((int)puVar8 + 0x115) | 0x20;
              FUN_0c982e28();
LAB_0c99e7ee:
              if (-1 < (int)((uint)*(byte *)((int)puVar8 + 0x115) << 0x1f)) {
                return;
              }
              func_0x0ca010e8(puVar8,0xb,0);
              return;
            }
          }
        }
      }
    }
    else {
      iVar11 = FUN_0c999c5c(puVar8,unaff_r7 + 0xb);
      if ((iVar11 != 0) && (iVar11 = func_0x0ca00f78(), iVar11 != 0)) {
        func_0x0ca01220(unaff_r7 + 0xd,iVar11,0xcc);
        func_0x0ca000c0(puVar8,0x300);
        iVar11 = func_0x0ca00800(unaff_r7 + 0xd);
        func_0x0ca00540(puVar8,0x300);
        if (iVar11 != 0) {
          for (iVar18 = puVar8[1]; iVar18 != 0; iVar18 = *(int *)(iVar18 + 4)) {
            if (iVar11 == iVar18) {
              *(byte *)((int)puVar8 + 0x115) = *(byte *)((int)puVar8 + 0x115) | 0x20;
              func_0x0ca000c0(puVar8,0x300);
              goto LAB_0c99e7ee;
            }
          }
        }
      }
    }
    if ((*(byte *)((int)puVar8 + 0x115) & 1) == 0) {
      func_0x0ca010e8(puVar8,9);
      *(byte *)((int)puVar8 + 0x115) = *(byte *)((int)puVar8 + 0x115) | 1;
    }
    FUN_0c99d6b0(puVar8,unaff_r7 + 9);
    func_0x0ca010e8(puVar8,0xc,0);
    if ((int)((uint)*(byte *)((int)puVar8 + 0x115) << 0x1b) < 0) {
      FUN_0c982ec8();
      FUN_0c99d5c0(puVar8,unaff_r7[9],unaff_r7[10],iVar10);
      iVar10 = puVar8[0x41] - unaff_r7[9];
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 < 0xb) {
        iVar10 = puVar8[0x42] - unaff_r7[10];
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        if (iVar10 < 0xb) goto LAB_0c99e07a;
      }
      func_0x0ca00b50(0);
    }
LAB_0c99e07a:
    iVar10 = FUN_0c99c544(puVar8);
    if (-1 < (int)((uint)*(byte *)(puVar8 + 0x149) << 0x1e)) {
      return;
    }
    if (iVar10 == puVar8[0x14a]) {
      return;
    }
    puVar8[0x14a] = iVar10;
    if (-1 < (int)((uint)*(byte *)(puVar8 + 0x149) << 0x1d)) {
      return;
    }
    unaff_r7[0xd] = 0;
    unaff_r7[0xe] = 0;
    unaff_r7[0xf] = 0;
    FUN_0c9e0aac(unaff_r7 + 0xd);
    return;
  }
  if (piVar9 == (int *)0x43) {
    if ((int)((uint)*(byte *)(puVar8 + 0x149) << 0x1e) < 0) {
      *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) | 1;
    }
    func_0x0ca00650(iVar10,unaff_r7 + 9);
    return;
  }
  if (piVar9 == (int *)0x3e) {
    uVar19 = 0;
    iVar11 = puVar8[0x2f];
    do {
      uVar19 = uVar19 + 1;
      iVar18 = iVar11;
      if (-1 < (int)((uint)*(byte *)(iVar11 + 0x14) << 0x1f)) break;
      iVar11 = iVar11 + 0x18;
      iVar18 = puVar8[0x2f];
    } while (uVar19 != *(ushort *)(puVar8 + 0x30));
    iVar11 = func_0x0ca00e08(*(undefined4 *)(iVar18 + 0xc),0,8);
    unaff_r7[0xd] = iVar11;
    *(int *)(iVar10 + 0x38) = puVar8[7] + iVar11;
    iVar11 = func_0x0ca00e08(*(undefined4 *)(iVar18 + 0xc),0,9);
    unaff_r7[0xd] = iVar11;
    *(int *)(iVar10 + 0x3c) = puVar8[8] + iVar11;
    *(byte *)(puVar8 + 0x149) = *(byte *)(puVar8 + 0x149) | 4;
    uVar12 = FUN_0c99c544(puVar8);
    puVar8[0x14a] = uVar12;
    func_0x0ca00650(iVar10,unaff_r7 + 9);
    iVar10 = puVar8[8];
    unaff_r7[9] = unaff_r7[9] - puVar8[7];
    unaff_r7[10] = unaff_r7[10] - iVar10;
    *(byte *)(unaff_r4 + 0x18) = *(byte *)(unaff_r4 + 0x18) | 1;
  }
  else {
    if (piVar9 != (int *)0x1) {
      func_0x0ca00650(iVar10,unaff_r7 + 9);
      puVar16 = (ushort *)(unaff_r7[9] - puVar8[7]);
      iVar10 = puVar8[8];
      unaff_r7[9] = puVar16;
      iVar10 = unaff_r7[10] - iVar10;
      puVar20 = (undefined *)((int)piVar9 + -2);
      unaff_r7[10] = iVar10;
      uVar7 = 0xe21c;
      uVar2 = SUB42(unaff_r7,0);
      puVar17 = puVar16;
      iVar11 = iVar10;
      piVar24 = piVar9;
      puVar26 = unaff_r7;
      uVar5 = 0xe21c;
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
        *(undefined2 *)(iVar10 + 4) = uVar2;
        sVar3 = (short)((int)puVar8 >> 2);
        *(short *)(iVar10 + 4) = sVar3;
        *(short *)(iVar10 + 4) = sVar3;
        puVar16[0x9e] = (ushort)*(byte *)((int)piVar9 + 0x1f);
        *(short *)(iVar10 + 0xb8) = sVar3;
        iVar11 = iVar10 + 0x17c;
        puVar16[0x9e] = (ushort)*(byte *)((int)piVar9 + 0x1f);
        *(short *)(iVar10 + 0x180) = sVar3;
        puVar20 = (undefined *)((int)piVar9 + 0xce);
        *(short *)(iVar10 + 0x180) = sVar3;
        puVar8 = puVar8 + 0x22;
        *(short *)(iVar10 + 0x180) = sVar3;
        puVar16[0x9e] = (ushort)*(byte *)((int)piVar9 + 0x147);
        *(short *)(iVar10 + 0x180) = sVar3;
        puVar16[0x9e] = (ushort)*(byte *)((int)piVar9 + 0x323);
        *(short *)(iVar10 + 0x180) = sVar3;
        piVar24 = piVar9 + 0xff;
        puVar16[0x8e] = (ushort)*(byte *)((int)piVar9 + 0x41b);
        *(short *)(iVar10 + 0x180) = sVar3;
        *(short *)(iVar10 + 0x180) = sVar3 + 0x284;
        puVar17 = puVar16 + 0x2e;
        bVar21 = *(byte *)((int)piVar9 + 0x41b);
        puVar26 = (undefined4 *)((int)puVar8 >> 2);
        *(undefined2 *)(iVar10 + 0x180) = uVar4;
        *(uint *)((int)puVar8 + (int)puVar20) = (uint)bVar21;
        bVar21 = *(byte *)((int)piVar9 + 0x41b);
        *(undefined2 *)(iVar10 + 0x180) = uVar4;
        *(ushort *)(iVar11 * 2) = (ushort)bVar21;
        *(ushort *)(iVar11 + (int)puVar8) = (ushort)*(byte *)((int)puVar26 + 0x1f);
        uVar1 = *(undefined1 *)((int)puVar26 + 0x1f);
        puVar20[*(byte *)((int)piVar9 + 0x41b)] = *(byte *)((int)piVar9 + 0x41b);
        bVar21 = *(byte *)((int)piVar9 + 0x41b);
        puVar16[0x3e] = (ushort)bVar21;
        *(undefined2 *)(iVar10 + 0x180) = uVar4;
        *(undefined1 *)((int)puVar8 + (uint)bVar21) = uVar1;
        *(undefined *)(iVar11 * 2) = *(undefined *)((int)piVar9 + 0x41b);
        *(undefined1 *)((int)piVar24 + iVar11) = *(undefined1 *)((int)puVar26 + 0x1f);
        bVar21 = *(byte *)((int)piVar9 + 0x41b);
        puVar16[0x3e] = (ushort)bVar21;
        *(undefined2 *)(iVar10 + 0x180) = uVar4;
        *(byte *)((int)puVar26 + iVar11) = bVar21;
        *(undefined2 *)(iVar10 + 0x180) = uVar4;
        *(char *)((int)piVar24 + (int)puVar8) = (char)&stack0x000002c0;
        uVar4 = SUB42(puVar26,0);
        *(undefined2 *)(iVar10 + 0x180) = uVar4;
      case (undefined *)0x3c:
        puVar17[0x10] = (ushort)*(byte *)((int)piVar24 + 0x1f);
        uVar4 = SUB42(puVar26,0);
        *(undefined2 *)(iVar11 + 4) = uVar4;
        puVar17[0x10] = (ushort)*(byte *)((int)piVar24 + 0x1f);
        *(undefined2 *)(iVar11 + 4) = uVar4;
        *puVar17 = (ushort)*(byte *)((int)piVar24 + 0x1f);
        *(undefined2 *)(iVar11 + 4) = uVar4;
        *(undefined2 *)(iVar11 + 4) = uVar4;
        uVar4 = *(undefined2 *)((int)puVar17 + (int)puVar20);
        puVar26 = (undefined4 *)((int)puVar8 >> 2);
        uVar2 = SUB42(puVar26,0);
        *(undefined2 *)(iVar11 + 4) = uVar2;
        *(char *)((int)puVar17 + 9) = (char)uVar4;
        *(undefined2 *)(iVar11 + 4) = uVar2;
        *(undefined1 *)((int)piVar24 + 0xf) = 0;
        *(undefined *)((int)puVar26 + 0x12) = *(undefined *)((int)piVar24 + 0x1f);
        *(undefined1 *)((int)puVar26 + 0x15) = *(undefined1 *)((int)puVar26 + 0x1f);
        bVar21 = *(byte *)((int)piVar24 + 0x1f);
        puVar17[0x10] = (ushort)bVar21;
        *(undefined2 *)(iVar11 + 4) = uVar2;
        *(byte *)(iVar11 + 0x16) = bVar21;
        *(undefined1 *)((int)piVar24 + 0x17) = *(undefined1 *)((int)puVar26 + 0x1f);
        uVar1 = *(undefined1 *)((int)puVar26 + 0x1f);
        puVar20[0x18] = *(undefined *)((int)piVar24 + 0x1f);
        puVar17[0x10] = (ushort)*(byte *)((int)piVar24 + 0x1f);
        *(undefined2 *)(iVar11 + 4) = uVar2;
        puVar20[0x18] = uVar1;
        uVar1 = *(undefined *)((int)piVar24 + 0x1f);
        *(undefined2 *)(iVar11 + 4) = uVar2;
        puVar20[0x1b] = uVar1;
        *(undefined *)((int)piVar24 + 0x1e) = *(undefined *)((int)piVar24 + 0x1f);
        *(undefined2 *)(iVar11 + 4) = uVar2;
        puVar17[0x10] = (ushort)*(byte *)((int)piVar24 + 0x1f);
        *(undefined2 *)(iVar11 + 4) = uVar2;
        puVar17[0x10] = (ushort)*(byte *)((int)piVar24 + 0x1f);
        *(undefined2 *)(iVar11 + 4) = uVar2;
        puVar17[0x10] = (ushort)*(byte *)((int)piVar24 + 0x1f);
        *(undefined2 *)(iVar11 + 4) = uVar2;
        *(undefined2 *)(iVar11 + 4) = uVar2;
        puVar17[0x10] = (ushort)*(byte *)((int)piVar24 + 0x1f);
        *(undefined2 *)(iVar11 + 4) = uVar2;
        bVar21 = *(byte *)((int)piVar24 + 0x1f);
        uVar19 = (uint)puVar8 >> 10;
        uVar4 = (undefined2)uVar19;
        *(undefined2 *)(iVar11 + 4) = uVar4;
        puVar17[0x14] = (ushort)bVar21;
        bVar21 = *(byte *)(uVar19 + 0x1f);
        *(ushort *)(piVar24 + 0xb) = (ushort)*(byte *)((int)piVar24 + 0x1f);
        *puVar17 = (ushort)*(byte *)((int)piVar24 + 0x1f);
        *(undefined2 *)(iVar11 + 4) = uVar4;
        puVar17[0x17] = (ushort)bVar21;
        *(ushort *)(*(byte *)(uVar19 + 0x1f) + 0x30) = (ushort)*(byte *)((int)piVar24 + 0x1f);
        *(ushort *)(*(byte *)((int)piVar24 + 0x1f) + 0x32) = (ushort)*(byte *)(uVar19 + 0x1f);
        bVar21 = *(byte *)(uVar19 + 0x1f);
        *(ushort *)(iVar11 + 0x32) = (ushort)bVar21;
        *(undefined2 *)(iVar11 + 4) = uVar4;
        *(ushort *)(bVar21 + 0x34) = (ushort)bVar21;
        *(ushort *)(piVar24 + 0xd) = (ushort)*(byte *)((int)piVar24 + 0x1f);
        *(ushort *)(*(byte *)((int)piVar24 + 0x1f) + 0x36) = (ushort)*(byte *)(uVar19 + 0x1f);
        bVar21 = *(byte *)((int)piVar24 + 0x1f);
        *(undefined2 *)(iVar11 + 4) = uVar4;
        *(ushort *)((int)puVar8 * 0x40000 + 0x38) = (ushort)bVar21;
        bVar21 = *(byte *)(uVar19 + 0x1f);
        puVar17[0x1d] = (ushort)bVar21;
        puVar17[0x10] = 0;
        *(undefined2 *)(iVar11 + 4) = uVar4;
        *(ushort *)(bVar21 + 0x3c) = (ushort)bVar21;
        *(undefined2 *)(iVar11 + 4) = uVar4;
        *(undefined2 *)(iVar11 + 4) = uVar4;
        *(undefined2 *)(iVar11 + 4) = 0;
        puVar17[0x10] = 0;
        *(undefined2 *)(iVar11 + 4) = 0;
        uVar4 = (undefined2)((uint)puVar8 >> 2);
        *(undefined2 *)(iVar11 + 4) = uVar4;
        *(undefined2 *)(iVar11 + 4) = uVar4;
        *(undefined2 *)(iVar11 + 4) = uVar4;
        uVar4 = (undefined2)((int)puVar8 >> 10);
        *(undefined2 *)(iVar11 + 4) = uVar4;
        *(undefined2 *)(in_stack_00000120 + 4) = uVar4;
        iVar10 = in_stack_00000120;
        puVar20 = in_stack_00000090;
      case (undefined *)0x3d:
        *(short *)(iVar10 + 4) = (short)puVar26;
        piVar9 = (int *)&UNK_0ca5e368;
      case (undefined *)0x0:
        bVar21 = *(byte *)((int)puVar26 + 0x1f);
        *(undefined4 *)(uint)bVar21 = puVar20;
        ((undefined4 *)(uint)bVar21)[1] = puVar8;
        piVar24 = (int *)(uint)*(byte *)((int)puVar26 + 0x1f);
        *piVar24 = iVar10;
        piVar24[1] = (int)puVar20;
        piVar24[2] = (int)puVar8;
        piVar24[3] = (int)piVar9;
        piVar24[4] = (int)puVar26;
        piVar24 = piVar24 + 5;
        bVar21 = *(byte *)((int)piVar9 + 0x1f);
        break;
      case (undefined *)0x3e:
        *(undefined2 *)(iVar10 + 4) = uVar2;
        puVar16 = (ushort *)(uint)*(byte *)((int)piVar9 + 0x1f);
      case (undefined *)0x1:
        puVar16[0x10] = 0xe21c;
        *(undefined2 *)(iVar10 + 4) = uVar2;
        uVar5 = (ushort)(0xc99e21c >> ((uint)piVar9 & 0x1f)) |
                (ushort)(0xc99e21c << 0x20 - ((uint)piVar9 & 0x1f));
      case (undefined *)0x40:
        uVar7 = uVar5;
        *(undefined2 *)(iVar10 + 4) = uVar2;
        unaff_r7 = (undefined4 *)&UNK_0ca5e730;
      case (undefined *)0x3f:
        *(ushort *)(uint)*(byte *)((int)piVar9 + 0x1f) = uVar7;
        uVar4 = SUB42(unaff_r7,0);
        *(undefined2 *)(iVar10 + 4) = uVar4;
        uVar7 = (ushort)&stack0x00000040;
        *(undefined2 *)(iVar10 + 4) = uVar4;
        *(undefined2 *)(iVar10 + 4) = uVar4;
        puVar16 = (ushort *)(uint)*(byte *)((int)piVar9 + 0x1f);
      case (undefined *)0x6:
        *puVar16 = uVar7;
        *(short *)(iVar10 + 4) = (short)unaff_r7;
        *(ushort *)(*(byte *)((int)piVar9 + 0x1f) + 0x20) = uVar7;
        *(short *)(iVar10 + 4) = (short)unaff_r7;
        *(undefined2 *)(iVar10 + 4) = 0;
        uVar6 = (ushort)((uint)puVar8 >> 0x10);
        uVar5 = uVar6 >> 2;
        *(ushort *)(iVar10 + 4) = uVar5;
        *(short *)(in_stack_0000005c._3_1_ + 0x20) = (short)&stack0x00000330;
        *(ushort *)(iVar10 + 4) = uVar5;
        *(ushort *)(uint)in_stack_0000005c._3_1_ = uVar7;
        uVar6 = uVar6 >> 2;
        *(ushort *)(iVar10 + 4) = uVar6;
        *(short *)(in_stack_0000005c._3_1_ + 0x20) = (short)&stack0x00000330;
        *(ushort *)(iVar10 + 4) = uVar6;
        *(ushort *)(uint)in_stack_0000005c._3_1_ = uVar7;
        *(ushort *)(iVar10 + 4) = uVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      default:
        return;
      }
code_r0x0ca5dff8:
      puVar17[0x10] = (ushort)bVar21;
      *(short *)(iVar10 + 4) = (short)puVar26;
      *(short *)(iVar10 + 4) = (short)puVar26;
      *puVar8 = puVar20;
      puVar8[1] = piVar24;
      puVar8[2] = puVar8;
      puVar8[3] = piVar9;
      puVar8[4] = puVar26;
      bVar21 = *(byte *)((int)puVar26 + 0x1f);
      *piVar9 = iVar10;
      piVar9[1] = (int)puVar20;
      piVar9[2] = (uint)bVar21;
      piVar9[3] = (int)piVar9;
      *puVar26 = puVar8;
      puVar26[1] = puVar20;
      puVar26[2] = piVar9;
      puVar16 = puVar17;
      do {
        *(short *)(iVar10 + 4) = (short)*(undefined4 *)(*(byte *)((int)piVar9 + 0x1f) + 0x10);
        piVar9 = *(int **)(puVar16 + 2);
        puVar17 = puVar16 + 8;
        *(short *)(iVar10 + 4) = (short)*(undefined4 *)(puVar16 + 6);
        iVar11 = *piVar9;
        iVar18 = piVar9[1];
        sVar3 = (short)iVar18;
        *(short *)(iVar10 + 4) = sVar3;
        iVar10 = *(int *)(iVar11 + 4);
        puVar16[0x18] = (ushort)*(byte *)(iVar11 + 0x2f);
        *(short *)(iVar10 + 4) = sVar3;
        iVar10 = **(int **)(iVar11 + 0x14);
        puVar16[0x18] = (ushort)*(undefined4 *)(*(int **)(iVar11 + 0x14))[2];
        *(short *)(iVar10 + 4) = sVar3 + 8;
        *puVar17 = (ushort)*(byte *)(*(int *)(iVar18 + 0xc) + 0x1f);
        *(short *)(iVar10 + 4) = sVar3 + 0x10;
        iVar10 = *(int *)(iVar18 + 0x18);
        puVar26 = *(undefined4 **)(iVar18 + 0x20);
        puVar20 = (undefined *)*puVar26;
        puVar8 = (undefined4 *)puVar26[2];
        piVar9 = (int *)puVar26[3];
        puVar26 = (undefined4 *)puVar26[4];
        if (piVar9 != (int *)0x0) {
          uVar4 = SUB42(puVar26,0);
          if (puVar26 == (undefined4 *)0x0) {
            coprocessor_store(0xf,in_cr7,bRam0000001f - 0x3c0);
            puVar16[0x18] = 0;
            *(undefined2 *)(iVar10 + 4) = uVar4;
            coprocessor_store(0xf,in_cr7,unaff_r7 + -0xe7);
            *(undefined2 *)(iVar10 + 4) = uVar4;
            coprocessor_storelong(0xf,in_cr7,&stack0x00000680);
            coprocessor_movefromRt(0xf,4,7,in_cr12,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          bVar21 = *(byte *)((int)piVar9 + 0x1f);
          piVar24 = (int *)&stack0x000002c0;
          *(undefined2 *)(iVar10 + 4) = uVar4;
          if (puVar26 != (undefined4 *)0x0) goto code_r0x0ca5dff8;
        }
        puVar16 = puVar17;
        if (piVar9 == (int *)0x0) {
          *(short *)(iVar10 + 4) = (short)((int)puVar8 >> 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      } while( true );
    }
    *(byte *)(puVar8 + 0x149) = *(byte *)(puVar8 + 0x149) & 0xfb;
    func_0x0ca00650(iVar10,unaff_r7 + 9);
    iVar10 = puVar8[8];
    unaff_r7[9] = unaff_r7[9] - puVar8[7];
    unaff_r7[10] = unaff_r7[10] - iVar10;
  }
  puVar26 = unaff_r7 + 9;
  if (-1 < (int)((uint)*(byte *)(puVar8 + 0x149) << 0x1f)) {
    uVar19 = (uint)*(byte *)((int)puVar8 + 0x115);
    *(byte *)(puVar8 + 0x149) = *(byte *)(puVar8 + 0x149) | 1;
    if ((int)(uVar19 << 0x1d) < 0) {
      func_0x0ca00e68(puVar8,&UNK_0ca5da09);
      uVar19 = (uint)*(byte *)((int)puVar8 + 0x115);
    }
    if ((int)(uVar19 << 0x1e) < 0) {
      func_0x0ca00e68(puVar8,&UNK_0ca5d995);
    }
    *(byte *)((int)puVar8 + 0x115) = *(byte *)((int)puVar8 + 0x115) & 0xd8;
    puVar8[0x43] = 0;
    puVar8[0x44] = 0;
    *(undefined1 *)(puVar8 + 0x3e) = 0;
    puVar8[0x2c] = 0;
    func_0x0ca00540(puVar8,0x300);
    *(byte *)(puVar8 + 0x149) = *(byte *)(puVar8 + 0x149) & 0xfe;
  }
  uVar12 = func_0x0ca00e08(puVar8,0,0x14);
  unaff_r7[0xd] = uVar12;
  uVar19 = (uint)*(ushort *)(puVar8 + 0x30);
  iVar10 = unaff_r7[10] + puVar8[8];
  if (uVar19 == 0) {
    uVar27 = 0xffffffff;
    iVar11 = puVar8[0x2f];
LAB_0c99e3dc:
    uVar22 = uVar27 & ~((int)uVar27 >> 0x1f);
  }
  else {
    uVar22 = 0;
    uVar27 = 0xffffffff;
    unaff_r7[5] = 0xffffffff;
    unaff_r7[6] = uVar12;
    iVar11 = puVar8[0x2f];
    unaff_r7[4] = puVar26;
    do {
      iVar18 = iVar11 + uVar22 * 0x18;
      bVar21 = *(byte *)(iVar18 + 0x14);
      uVar14 = bVar21 & 1;
      if ((bVar21 & 1) == 0) {
        iVar11 = *(int *)(iVar18 + 0xc);
        iVar25 = *(int *)(iVar11 + 0x20);
        iVar18 = *(int *)(iVar11 + 0x28);
        unaff_r7[7] = uVar14;
        iVar11 = func_0x0ca00e08(iVar11,uVar14,0x18);
        unaff_r7[0xd] = iVar11;
        iVar25 = iVar25 - iVar11;
        iVar11 = func_0x0ca00e08(*(undefined4 *)(puVar8[0x2f] + uVar22 * 0x18 + 0xc),unaff_r7[7],
                                 0x19);
        unaff_r7[0xd] = iVar11;
        iVar18 = iVar18 + iVar11;
        if (((int)uVar27 < 0) && (iVar10 < iVar18)) {
          uVar27 = uVar22;
        }
        iVar11 = puVar8[0x2f];
        if (iVar25 < iVar10) {
          unaff_r7[5] = uVar22;
LAB_0c99defc:
          if (iVar10 <= iVar18 + unaff_r7[6]) {
            puVar26 = (undefined4 *)unaff_r7[4];
            goto LAB_0c99df08;
          }
        }
        else if (iVar10 == iVar25) goto LAB_0c99defc;
        uVar19 = (uint)*(ushort *)(puVar8 + 0x30);
      }
      uVar22 = uVar22 + 1;
    } while ((int)uVar22 < (int)uVar19);
    puVar26 = (undefined4 *)unaff_r7[4];
    uVar22 = unaff_r7[5];
    if ((int)uVar22 < 0) goto LAB_0c99e3dc;
  }
LAB_0c99df08:
  *(char *)(puVar8 + 0x3e) = (char)uVar22;
  iVar11 = iVar11 + uVar22 * 0x18;
  uVar7 = *(ushort *)(iVar11 + 0x10);
  if (2 < uVar7) {
    iVar18 = func_0x0ca00e08(*(undefined4 *)(iVar11 + 0xc),0,2);
    iVar25 = iVar18 * (uint)uVar7;
    iVar10 = iVar25 >> 8;
    unaff_r7[0xd] = iVar18;
    if (iVar10 != 0) {
      iVar28 = unaff_r7[10];
      uVar12 = func_0x0ca002b8(*(undefined4 *)(iVar11 + 0xc));
      iVar18 = func_0x0ca00e08(uVar12,0,0x10);
      unaff_r7[0xd] = iVar18;
      iVar11 = func_0x0ca00e08(*(undefined4 *)(iVar11 + 0xc),0,9);
      iVar28 = iVar28 - (iVar18 + iVar11);
      unaff_r7[0xd] = iVar11;
      uVar12 = FUN_0c67e758(iVar28 * 0x100,iVar28 >> 0x18,iVar10,iVar25 >> 0x1f);
      goto LAB_0c99df6a;
    }
  }
  uVar12 = 0x80;
LAB_0c99df6a:
  uVar13 = *puVar26;
  uVar15 = puVar26[1];
  uVar23 = unaff_r7[10];
  puVar8[0x3f] = uVar12;
  puVar8[0x40] = uVar23;
  puVar8[0x41] = uVar13;
  puVar8[0x42] = uVar15;
  *(byte *)((int)puVar8 + 0x115) = *(byte *)((int)puVar8 + 0x115) & 0xde;
  func_0x0ca00540(puVar8,0x300);
  return;
}


