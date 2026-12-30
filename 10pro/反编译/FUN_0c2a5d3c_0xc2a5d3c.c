// FUN_0c2a5d3c @ 0xc2a5d3c  (thumb)

int FUN_0c2a5d3c(void)

{
  byte *pbVar1;
  longlong lVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  short sVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  byte *pbVar13;
  uint uVar14;
  undefined *puVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int *unaff_r4;
  int *unaff_r5;
  int iVar18;
  uint unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  int iVar19;
  undefined4 unaff_r10;
  int unaff_r11;
  int iVar20;
  int iVar21;
  bool bVar22;
  
  *(undefined4 *)(unaff_r7 + 4) = unaff_r8;
  iVar5 = FUN_0c280dfc();
  *(int **)(unaff_r7 + 0x10) = unaff_r5;
  iVar18 = *unaff_r5;
  unaff_r4[0x41] = iVar5;
  if (iVar18 == 0) {
    sVar3 = *(short *)(*(int *)(unaff_r7 + 8) + 0x114);
    sVar9 = sVar3 + 4;
    sVar3 = sVar3 + 4;
    func_0x0c4c8980(unaff_r4 + 0x43,0,0x20);
    iVar5 = *(int *)(unaff_r7 + 4);
    unaff_r4[0x42] = iVar5;
    iVar5 = FUN_0c280dfc(iVar5,8,0,sVar3);
    iVar18 = *(int *)(unaff_r7 + 0x44);
    unaff_r4[0x45] = iVar5;
    if (iVar18 == 0) {
      iVar5 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 4),8,0,sVar3);
      iVar18 = *(int *)(unaff_r7 + 0x44);
      unaff_r4[0x46] = iVar5;
      if (iVar18 != 0) {
LAB_0c2a6060:
        iVar5 = unaff_r4[0x42];
        if (iVar5 == 0) {
          **(int **)(unaff_r7 + 0x10) = iVar18;
          goto LAB_0c2a5808;
        }
        goto LAB_0c2a5da0;
      }
      iVar5 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 4),8,0,sVar3);
      iVar18 = *(int *)(unaff_r7 + 0x44);
      unaff_r4[0x47] = iVar5;
      if (iVar18 != 0) goto LAB_0c2a6060;
      iVar5 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 4),1,0,sVar3);
      iVar18 = *(int *)(unaff_r7 + 0x44);
      unaff_r4[0x48] = iVar5;
      if (iVar18 != 0) {
LAB_0c2a612a:
        iVar5 = unaff_r4[0x42];
        if (iVar5 == 0) {
          **(int **)(unaff_r7 + 0x10) = iVar18;
          goto LAB_0c2a5808;
        }
        goto LAB_0c2a5da0;
      }
      iVar5 = FUN_0c280dfc(*(undefined4 *)(unaff_r7 + 4),2,0);
      iVar18 = *(int *)(unaff_r7 + 0x44);
      unaff_r4[0x49] = iVar5;
      if (iVar18 != 0) goto LAB_0c2a612a;
      puVar11 = *(undefined4 **)(unaff_r7 + 0x10);
      *(undefined2 *)((int)unaff_r4 + 0x10e) = 0;
      *puVar11 = 0;
      *(short *)(unaff_r4 + 0x43) = sVar9;
    }
    else {
      iVar5 = unaff_r4[0x42];
      if (iVar5 == 0) {
        **(int **)(unaff_r7 + 0x10) = iVar18;
        goto LAB_0c2a5808;
      }
LAB_0c2a5da0:
      FUN_0c2812cc(iVar5,unaff_r4[0x49]);
      unaff_r4[0x49] = 0;
      FUN_0c2812cc(iVar5,unaff_r4[0x48]);
      unaff_r4[0x48] = 0;
      FUN_0c2812cc(iVar5,unaff_r4[0x46]);
      unaff_r4[0x46] = 0;
      FUN_0c2812cc(iVar5,unaff_r4[0x45]);
      unaff_r4[0x45] = 0;
      FUN_0c2812cc(iVar5,unaff_r4[0x47]);
      piVar8 = *(int **)(unaff_r7 + 0x10);
      unaff_r4[0x42] = 0;
      unaff_r4[0x43] = 0;
      unaff_r4[0x47] = 0;
      unaff_r4[0x44] = 0;
      iVar5 = *(int *)(unaff_r7 + 0x44);
      *piVar8 = iVar5;
      if (iVar5 != 0) goto LAB_0c2a5808;
    }
    *(short *)(unaff_r4 + 0x44) = sVar9;
    *(int **)(unaff_r7 + 0x10) = unaff_r4 + 0x2d;
    func_0x0c4c8db0(unaff_r4 + 0x2d,0x2ccfc628,0x44);
    puVar15 = *(undefined **)(*(int *)(*(int *)(*(int *)(unaff_r7 + 8) + 0x60) + 4) + 0xa4);
    if (puVar15 == (undefined *)0x0) {
      puVar15 = &UNK_0c362da1;
    }
    *(undefined **)(*(int *)(unaff_r7 + 8) + 0x2c4) = puVar15;
    iVar18 = unaff_r4[0x4b];
    *(int *)(unaff_r7 + 8) = *unaff_r4;
    iVar5 = FUN_0c2a02cc(iVar18);
    if (iVar5 != 0) {
      return iVar5;
    }
    uVar16 = *(undefined4 *)(unaff_r7 + 0xc);
    *(undefined4 *)(iVar18 + 0x1e4) = 0;
    *(undefined4 *)(iVar18 + 0x1e8) = 0;
    *(char *)(iVar18 + 0x235) = (char)uVar16;
    *(undefined4 *)(iVar18 + 0x1e0) = 0x40;
    *(undefined4 *)(iVar18 + 0x238) = 0x4000;
    *(undefined4 *)(iVar18 + 0xdc) = 0;
    *(undefined4 *)(iVar18 + 0xe0) = 0;
    iVar5 = *(int *)(unaff_r7 + 8);
    *(undefined4 *)(iVar18 + 0x1b0) = 0;
    *(undefined4 *)(iVar18 + 0x10) = 0;
    *(undefined1 *)(iVar18 + 0x1ec) = 0;
    *(undefined4 *)(iVar18 + 0xe4) = 0;
    *(undefined2 *)(iVar18 + 0x100) = 0;
    *(undefined4 *)(iVar18 + 0x108) = 0;
    *(undefined4 *)(iVar18 + 0x104) = 0x10000;
    uVar17 = *(undefined4 *)(iVar5 + 0x2ac);
    uVar16 = *(undefined4 *)(iVar5 + 0x2b0);
    *(undefined4 *)(iVar18 + 0x1c8) = 0;
    *(undefined4 *)(iVar18 + 0x1cc) = 0;
    *(undefined4 *)(iVar18 + 0x1c0) = uVar16;
    *(undefined4 *)(iVar18 + 0x1c4) = uVar17;
    *(undefined4 *)(iVar18 + 0x1d0) = 0;
    *(undefined4 *)(iVar18 + 0x1d4) = 0;
    if (*(int *)(iVar5 + 0x2ac) == 0) {
      unaff_r4[0x4c] = 0;
    }
    else {
      *(undefined4 *)(iVar18 + 0x16c) = 0;
      *(undefined4 *)(iVar18 + 0x170) = uVar17;
      *(undefined4 *)(iVar18 + 0x168) = uVar16;
      *(undefined4 *)(iVar18 + 0x164) = 1;
      iVar5 = (**(code **)(iVar5 + 0x2c4))(iVar18);
      unaff_r4[0x4c] = iVar5;
      if (iVar5 != 0) {
        return iVar5;
      }
    }
    unaff_r4[0x1f] = *(int *)(iVar18 + 400);
    unaff_r4[0x22] = *(int *)(iVar18 + 0x19c);
    unaff_r4[0x25] = *(int *)(iVar18 + 0x1a8);
    unaff_r4[0x26] = *(int *)(iVar18 + 0x1ac);
    iVar5 = *(int *)(iVar18 + 0x1c4);
    unaff_r4[0x27] = *(int *)(iVar18 + 0x1c0);
    unaff_r4[0x28] = iVar5;
    iVar5 = *(int *)(iVar18 + 0x1cc);
    unaff_r4[0x29] = *(int *)(iVar18 + 0x1c8);
    unaff_r4[0x2a] = iVar5;
    iVar5 = *(int *)(iVar18 + 0x1d4);
    unaff_r4[0x2b] = *(int *)(iVar18 + 0x1d0);
    unaff_r4[0x2c] = iVar5;
    iVar5 = unaff_r4[0x4d];
    if (iVar5 < 0) goto LAB_0c2a591e;
  }
  else {
LAB_0c2a5808:
    uVar16 = *(undefined4 *)(*unaff_r4 + 100);
    iVar5 = unaff_r4[0x4b];
    if (iVar5 != 0) {
      uVar10 = *(undefined4 *)(iVar5 + 8);
      uVar17 = *(undefined4 *)(iVar5 + 0x18);
      *(undefined4 *)(iVar5 + 0x1bc) = 0;
      *(undefined4 *)(unaff_r7 + 8) = uVar10;
      *(int *)(unaff_r7 + 4) = iVar5;
      FUN_0c2812cc(uVar10,uVar17);
      iVar5 = *(int *)(unaff_r7 + 4);
      uVar17 = *(undefined4 *)(unaff_r7 + 8);
      *(undefined4 *)(iVar5 + 0x14) = 0;
      *(undefined4 *)(iVar5 + 0x18) = 0;
      FUN_0c2812cc(uVar17,*(undefined4 *)(iVar5 + 0x1b8));
      iVar5 = *(int *)(unaff_r7 + 4);
      uVar17 = *(undefined4 *)(unaff_r7 + 8);
      *(undefined4 *)(iVar5 + 0x1b4) = 0;
      *(undefined4 *)(iVar5 + 0x1b8) = 0;
      *(undefined4 *)(iVar5 + 0x1b0) = 0;
      FUN_0c2812cc(uVar17,*(undefined4 *)(iVar5 + 0x18c));
      puVar11 = *(undefined4 **)(unaff_r7 + 4);
      uVar17 = *(undefined4 *)(unaff_r7 + 8);
      puVar11[0x62] = 0;
      puVar11[99] = 0;
      *puVar11 = 0;
      puVar11[1] = 0;
      FUN_0c2812cc(uVar17,puVar11);
      unaff_r4[0x4b] = 0;
    }
    FUN_0c2812cc(uVar16,unaff_r4[0x3f]);
    unaff_r4[0x3e] = 0;
    unaff_r4[0x3f] = 0;
    FUN_0c2812cc(uVar16,unaff_r4[0x41]);
    iVar5 = unaff_r4[0x42];
    unaff_r4[0x41] = 0;
    *(undefined2 *)(unaff_r4 + 0x40) = 0;
    if (iVar5 != 0) {
      iVar18 = unaff_r4[0x49];
      *(int *)(unaff_r7 + 8) = iVar5;
      FUN_0c2812cc(iVar5,iVar18);
      uVar17 = *(undefined4 *)(unaff_r7 + 8);
      unaff_r4[0x49] = 0;
      FUN_0c2812cc(uVar17,unaff_r4[0x48]);
      uVar17 = *(undefined4 *)(unaff_r7 + 8);
      unaff_r4[0x48] = 0;
      FUN_0c2812cc(uVar17,unaff_r4[0x46]);
      uVar17 = *(undefined4 *)(unaff_r7 + 8);
      unaff_r4[0x46] = 0;
      FUN_0c2812cc(uVar17,unaff_r4[0x45]);
      uVar17 = *(undefined4 *)(unaff_r7 + 8);
      unaff_r4[0x45] = 0;
      FUN_0c2812cc(uVar17,unaff_r4[0x47]);
      unaff_r4[0x42] = 0;
      unaff_r4[0x43] = 0;
      unaff_r4[0x47] = 0;
      unaff_r4[0x44] = 0;
    }
    FUN_0c2812cc(uVar16,unaff_r4[0x21]);
    unaff_r4[0x21] = 0;
    FUN_0c2812cc(uVar16,unaff_r4[0x24]);
    piVar8 = *(int **)(unaff_r7 + 0x10);
    unaff_r4[0x1f] = 0;
    unaff_r4[0x20] = 0;
    unaff_r4[0x22] = 0;
    unaff_r4[0x23] = 0;
    unaff_r4[0x25] = 0;
    unaff_r4[0x26] = 0;
    unaff_r4[0x4c] = -1;
    unaff_r4[0x4d] = -1;
    iVar5 = *piVar8;
    unaff_r4[0x24] = 0;
    if (iVar5 != 0) {
      return iVar5;
    }
    *(int **)(unaff_r7 + 0x10) = unaff_r4 + 0x2d;
LAB_0c2a591e:
    if ((short)unaff_r4[0x44] != 0) {
      uVar6 = 0;
      do {
        *(undefined4 *)(unaff_r4[0x45] + uVar6 * 8) = 0;
        *(undefined4 *)(unaff_r4[0x45] + uVar6 * 8 + 4) = 0;
        *(undefined4 *)(unaff_r4[0x46] + uVar6 * 8) = 0;
        *(undefined4 *)(unaff_r4[0x46] + uVar6 * 8 + 4) = 0;
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(unaff_r4 + 0x44));
    }
    if ((short)unaff_r4[0x40] != 0) {
      uVar6 = 0;
      do {
        *(undefined4 *)(unaff_r4[0x41] + uVar6 * 4) = 0;
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(ushort *)(unaff_r4 + 0x40));
    }
    func_0x0c4c8db0(*(undefined4 *)(unaff_r7 + 0x10),0x2ccfc628,0x44);
    iVar5 = FUN_0c2a0500();
  }
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = unaff_r4[0x4b];
  if (iVar5 == 0) {
    return 0x99;
  }
  uVar6 = unaff_r6 & 0xf0000;
  if ((*(int *)(*(int *)(unaff_r7 + 0x1c) + 0x40) == 0x28) && (uVar6 != 0x20000)) {
    if ((unaff_r6 & 0x70000) == 0) {
      *(undefined4 *)(unaff_r7 + 8) = 1;
    }
    else {
      if ((unaff_r6 & 0x40000) != 0) {
        iVar18 = *(int *)(unaff_r7 + 0x1c);
        *(undefined1 *)(iVar5 + 0x266) = 1;
        iVar18 = *(int *)(iVar18 + 0x40);
        *(undefined4 *)(unaff_r7 + 4) = 1;
        if (iVar18 != 0x28) {
          *(undefined4 *)(unaff_r7 + 8) = 0;
          goto LAB_0c2a54ca;
        }
        *(undefined4 *)(unaff_r7 + 0x10) = 0;
        *(undefined4 *)(unaff_r7 + 8) = 0;
        goto LAB_0c2a54d4;
      }
      *(undefined4 *)(unaff_r7 + 8) = 0;
    }
    iVar18 = *(int *)(unaff_r7 + 0x1c);
    *(undefined1 *)(iVar5 + 0x266) = 0;
    if (*(int *)(iVar18 + 0x40) == 0x28) {
      *(undefined4 *)(unaff_r7 + 0x10) = 0;
      *(undefined4 *)(unaff_r7 + 4) = 1;
    }
    else {
      *(undefined4 *)(unaff_r7 + 4) = 1;
LAB_0c2a54ca:
      iVar18 = uVar6 - 0x20000;
      if (iVar18 != 0) {
        iVar18 = 1;
      }
      *(int *)(unaff_r7 + 0x10) = iVar18;
    }
  }
  else {
    *(undefined1 *)(iVar5 + 0x266) = 0;
    if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 0x40) != 0x28) {
      *(undefined4 *)(unaff_r7 + 4) = 0;
      *(undefined4 *)(unaff_r7 + 8) = 0;
      goto LAB_0c2a54ca;
    }
    iVar18 = uVar6 - 0x20000;
    if (iVar18 != 0) {
      iVar18 = 1;
    }
    *(int *)(unaff_r7 + 0x10) = iVar18;
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r7 + 8) = 0;
  }
