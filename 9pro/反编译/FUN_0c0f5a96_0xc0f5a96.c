//  @ 0xc0f5a96  (thumb)

void FUN_0c0f5a96(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  longlong lVar1;
  bool bVar2;
  longlong lVar3;
  short sVar4;
  char cVar5;
  undefined1 *puVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  ushort *puVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  char *pcVar15;
  uint uVar16;
  short *unaff_r4;
  char unaff_r5;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int unaff_r7;
  byte bVar21;
  uint uVar22;
  int unaff_r11;
  undefined8 uVar23;
  longlong lVar24;
  undefined1 *puStack00000000;
  
  puStack00000000 = param_4;
  func_0x0c06b0e8(param_1,0x2c648c02,0x2c7439c5,0x2c6499ee);
  iVar12 = 0;
  sVar4 = *unaff_r4;
  pcVar15 = (char *)0x2c64a528;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  do {
    if (*pcVar15 == (char)sVar4) {
      puVar8 = *(undefined4 **)(pcVar15 + 4);
      do {
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c0f5aca;
        puVar10 = (ushort *)*puVar8;
        if (puVar10 == (ushort *)0x0) goto LAB_0c0f5aca;
        puVar8 = puVar8 + 1;
      } while (*puVar10 != (ushort)*(byte *)((int)unaff_r4 + 1));
      *(uint *)(unaff_r7 + 0x18) = (uint)(byte)puVar10[1];
    }
LAB_0c0f5aca:
    iVar12 = iVar12 + 1;
    pcVar15 = pcVar15 + 8;
  } while (iVar12 != 0x13);
  if (*(int *)(unaff_r7 + 0x18) == 0) {
    *(undefined1 *)(unaff_r7 + 0x50) = 1;
    puStack00000000 = (undefined1 *)0x20;
    uVar7 = func_0x0c513d18((char)*unaff_r4,*(char *)((int)unaff_r4 + 1),unaff_r7 + 0x50,
                            unaff_r7 + 100);
    puStack00000000 = *(undefined1 **)(unaff_r7 + 0x18);
    func_0x0c4cdc20(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 100,uVar7);
    return;
  }
  if ((-1 < *(int *)(unaff_r7 + 0x18) << 0x1c) || ((char)sVar4 != '\x02')) goto LAB_0c0f5bb6;
  bVar21 = *(byte *)((int)unaff_r4 + 1);
  if (bVar21 == 8) {
LAB_0c0f5c58:
    func_0x0c45c9f4(*(undefined4 *)(unaff_r11 + 4),*(undefined2 *)(unaff_r11 + 8),
                    *(undefined4 *)(unaff_r7 + 0x1c));
    goto LAB_0c0f5bb6;
  }
  if (8 < bVar21) {
    if (bVar21 == 0x43) {
      puVar9 = (undefined1 *)(uint)*(byte *)(unaff_r4 + 8);
      puStack00000000 = puVar9;
      func_0x0c06b0e8(6,0x2c648da2,0x2c7439c5,0x2c6499fc);
      if ((iRam200bb54c != 0) ||
         (common_utils_get_widget_canvas_cont(0x200bb54c,&UNK_0c16ab6d), iRam200bb54c != 0)) {
        if (puVar9 == (undefined1 *)0x0) {
          FUN_0c0eab08(0);
          FUN_0c0e9410(iRam200bb54c);
        }
        else {
          FUN_0c0eab08(1);
          complete_page_create(iRam200bb54c,(int)puVar9 * 1000 + 1000,0);
        }
      }
    }
    goto LAB_0c0f5bb6;
  }
  if (bVar21 != 3) {
    if (bVar21 != 7) goto LAB_0c0f5bb6;
    goto LAB_0c0f5c58;
  }
  if (unaff_r4[1] == 100) goto LAB_0c0f5bb6;
  func_0x0c4349c0(unaff_r7 + 0x20,0,0x10);
  func_0x0c4349c0(unaff_r7 + 0x30,0,0x10);
  func_0x0c4349c0(unaff_r7 + 100,0,0x2c);
  func_0x0c4349c0(unaff_r7 + 0x40,0,0x10);
  puStack00000000 = (undefined1 *)func_0x0c03b094(0,unaff_r7 + 0x40);
  if ((int)puStack00000000 < 0) {
    uVar11 = 0x2c648c37;
LAB_0c0f5d0a:
    func_0x0c06b0e8(3,uVar11,0x2c7439c5,0x2c64992b);
    goto LAB_0c0f5bb6;
  }
  *(uint *)(unaff_r7 + 0x14) = (uint)(ushort)unaff_r4[8];
  *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(unaff_r4 + 9);
  *(uint *)(unaff_r7 + 0xc) = (uint)*(byte *)((int)unaff_r4 + 0x13);
  *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r4 + 10);
  *(uint *)(unaff_r7 + 4) = (uint)*(byte *)((int)unaff_r4 + 0x15);
  puStack00000000 = *(undefined1 **)(unaff_r7 + 0x14);
  func_0x0c06b0e8(6,0x2c648c5a,0x2c7439c5,0x2c64992b);
  *(uint *)(unaff_r7 + 0x78) = (ushort)unaff_r4[8] - 0x76c;
  *(uint *)(unaff_r7 + 0x74) = *(byte *)(unaff_r4 + 9) - 1;
  *(uint *)(unaff_r7 + 0x70) = (uint)*(byte *)((int)unaff_r4 + 0x13);
  *(uint *)(unaff_r7 + 0x6c) = (uint)*(byte *)(unaff_r4 + 10);
  *(uint *)(unaff_r7 + 0x68) = (uint)*(byte *)((int)unaff_r4 + 0x15);
  if ((char)unaff_r4[0xb] != '\0') {
    *(uint *)(unaff_r7 + 100) = (uint)*(byte *)((int)unaff_r4 + 0x17);
  }
  uVar23 = func_0x0c06e73c(unaff_r7 + 100);
  sVar4 = unaff_r4[0xc];
  *(undefined8 *)(unaff_r7 + 0x30) = uVar23;
  if ((char)sVar4 != '\0') {
    *(uint *)(unaff_r7 + 0x38) = (uint)(ushort)unaff_r4[0xd] * 1000000;
  }
  cVar5 = cRam200a1451;
  uVar20 = (uint)*(byte *)(unaff_r4 + 0xe);
  uVar16 = uVar20;
  if (uVar20 == 0) {
LAB_0c0f5fb6:
    uVar22 = 0;
  }
  else {
    if (*(char *)((int)unaff_r4 + 0x21) != '\0') {
      unaff_r5 = (char)unaff_r4[0x11];
    }
    cRam200bb64c = (char)unaff_r4[0x10] + unaff_r5;
    uVar16 = cRam200bb64c * 900;
    *(uint *)(unaff_r7 + 0x30) = (uint)uVar23 + cRam200bb64c * -900;
    *(uint *)(unaff_r7 + 0x34) =
         ((int)((ulonglong)uVar23 >> 0x20) - ((int)uVar16 >> 0x1f)) - (uint)((uint)uVar23 < uVar16);
    uVar22 = uVar20;
    if (cVar5 == '\0') {
      uVar16 = 0;
      if (*(int *)(unaff_r4 + 0x12) != 0) {
        iVar12 = func_0x0c434c78(*(int *)(unaff_r4 + 0x12),0x200bb60c);
        if (iVar12 != 0) goto LAB_0c0f5e1a;
        goto LAB_0c0f5e36;
      }
LAB_0c0f5e40:
      if (cRam200bb64c == cRam200bb64d) goto LAB_0c0f5fb6;
    }
    else {
LAB_0c0f5e1a:
      puStack00000000 = *(undefined1 **)(unaff_r4 + 0x12);
      func_0x0c06b0e8(6,0x2c648cae,0x2c7439c5,0x2c64992b);
      func_0x0c0669c8(0x200bb60c,*(undefined4 *)(unaff_r4 + 0x12),0x40);
      uVar16 = uVar20;
LAB_0c0f5e36:
      if (cRam200a1451 == '\0') goto LAB_0c0f5e40;
      iVar12 = func_0x0c41d7c0(0x2c648cbf,unaff_r7 + 0x50,0);
      if (0 < iVar12) {
        iVar12 = func_0x0c065b16(unaff_r7 + 0x50);
        uVar22 = cRam200bb64c - iVar12;
        if (uVar22 != 0) {
          uVar22 = 1;
        }
      }
    }
    puStack00000000 = (undefined1 *)(int)cRam200bb64c;
    cRam200bb64d = cRam200bb64c;
    func_0x0c06b0e8(6,0x2c648cd8,0x2c7439c5,0x2c64992b);
    uVar16 = uVar20;
  }
  if (cRam200a1451 == '\0') {
    if (*(int *)(unaff_r7 + 0x44) != *(int *)(unaff_r7 + 0x34) ||
        *(int *)(unaff_r7 + 0x40) != *(int *)(unaff_r7 + 0x30)) {
LAB_0c0f5e96:
      iVar12 = func_0x0c03b094(0,unaff_r7 + 0x20);
      if (iVar12 == 0) {
        lVar3 = *(longlong *)(unaff_r7 + 0x30);
        lVar24 = (ulonglong)*(uint *)(unaff_r7 + 0x20) * 1000000000;
        uVar17 = (uint)lVar24;
        uVar20 = *(uint *)(unaff_r7 + 0x28);
        uVar18 = uVar17 + uVar20;
        lVar1 = (ulonglong)*(uint *)(unaff_r7 + 0x40) * 1000000000;
        uVar13 = (uint)lVar1;
        uVar16 = *(uint *)(unaff_r7 + 0x48);
        uVar14 = uVar13 + uVar16;
        uVar19 = uVar18 - uVar14;
        iVar12 = ((*(int *)(unaff_r7 + 0x24) * 1000000000 + (int)((ulonglong)lVar24 >> 0x20) +
                  ((int)uVar20 >> 0x1f) + (uint)CARRY4(uVar17,uVar20)) -
                 (*(int *)(unaff_r7 + 0x44) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20) +
                 ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar13,uVar16))) - (uint)(uVar18 < uVar14);
        lVar24 = (ulonglong)*(uint *)(unaff_r7 + 0x30) * 1000000000;
        uVar16 = (uint)lVar24;
        uVar13 = *(uint *)(unaff_r7 + 0x38);
        uVar20 = uVar13 + uVar16;
        uVar11 = 1000000000;
        func_0x0c486984(uVar20 + uVar19,
                        iVar12 + *(int *)(unaff_r7 + 0x34) * 1000000000 +
                                 (int)((ulonglong)lVar24 >> 0x20) +
                                 ((int)uVar13 >> 0x1f) + (uint)CARRY4(uVar13,uVar16) +
                                 (uint)CARRY4(uVar20,uVar19),1000000000,0);
        *(undefined4 *)(unaff_r7 + 0x38) = uVar11;
        lVar24 = func_0x0c486984(uVar19,iVar12,1000000000,0);
        puStack00000000 = (undefined1 *)(uVar19 / 1000);
        *(longlong *)(unaff_r7 + 0x30) = lVar24 + lVar3;
        func_0x0c06b0e8(6,0x2c648cf0,0x2c7439c5,0x2c64992b);
      }
      goto LAB_0c0f5f2a;
    }
    uVar20 = *(int *)(unaff_r7 + 0x48) - *(int *)(unaff_r7 + 0x38);
    if ((int)uVar20 < 0) {
      uVar20 = -uVar20;
    }
    if ((1000000 < uVar20) || (uVar16 != 0)) goto LAB_0c0f5e96;
  }
  else {
LAB_0c0f5f2a:
    puVar9 = (undefined1 *)func_0x0c45f188(unaff_r7 + 0x30);
    puStack00000000 = *(undefined1 **)(unaff_r7 + 0x30);
    func_0x0c06b0e8(6,0x2c648d03,0x2c7439c5,0x2c64992b);
    if ((int)puVar9 < 0) {
      uVar11 = 0x2c648d35;
      puStack00000000 = puVar9;
      goto LAB_0c0f5d0a;
    }
    uVar16 = 1;
  }
  bVar21 = *(byte *)(unaff_r4 + 0x16);
  if (bVar21 != 0) {
    bVar21 = *(byte *)((int)unaff_r4 + 0x2d);
  }
  if ((cRam200a1451 != '\0') || (bVar2 = false, bRam200bb517 != bVar21)) {
    puStack00000000 = (undefined1 *)0x2c68ec59;
    if (bVar21 == 0) {
      puStack00000000 = (undefined1 *)0x2c6af372;
    }
    bRam200bb517 = bVar21;
    func_0x0c06b0e8(6,0x2c648d5b,0x2c7439c5,0x2c64992b);
    bVar2 = true;
  }
  if (((uVar16 != 0) || (uVar22 != 0)) || (bVar2)) {
    uVar20 = (uint)*(byte *)(unaff_r4 + 0xe);
    *(int *)(unaff_r7 + 0x14) = (int)cRam200bb64c;
    if (uVar20 != 0) {
      uVar20 = *(uint *)(unaff_r4 + 0x12);
    }
    *(uint *)(unaff_r7 + 0x10) = uVar20;
    puVar9 = (undefined1 *)func_0x0c071170(0x48);
    if (puVar9 != (undefined1 *)0x0) {
      *puVar9 = 1;
      iVar12 = *(int *)(unaff_r7 + 0x10);
      puVar9[4] = puVar9[4] & 0xf8 | (byte)((uVar16 & 1) << 1) | bVar21 & 1 |
                  (byte)((uVar22 & 1) << 2);
      puVar9[5] = (char)*(undefined4 *)(unaff_r7 + 0x14);
      if (iVar12 == 0) {
        iVar12 = 0x2c62996e;
      }
      func_0x0c0669b4(puVar9 + 6,iVar12);
      uVar11 = 0x2c6af372;
      puStack00000000 = (undefined1 *)0x0;
      if (bVar21 != 0) {
        uVar11 = 0x2c68ec59;
      }
      puStack00000000 = (undefined1 *)func_0x0c090670(uRam200ba4d8,0x2c648d75,uVar11,&UNK_0c1700e9);
      if (puStack00000000 == (undefined1 *)0x0) {
        iVar12 = func_0x0c090670(uRam200ba4d8,0x2c648d90,puVar9 + 6,&UNK_0c1700e9);
        puVar6 = (undefined1 *)0x2c648d90;
        if (iVar12 == 0) {
          func_0x0c068350(unaff_r7 + 0x50,0x10,0x2c7af0ac,*(undefined4 *)(unaff_r7 + 0x14));
          puStack00000000 = puVar9;
          iVar12 = func_0x0c090670(uRam200ba4d8,0x2c648cbf,unaff_r7 + 0x50,&UNK_0c1700e9);
          puVar6 = (undefined1 *)0x2c648cbf;
          if (iVar12 == 0) goto LAB_0c0f6118;
        }
      }
      else {
        puStack00000000 = (undefined1 *)0x2c648d75;
        puVar6 = puStack00000000;
      }
      puStack00000000 = puVar6;
      func_0x0c06b0e8(3,0x2c64854a,0x2c7439c5,0x2c649b7a);
      func_0x0c070790(puVar9);
    }
  }
