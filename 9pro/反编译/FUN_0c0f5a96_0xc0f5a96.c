// FUN_0c0f5a96 @ 0xc0f5a96  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f5a96(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4)

{
  longlong lVar1;
  bool bVar2;
  longlong lVar3;
  short sVar4;
  int *piVar5;
  char cVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  undefined1 *puVar10;
  ushort *puVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar17;
  short *unaff_r4;
  char unaff_r5;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int unaff_r7;
  byte bVar22;
  uint uVar23;
  int unaff_r11;
  undefined8 uVar24;
  longlong lVar25;
  undefined1 *puStack00000000;
  
  puStack00000000 = param_4;
  FUN_0c06b0e8(param_1,0x2c648c02,0x2c7439c5,0x2c6499ee);
  iVar13 = 0;
  sVar4 = *unaff_r4;
  pcVar16 = (char *)0x2c64a528;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  do {
    if (*pcVar16 == (char)sVar4) {
      puVar9 = *(undefined4 **)(pcVar16 + 4);
      do {
        if (puVar9 == (undefined4 *)0x0) goto LAB_0c0f5aca;
        puVar11 = (ushort *)*puVar9;
        if (puVar11 == (ushort *)0x0) goto LAB_0c0f5aca;
        puVar9 = puVar9 + 1;
      } while (*puVar11 != (ushort)*(byte *)((int)unaff_r4 + 1));
      *(uint *)(unaff_r7 + 0x18) = (uint)(byte)puVar11[1];
    }
LAB_0c0f5aca:
    piVar5 = _FUN_0c0f5cac;
    iVar13 = iVar13 + 1;
    pcVar16 = pcVar16 + 8;
  } while (iVar13 != 0x13);
  if (*(int *)(unaff_r7 + 0x18) == 0) {
    *(undefined1 *)(unaff_r7 + 0x50) = 1;
    puStack00000000 = (undefined1 *)0x20;
    uVar8 = func_0x0c513d18((char)*unaff_r4,*(char *)((int)unaff_r4 + 1),unaff_r7 + 0x50,
                            unaff_r7 + 100);
    puStack00000000 = *(undefined1 **)(unaff_r7 + 0x18);
    FUN_0c4cdc20(*(undefined4 *)(unaff_r7 + 0x1c),unaff_r7 + 100,uVar8);
    return;
  }
  if ((-1 < *(int *)(unaff_r7 + 0x18) << 0x1c) || ((char)sVar4 != '\x02')) goto LAB_0c0f5bb6;
  bVar22 = *(byte *)((int)unaff_r4 + 1);
  if (bVar22 == 8) {
LAB_0c0f5c58:
    FUN_0c45c9f4(*(undefined4 *)(unaff_r11 + 4),*(undefined2 *)(unaff_r11 + 8),
                 *(undefined4 *)(unaff_r7 + 0x1c));
    goto LAB_0c0f5bb6;
  }
  if (8 < bVar22) {
    if (bVar22 == 0x43) {
      puVar10 = (undefined1 *)(uint)*(byte *)(unaff_r4 + 8);
      puStack00000000 = puVar10;
      FUN_0c06b0e8(6,0x2c648da2,0x2c7439c5,0x2c6499fc);
      if ((*piVar5 != 0) ||
         (common_utils_get_widget_canvas_cont(piVar5,&UNK_0c16ab6d), *piVar5 != 0)) {
        if (puVar10 == (undefined1 *)0x0) {
          FUN_0c0eab08(0);
          FUN_0c0e9410(*piVar5);
        }
        else {
          FUN_0c0eab08(1);
          complete_page_create(*piVar5,(int)puVar10 * 1000 + 1000,0);
        }
      }
    }
    goto LAB_0c0f5bb6;
  }
  if (bVar22 != 3) {
    if (bVar22 != 7) goto LAB_0c0f5bb6;
    goto LAB_0c0f5c58;
  }
  if (unaff_r4[1] == 100) goto LAB_0c0f5bb6;
  func_0x0c4349c0(unaff_r7 + 0x20,0,0x10);
  func_0x0c4349c0(unaff_r7 + 0x30,0,0x10);
  func_0x0c4349c0(unaff_r7 + 100,0,0x2c);
  func_0x0c4349c0(unaff_r7 + 0x40,0,0x10);
  puStack00000000 = (undefined1 *)FUN_0c03b094(0,unaff_r7 + 0x40);
  if ((int)puStack00000000 < 0) {
    uVar12 = 0x2c648c37;
LAB_0c0f5d0a:
    FUN_0c06b0e8(3,uVar12,0x2c7439c5,0x2c64992b);
    goto LAB_0c0f5bb6;
  }
  *(uint *)(unaff_r7 + 0x14) = (uint)(ushort)unaff_r4[8];
  *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(unaff_r4 + 9);
  *(uint *)(unaff_r7 + 0xc) = (uint)*(byte *)((int)unaff_r4 + 0x13);
  *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r4 + 10);
  *(uint *)(unaff_r7 + 4) = (uint)*(byte *)((int)unaff_r4 + 0x15);
  puStack00000000 = *(undefined1 **)(unaff_r7 + 0x14);
  FUN_0c06b0e8(6,0x2c648c5a,0x2c7439c5,0x2c64992b);
  *(uint *)(unaff_r7 + 0x78) = (ushort)unaff_r4[8] - 0x76c;
  *(uint *)(unaff_r7 + 0x74) = *(byte *)(unaff_r4 + 9) - 1;
  *(uint *)(unaff_r7 + 0x70) = (uint)*(byte *)((int)unaff_r4 + 0x13);
  *(uint *)(unaff_r7 + 0x6c) = (uint)*(byte *)(unaff_r4 + 10);
  *(uint *)(unaff_r7 + 0x68) = (uint)*(byte *)((int)unaff_r4 + 0x15);
  if ((char)unaff_r4[0xb] != '\0') {
    *(uint *)(unaff_r7 + 100) = (uint)*(byte *)((int)unaff_r4 + 0x17);
  }
  uVar24 = FUN_0c06e73c(unaff_r7 + 100);
  sVar4 = unaff_r4[0xc];
  *(undefined8 *)(unaff_r7 + 0x30) = uVar24;
  if ((char)sVar4 != '\0') {
    *(uint *)(unaff_r7 + 0x38) = (uint)(ushort)unaff_r4[0xd] * 1000000;
  }
  cVar6 = cRam200a1451;
  uVar21 = (uint)*(byte *)(unaff_r4 + 0xe);
  uVar17 = uVar21;
  if (uVar21 == 0) {
LAB_0c0f5fb6:
    uVar23 = 0;
  }
  else {
    if (*(char *)((int)unaff_r4 + 0x21) != '\0') {
      unaff_r5 = (char)unaff_r4[0x11];
    }
    cRam200bb64c = (char)unaff_r4[0x10] + unaff_r5;
    uVar17 = cRam200bb64c * 900;
    *(uint *)(unaff_r7 + 0x30) = (uint)uVar24 + cRam200bb64c * -900;
    *(uint *)(unaff_r7 + 0x34) =
         ((int)((ulonglong)uVar24 >> 0x20) - ((int)uVar17 >> 0x1f)) - (uint)((uint)uVar24 < uVar17);
    uVar23 = uVar21;
    if (cVar6 == '\0') {
      uVar17 = 0;
      if (*(int *)(unaff_r4 + 0x12) != 0) {
        iVar13 = func_0x0c434c78(*(int *)(unaff_r4 + 0x12),0x200bb60c);
        if (iVar13 != 0) goto LAB_0c0f5e1a;
        goto LAB_0c0f5e36;
      }
LAB_0c0f5e40:
      if (cRam200bb64c == cRam200bb64d) goto LAB_0c0f5fb6;
    }
    else {
LAB_0c0f5e1a:
      puStack00000000 = *(undefined1 **)(unaff_r4 + 0x12);
      FUN_0c06b0e8(6,0x2c648cae,0x2c7439c5,0x2c64992b);
      FUN_0c0669c8(0x200bb60c,*(undefined4 *)(unaff_r4 + 0x12),0x40);
      uVar17 = uVar21;
LAB_0c0f5e36:
      if (cRam200a1451 == '\0') goto LAB_0c0f5e40;
      iVar13 = FUN_0c41d7c0(0x2c648cbf,unaff_r7 + 0x50,0);
      if (0 < iVar13) {
        iVar13 = FUN_0c065b16(unaff_r7 + 0x50);
        uVar23 = cRam200bb64c - iVar13;
        if (uVar23 != 0) {
          uVar23 = 1;
        }
      }
    }
    puStack00000000 = (undefined1 *)(int)cRam200bb64c;
    cRam200bb64d = cRam200bb64c;
    FUN_0c06b0e8(6,0x2c648cd8,0x2c7439c5,0x2c64992b);
    uVar17 = uVar21;
  }
  if (cRam200a1451 == '\0') {
    if (*(int *)(unaff_r7 + 0x44) != *(int *)(unaff_r7 + 0x34) ||
        *(int *)(unaff_r7 + 0x40) != *(int *)(unaff_r7 + 0x30)) {
LAB_0c0f5e96:
      iVar13 = FUN_0c03b094(0,unaff_r7 + 0x20);
      if (iVar13 == 0) {
        lVar3 = *(longlong *)(unaff_r7 + 0x30);
        lVar25 = (ulonglong)*(uint *)(unaff_r7 + 0x20) * 1000000000;
        uVar18 = (uint)lVar25;
        uVar21 = *(uint *)(unaff_r7 + 0x28);
        uVar19 = uVar18 + uVar21;
        lVar1 = (ulonglong)*(uint *)(unaff_r7 + 0x40) * 1000000000;
        uVar14 = (uint)lVar1;
        uVar17 = *(uint *)(unaff_r7 + 0x48);
        uVar15 = uVar14 + uVar17;
        uVar20 = uVar19 - uVar15;
        iVar13 = ((*(int *)(unaff_r7 + 0x24) * 1000000000 + (int)((ulonglong)lVar25 >> 0x20) +
                  ((int)uVar21 >> 0x1f) + (uint)CARRY4(uVar18,uVar21)) -
                 (*(int *)(unaff_r7 + 0x44) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20) +
                 ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar14,uVar17))) - (uint)(uVar19 < uVar15);
        lVar25 = (ulonglong)*(uint *)(unaff_r7 + 0x30) * 1000000000;
        uVar17 = (uint)lVar25;
        uVar14 = *(uint *)(unaff_r7 + 0x38);
        uVar21 = uVar14 + uVar17;
        uVar12 = 1000000000;
        FUN_0c486984(uVar21 + uVar20,
                     iVar13 + *(int *)(unaff_r7 + 0x34) * 1000000000 +
                              (int)((ulonglong)lVar25 >> 0x20) +
                              ((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar17) +
                              (uint)CARRY4(uVar21,uVar20),1000000000,0);
        *(undefined4 *)(unaff_r7 + 0x38) = uVar12;
        lVar25 = FUN_0c486984(uVar20,iVar13,1000000000,0);
        puStack00000000 = (undefined1 *)(uVar20 / 1000);
        *(longlong *)(unaff_r7 + 0x30) = lVar25 + lVar3;
        FUN_0c06b0e8(6,0x2c648cf0,0x2c7439c5,0x2c64992b);
      }
      goto LAB_0c0f5f2a;
    }
    uVar21 = *(int *)(unaff_r7 + 0x48) - *(int *)(unaff_r7 + 0x38);
    if ((int)uVar21 < 0) {
      uVar21 = -uVar21;
    }
    if ((1000000 < uVar21) || (uVar17 != 0)) goto LAB_0c0f5e96;
  }
  else {
LAB_0c0f5f2a:
    puVar10 = (undefined1 *)FUN_0c45f188(unaff_r7 + 0x30);
    puStack00000000 = *(undefined1 **)(unaff_r7 + 0x30);
    FUN_0c06b0e8(6,0x2c648d03,0x2c7439c5,0x2c64992b);
    if ((int)puVar10 < 0) {
      uVar12 = 0x2c648d35;
      puStack00000000 = puVar10;
      goto LAB_0c0f5d0a;
    }
    uVar17 = 1;
  }
  bVar22 = *(byte *)(unaff_r4 + 0x16);
  if (bVar22 != 0) {
    bVar22 = *(byte *)((int)unaff_r4 + 0x2d);
  }
  if ((cRam200a1451 != '\0') || (bVar2 = false, *_FUN_0c0f6154 != bVar22)) {
    *_FUN_0c0f6154 = bVar22;
    puStack00000000 = (undefined1 *)0x2c68ec59;
    if (bVar22 == 0) {
      puStack00000000 = (undefined1 *)0x2c6af372;
    }
    FUN_0c06b0e8(6,0x2c648d5b,0x2c7439c5,0x2c64992b);
    bVar2 = true;
  }
  if (((uVar17 != 0) || (uVar23 != 0)) || (bVar2)) {
    uVar21 = (uint)*(byte *)(unaff_r4 + 0xe);
    *(int *)(unaff_r7 + 0x14) = (int)cRam200bb64c;
    if (uVar21 != 0) {
      uVar21 = *(uint *)(unaff_r4 + 0x12);
    }
    *(uint *)(unaff_r7 + 0x10) = uVar21;
    puVar10 = (undefined1 *)FUN_0c071170(0x48);
    if (puVar10 != (undefined1 *)0x0) {
      *puVar10 = 1;
      iVar13 = *(int *)(unaff_r7 + 0x10);
      puVar10[4] = puVar10[4] & 0xf8 | (byte)((uVar17 & 1) << 1) | bVar22 & 1 |
                   (byte)((uVar23 & 1) << 2);
      puVar10[5] = (char)*(undefined4 *)(unaff_r7 + 0x14);
      if (iVar13 == 0) {
        iVar13 = 0x2c62996e;
      }
      FUN_0c0669b4(puVar10 + 6,iVar13);
      uVar12 = 0x2c6af372;
      puStack00000000 = (undefined1 *)0x0;
      if (bVar22 != 0) {
        uVar12 = 0x2c68ec59;
      }
      puStack00000000 = (undefined1 *)algo_run_gesture(uRam200ba4d8,0x2c648d75,uVar12,&UNK_0c1700e9)
      ;
      if (puStack00000000 == (undefined1 *)0x0) {
        iVar13 = algo_run_gesture(uRam200ba4d8,0x2c648d90,puVar10 + 6,&UNK_0c1700e9);
        puVar7 = (undefined1 *)0x2c648d90;
        if (iVar13 == 0) {
          FUN_0c068350(unaff_r7 + 0x50,0x10,0x2c7af0ac,*(undefined4 *)(unaff_r7 + 0x14));
          puStack00000000 = puVar10;
          iVar13 = algo_run_gesture(uRam200ba4d8,0x2c648cbf,unaff_r7 + 0x50,&UNK_0c1700e9);
          puVar7 = (undefined1 *)0x2c648cbf;
          if (iVar13 == 0) goto LAB_0c0f6118;
        }
      }
      else {
        puStack00000000 = (undefined1 *)0x2c648d75;
        puVar7 = puStack00000000;
      }
      puStack00000000 = puVar7;
      FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,0x2c649b7a);
      FUN_0c070790(puVar10);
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
      FUN_0c06b0e8(6,0x2c648db8,0x2c7439c5,0x2c6499ee);
    }
    FUN_0c45c9f4(*(undefined4 *)(unaff_r11 + 4),*(undefined2 *)(unaff_r11 + 8),
                 *(undefined4 *)(unaff_r7 + 0x1c));
  }
  if (*(int *)(unaff_r7 + 0x18) << 0x1e < 0) {
    puStack00000000 = (undefined1 *)(uint)*(ushort *)(unaff_r11 + 8);
    FUN_0c454e1c(uRam200bb0bc,1,10,*(undefined4 *)(unaff_r11 + 4));
  }
  if (*(int *)(unaff_r7 + 0x18) << 0x1d < 0) {
    puStack00000000 = (undefined1 *)(uint)*(ushort *)(unaff_r11 + 8);
    FUN_0c454e1c(uRam200bb0bc,2,10,*(undefined4 *)(unaff_r11 + 4));
  }
  return;
}