LAB_0c2a54d4:
  iVar18 = FUN_0c2a02cc(iVar5);
  if (iVar18 != 0) {
    return iVar18;
  }
  uVar6 = (uint)*(byte *)(iVar5 + 0x264);
  if (*(int *)(*(int *)(unaff_r7 + 0x1c) + 0x40) == 0x28) {
    if ((uint)*(byte *)(iVar5 + 0x265) == *(uint *)(unaff_r7 + 4)) {
      if (*(uint *)(unaff_r7 + 8) != (uint)*(byte *)(iVar5 + 0x26a)) goto LAB_0c2a5f2e;
      goto LAB_0c2a54f4;
    }
    uVar14 = *(uint *)(unaff_r7 + 8);
    *(char *)(iVar5 + 0x265) = (char)*(uint *)(unaff_r7 + 4);
    if (uVar14 != *(byte *)(iVar5 + 0x26a)) {
LAB_0c2a5f2e:
      *(char *)(iVar5 + 0x26a) = (char)*(undefined4 *)(unaff_r7 + 8);
      if (uVar6 == *(uint *)(unaff_r7 + 0x10)) goto LAB_0c2a5500;
      goto LAB_0c2a54fa;
    }
    if (uVar6 != *(uint *)(unaff_r7 + 0x10)) goto LAB_0c2a54fa;
LAB_0c2a5500:
    iVar18 = FUN_0c2a0500();
    if (iVar18 != 0) {
      return iVar18;
    }
  }
  else {
LAB_0c2a54f4:
    if (uVar6 != *(uint *)(unaff_r7 + 0x10)) {
LAB_0c2a54fa:
      *(char *)(iVar5 + 0x264) = (char)*(undefined4 *)(unaff_r7 + 0x10);
      goto LAB_0c2a5500;
    }
  }
  uVar6 = unaff_r6 | (*(byte *)(iVar5 + 0x154) & 1) << 1;
  if ((int)((uint)*(byte *)(iVar5 + 0x154) << 0x1e) < 0) {
    func_0x0c4c8db0(iVar5 + 0x120,0x2ccfc628,0x44);
  }
  *(byte *)(iVar5 + 0x235) = (byte)uVar6 >> 7;
  *(int *)(unaff_r7 + 0x108) = iVar5;
  *(undefined4 *)(unaff_r7 + 0x10c) = *(undefined4 *)(iVar5 + 0x18c);
  uVar16 = **(undefined4 **)(unaff_r11 + 0x9c);
  FUN_0c27dc44(uVar16);
  *(undefined4 *)(unaff_r7 + 0x84) = *(undefined4 *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r11 + 0x48) = 0x6f75746c;
  *(undefined4 *)(unaff_r11 + 0x7c) = 0;
  *(undefined4 *)(unaff_r11 + 0x80) = 0;
  *(undefined4 *)(unaff_r7 + 0x78) = uVar16;
  *(uint *)(unaff_r7 + 0x7c) = uVar6;
  *(int **)(unaff_r7 + 0x70) = unaff_r4;
  *(int *)(unaff_r7 + 0x74) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x138) = 0;
  *(undefined4 *)(unaff_r7 + 0x13c) = 0;
  *(undefined4 *)(unaff_r7 + 0x6c) = unaff_r10;
  iVar18 = FUN_0c2a1928();
  iVar5 = iVar18;
  if (iVar18 != 0) goto LAB_0c2a57b0;
  iVar5 = *(int *)(unaff_r7 + 0x78);
  if (*(int *)(unaff_r11 + 0x48) == 0x636f6d70) {
    *(undefined4 *)(unaff_r11 + 0x80) = *(undefined4 *)(iVar5 + 0x30);
    *(undefined4 *)(unaff_r11 + 0x84) = *(undefined4 *)(iVar5 + 0x34);
  }
  else {
    uVar16 = *(undefined4 *)(iVar5 + 0x18);
    uVar17 = *(undefined4 *)(iVar5 + 0x1c);
    uVar10 = *(undefined4 *)(iVar5 + 0x20);
    *(undefined4 *)(unaff_r11 + 0x6c) = *(undefined4 *)(iVar5 + 0x14);
    *(undefined4 *)(unaff_r11 + 0x70) = uVar16;
    *(undefined4 *)(unaff_r11 + 0x74) = uVar17;
    *(undefined4 *)(unaff_r11 + 0x78) = uVar10;
    iVar21 = *(int *)(unaff_r7 + 0xb0);
    *(uint *)(unaff_r11 + 0x7c) = *(uint *)(iVar5 + 0x24) & 0xfffffdff;
    if (iVar21 != 0) {
      FUN_0c27fbc0((undefined4 *)(unaff_r11 + 0x6c),-iVar21,0);
    }
  }
  if (*(int *)(unaff_r7 + 0x14) != 0) goto LAB_0c2a55fc;
  if (*(char *)(*(int *)(unaff_r7 + 0x108) + 0x155) == '\0') {
LAB_0c2a55f0:
    *(uint *)(unaff_r11 + 0x7c) = *(uint *)(unaff_r11 + 0x7c) | 8;
  }
  else {
    switch(*(undefined4 *)(*(int *)(unaff_r7 + 0x108) + 0x158)) {
    case 0:
      *(uint *)(unaff_r11 + 0x7c) = *(uint *)(unaff_r11 + 0x7c) | 0x20;
      break;
    case 1:
      break;
    default:
      goto LAB_0c2a55f0;
    case 4:
      *(uint *)(unaff_r11 + 0x7c) = *(uint *)(unaff_r11 + 0x7c) | 0x30;
      break;
    case 5:
      *(uint *)(unaff_r11 + 0x7c) = *(uint *)(unaff_r11 + 0x7c) | 0x10;
    }
  }