LAB_0c0f6118:
  if (cRam200a1451 != '\0') {
    cRam200a1451 = '\0';
  }
LAB_0c0f5bb6:
  if (*(int *)(unaff_r7 + 0x18) << 0x1f < 0) {
    if (*unaff_r4 == 0x202) {
      puStack00000000 = *(undefined1 **)(unaff_r7 + 0x1c);
      func_0x0c06b0e8(6,0x2c648db8,0x2c7439c5,0x2c6499ee);
    }
    func_0x0c45c9f4(*(undefined4 *)(unaff_r11 + 4),*(undefined2 *)(unaff_r11 + 8),
                    *(undefined4 *)(unaff_r7 + 0x1c));
  }
  if (*(int *)(unaff_r7 + 0x18) << 0x1e < 0) {
    puStack00000000 = (undefined1 *)(uint)*(ushort *)(unaff_r11 + 8);
    func_0x0c454e1c(uRam200bb0bc,1,10,*(undefined4 *)(unaff_r11 + 4));
  }
  if (*(int *)(unaff_r7 + 0x18) << 0x1d < 0) {
    puStack00000000 = (undefined1 *)(uint)*(ushort *)(unaff_r11 + 8);
    func_0x0c454e1c(uRam200bb0bc,2,10,*(undefined4 *)(unaff_r11 + 4));
  }
  return;
}