LAB_0c2a55fc:
  iVar21 = *(int *)(unaff_r7 + 0x6c);
  iVar5 = *(int *)(unaff_r7 + 0x7c);
  iVar19 = *(int *)(unaff_r7 + 0x70);
  bVar22 = -1 < iVar5 << 0x1f;
  if (bVar22) {
    iVar5 = *(int *)(iVar19 + 0x2c);
  }
  *(undefined4 *)(unaff_r7 + 0x18) = *(undefined4 *)(iVar21 + 0x60);
  iVar7 = *(int *)(unaff_r7 + 0x74);
  if (bVar22) {
    unaff_r9 = *(int *)(iVar5 + 8);
  }
  *(int *)(unaff_r7 + 0x1c) = iVar7;
  if (!bVar22) {
    unaff_r9 = 0x10000;
  }
  puVar11 = (undefined4 *)(unaff_r7 + 0x34);
  if (*(int *)(iVar7 + 0x48) == 0x636f6d70) {
    *(undefined4 **)(unaff_r7 + 0x10) = puVar11;
    *puVar11 = *(undefined4 *)(unaff_r7 + 0x90);
    *(undefined4 *)(unaff_r7 + 0x38) = *(undefined4 *)(unaff_r7 + 0x94);
    *(undefined4 *)(unaff_r7 + 0x3c) = *(undefined4 *)(unaff_r7 + 0x98);
    *(undefined4 *)(unaff_r7 + 0x40) = *(undefined4 *)(unaff_r7 + 0x9c);
  }
  else {
    *(undefined4 **)(unaff_r7 + 0x10) = puVar11;
    FUN_0c27fb44(iVar7 + 0x6c,puVar11);
  }
  iVar5 = *(int *)(unaff_r7 + 0x1c);
  *(undefined4 *)(iVar5 + 0x38) = *(undefined4 *)(unaff_r7 + 0xa8);
  piVar8 = *(int **)(unaff_r7 + 0x10);
  iVar20 = *piVar8;
  *(int *)(iVar5 + 0x20) = iVar20;
  iVar7 = piVar8[3];
  *(int *)(iVar5 + 0x24) = iVar7;
  *(int *)(iVar5 + 0x28) = *(int *)(unaff_r7 + 0xb8) - *(int *)(unaff_r7 + 0xb0);
  if ((((*(int *)(*(int *)(unaff_r7 + 0x18) + 0x40) != 0x28) || (*(int *)(unaff_r7 + 0x108) == 0))
      || (*(char *)(*(int *)(unaff_r7 + 0x108) + 0x267) == '\0')) &&
     ((*(uint *)(unaff_r7 + 0x7c) & 0x200002) == 0 && *(int *)(iVar21 + 0x1e8) == 0)) {
    iVar5 = *(int *)(iVar21 + 0x300);
    uVar4 = **(ushort **)(iVar19 + 0x2c);
    if (iVar5 != 0) {
      iVar5 = iVar5 + 8;
    }
    iVar19 = *(int *)(iVar21 + 0x308);
    if (iVar19 != 0) {
      iVar12 = *(int *)(iVar21 + 0x310);
      *(int *)(unaff_r7 + 0x18) = iVar12;
      *(int *)(unaff_r7 + 0x14) = iVar5;
      pbVar13 = (byte *)(iVar12 + -1);
      do {
        pbVar1 = pbVar13 + 1;
        if (*pbVar1 == uVar4) {
          uVar14 = *(uint *)(iVar21 + 0x30c);
          uVar6 = *(int *)(unaff_r7 + 0x24) + 2;
          *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x1c);
          if ((uVar6 < uVar14) &&
             (iVar5 = ((int)pbVar13 - *(int *)(unaff_r7 + 0x18)) * uVar14 + uVar14 + uVar6,
             *(int *)(unaff_r7 + 0x14) + iVar5 != 0)) {
            *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x28) =
                 (uint)*(byte *)(*(int *)(unaff_r7 + 0x14) + iVar5) << 6;
          }
          goto LAB_0c2a56d8;
        }
        pbVar13 = pbVar1;
      } while (pbVar1 != (byte *)(iVar19 + -1 + iVar12));
      *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x1c);
    }
  }
LAB_0c2a56d8:
  iVar5 = *(int *)(unaff_r7 + 0x10);
  iVar19 = *(int *)(unaff_r7 + 0x1c);
  *(int *)(iVar19 + 0x18) = *(int *)(iVar5 + 8) - iVar20;
  iVar5 = iVar7 - *(int *)(iVar5 + 4);
  *(int *)(iVar19 + 0x1c) = iVar5;
  if ((*(char *)(iVar21 + 0x124) == '\0') || (*(short *)(iVar21 + 0x14a) == 0)) {
    sVar3 = FUN_0c27d8e4(iVar5,unaff_r9);
    iVar5 = 0xffff;
    uVar6 = (uint)*(ushort *)(iVar21 + 0x174);
    bVar22 = uVar6 != 0xffff;
    if (bVar22) {
      iVar5 = (int)*(short *)(iVar21 + 0x1ba);
    }
    if (bVar22) {
      uVar6 = (uint)*(short *)(iVar21 + 0x1bc);
    }
    if (!bVar22) {
      iVar5 = (int)*(short *)(iVar21 + 0xdc);
    }
    if (!bVar22) {
      uVar6 = (uint)*(short *)(iVar21 + 0xde);
    }
    uVar6 = iVar5 - uVar6;
    uVar14 = (int)(uVar6 - (int)sVar3) / 2;
  }
  else {
    sVar3 = FUN_0c27d8e4(*(int *)(unaff_r7 + 0x124) - iVar7,unaff_r9);
    uVar14 = (uint)sVar3;
    if (*(int *)(unaff_r7 + 300) < *(int *)(unaff_r7 + 0x124)) {
      *(uint *)(unaff_r7 + 0x18) = uVar14;
      uVar4 = FUN_0c27d8e4(*(int *)(unaff_r7 + 0x124) - *(int *)(unaff_r7 + 300),unaff_r9);
      uVar14 = *(uint *)(unaff_r7 + 0x18);
      uVar6 = (uint)uVar4;
    }
    else {
      uVar6 = 0;
    }
  }
  piVar8 = *(int **)(*(int *)(iVar21 + 0x80) + 0x34);
  if ((piVar8 != (int *)0x0) && (*(int *)(*piVar8 + 8) != 0)) {
    *(uint *)(unaff_r7 + 0x48) = uVar14;
    *(uint *)(unaff_r7 + 0x4c) = uVar6;
    *(undefined4 *)(unaff_r7 + 0x44) = 0;
    iVar5 = (**(code **)(*piVar8 + 8))(piVar8[1],*(undefined4 *)(unaff_r7 + 0x24),1,unaff_r7 + 0x44)
    ;
    if (iVar5 != 0) goto LAB_0c2a57b0;
    uVar14 = *(uint *)(unaff_r7 + 0x48);
    uVar6 = *(uint *)(unaff_r7 + 0x4c);
  }
  *(uint *)(*(int *)(unaff_r7 + 0x1c) + 0x3c) = uVar6;
  if (-1 < *(int *)(unaff_r7 + 0x7c) << 0x1f) {
    lVar2 = (longlong)unaff_r9 * (longlong)(int)uVar14 +
            (ulonglong)((int)((longlong)unaff_r9 * (longlong)(int)uVar14 >> 0x3f) + 0x8000);
    uVar14 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
    lVar2 = (longlong)unaff_r9 * (longlong)(int)uVar6 +
            (ulonglong)((int)((longlong)unaff_r9 * (longlong)(int)uVar6 >> 0x3f) + 0x8000);
    uVar6 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000;
  }
  iVar5 = *(int *)(unaff_r7 + 0x1c);
  *(uint *)(iVar5 + 0x30) = uVar14;
  *(uint *)(iVar5 + 0x34) = uVar6;
  *(int *)(iVar5 + 0x2c) = *(int *)(iVar5 + 0x20) - *(int *)(iVar5 + 0x28) / 2;
  iVar5 = iVar18;
LAB_0c2a57b0:
  if ((*(int *)(unaff_r7 + 0x20) == 0) && (*(ushort *)(unaff_r4[0xb] + 2) < 0x18)) {
    *(uint *)(unaff_r11 + 0x7c) = *(uint *)(unaff_r11 + 0x7c) | 0x100;
  }
  FUN_0c281388(unaff_r7 + 0x138,0,*(undefined4 *)(*(int *)(unaff_r7 + 0x6c) + 100));
  return iVar5;
}


