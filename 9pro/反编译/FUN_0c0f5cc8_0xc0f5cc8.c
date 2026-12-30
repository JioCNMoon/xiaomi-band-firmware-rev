// FUN_0c0f5cc8 @ 0xc0f5cc8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c0f5cc8(void)

{
  longlong lVar1;
  bool bVar2;
  longlong lVar3;
  short sVar4;
  char cVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  short *unaff_r4;
  char unaff_r5;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int unaff_r7;
  byte bVar16;
  uint uVar17;
  int unaff_r11;
  undefined8 uVar18;
  longlong lVar19;
  
  func_0x0c4349c0(unaff_r7 + 0x20);
  func_0x0c4349c0(unaff_r7 + 0x30,0,0x10);
  func_0x0c4349c0(unaff_r7 + 100,0,0x2c);
  func_0x0c4349c0(unaff_r7 + 0x40,0,0x10);
  iVar6 = FUN_0c03b094(0,unaff_r7 + 0x40);
  if (iVar6 < 0) {
    uVar8 = 0x2c648c37;
LAB_0c0f5d0a:
    FUN_0c06b0e8(3,uVar8,0x2c7439c5,0x2c64992b);
    goto LAB_0c0f5bb6;
  }
  *(uint *)(unaff_r7 + 0x14) = (uint)(ushort)unaff_r4[8];
  *(uint *)(unaff_r7 + 0x10) = (uint)*(byte *)(unaff_r4 + 9);
  *(uint *)(unaff_r7 + 0xc) = (uint)*(byte *)((int)unaff_r4 + 0x13);
  *(uint *)(unaff_r7 + 8) = (uint)*(byte *)(unaff_r4 + 10);
  *(uint *)(unaff_r7 + 4) = (uint)*(byte *)((int)unaff_r4 + 0x15);
  FUN_0c06b0e8(6,0x2c648c5a,0x2c7439c5,0x2c64992b);
  *(uint *)(unaff_r7 + 0x78) = (ushort)unaff_r4[8] - 0x76c;
  *(uint *)(unaff_r7 + 0x74) = *(byte *)(unaff_r4 + 9) - 1;
  *(uint *)(unaff_r7 + 0x70) = (uint)*(byte *)((int)unaff_r4 + 0x13);
  *(uint *)(unaff_r7 + 0x6c) = (uint)*(byte *)(unaff_r4 + 10);
  *(uint *)(unaff_r7 + 0x68) = (uint)*(byte *)((int)unaff_r4 + 0x15);
  if ((char)unaff_r4[0xb] != '\0') {
    *(uint *)(unaff_r7 + 100) = (uint)*(byte *)((int)unaff_r4 + 0x17);
  }
  uVar18 = FUN_0c06e73c(unaff_r7 + 100);
  sVar4 = unaff_r4[0xc];
  *(undefined8 *)(unaff_r7 + 0x30) = uVar18;
  if ((char)sVar4 != '\0') {
    *(uint *)(unaff_r7 + 0x38) = (uint)(ushort)unaff_r4[0xd] * 1000000;
  }
  cVar5 = cRam200a1451;
  uVar15 = (uint)*(byte *)(unaff_r4 + 0xe);
  uVar11 = uVar15;
  if (uVar15 == 0) {
LAB_0c0f5fb6:
    uVar17 = 0;
  }
  else {
    if (*(char *)((int)unaff_r4 + 0x21) != '\0') {
      unaff_r5 = (char)unaff_r4[0x11];
    }
    cRam200bb64c = (char)unaff_r4[0x10] + unaff_r5;
    uVar11 = cRam200bb64c * 900;
    *(uint *)(unaff_r7 + 0x30) = (uint)uVar18 + cRam200bb64c * -900;
    *(uint *)(unaff_r7 + 0x34) =
         ((int)((ulonglong)uVar18 >> 0x20) - ((int)uVar11 >> 0x1f)) - (uint)((uint)uVar18 < uVar11);
    uVar17 = uVar15;
    if (cVar5 == '\0') {
      uVar11 = 0;
      if (*(int *)(unaff_r4 + 0x12) != 0) {
        iVar6 = func_0x0c434c78(*(int *)(unaff_r4 + 0x12),0x200bb60c);
        if (iVar6 != 0) goto LAB_0c0f5e1a;
        goto LAB_0c0f5e36;
      }
LAB_0c0f5e40:
      if (cRam200bb64c == cRam200bb64d) goto LAB_0c0f5fb6;
    }
    else {
LAB_0c0f5e1a:
      FUN_0c06b0e8(6,0x2c648cae,0x2c7439c5,0x2c64992b);
      FUN_0c0669c8(0x200bb60c,*(undefined4 *)(unaff_r4 + 0x12),0x40);
      uVar11 = uVar15;
LAB_0c0f5e36:
      if (cRam200a1451 == '\0') goto LAB_0c0f5e40;
      iVar6 = FUN_0c41d7c0(0x2c648cbf,unaff_r7 + 0x50,0);
      if (0 < iVar6) {
        iVar6 = FUN_0c065b16(unaff_r7 + 0x50);
        uVar17 = cRam200bb64c - iVar6;
        if (uVar17 != 0) {
          uVar17 = 1;
        }
      }
    }
    cRam200bb64d = cRam200bb64c;
    FUN_0c06b0e8(6,0x2c648cd8,0x2c7439c5,0x2c64992b);
    uVar11 = uVar15;
  }
  if (cRam200a1451 == '\0') {
    if (*(int *)(unaff_r7 + 0x44) != *(int *)(unaff_r7 + 0x34) ||
        *(int *)(unaff_r7 + 0x40) != *(int *)(unaff_r7 + 0x30)) {
LAB_0c0f5e96:
      iVar6 = FUN_0c03b094(0,unaff_r7 + 0x20);
      if (iVar6 == 0) {
        lVar3 = *(longlong *)(unaff_r7 + 0x30);
        lVar19 = (ulonglong)*(uint *)(unaff_r7 + 0x20) * 1000000000;
        uVar12 = (uint)lVar19;
        uVar15 = *(uint *)(unaff_r7 + 0x28);
        uVar13 = uVar12 + uVar15;
        lVar1 = (ulonglong)*(uint *)(unaff_r7 + 0x40) * 1000000000;
        uVar9 = (uint)lVar1;
        uVar11 = *(uint *)(unaff_r7 + 0x48);
        uVar10 = uVar9 + uVar11;
        uVar14 = uVar13 - uVar10;
        iVar6 = ((*(int *)(unaff_r7 + 0x24) * 1000000000 + (int)((ulonglong)lVar19 >> 0x20) +
                 ((int)uVar15 >> 0x1f) + (uint)CARRY4(uVar12,uVar15)) -
                (*(int *)(unaff_r7 + 0x44) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20) +
                ((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar9,uVar11))) - (uint)(uVar13 < uVar10);
        lVar19 = (ulonglong)*(uint *)(unaff_r7 + 0x30) * 1000000000;
        uVar11 = (uint)lVar19;
        uVar9 = *(uint *)(unaff_r7 + 0x38);
        uVar15 = uVar9 + uVar11;
        uVar8 = 1000000000;
        FUN_0c486984(uVar15 + uVar14,
                     iVar6 + *(int *)(unaff_r7 + 0x34) * 1000000000 +
                             (int)((ulonglong)lVar19 >> 0x20) +
                             ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,uVar11) +
                             (uint)CARRY4(uVar15,uVar14),1000000000,0);
        *(undefined4 *)(unaff_r7 + 0x38) = uVar8;
        lVar19 = FUN_0c486984(uVar14,iVar6,1000000000,0);
        *(longlong *)(unaff_r7 + 0x30) = lVar19 + lVar3;
        FUN_0c06b0e8(6,0x2c648cf0,0x2c7439c5,0x2c64992b);
      }
      goto LAB_0c0f5f2a;
    }
    uVar15 = *(int *)(unaff_r7 + 0x48) - *(int *)(unaff_r7 + 0x38);
    if ((int)uVar15 < 0) {
      uVar15 = -uVar15;
    }
    if ((1000000 < uVar15) || (uVar11 != 0)) goto LAB_0c0f5e96;
  }
  else {
LAB_0c0f5f2a:
    iVar6 = FUN_0c45f188(unaff_r7 + 0x30);
    FUN_0c06b0e8(6,0x2c648d03,0x2c7439c5,0x2c64992b);
    if (iVar6 < 0) {
      uVar8 = 0x2c648d35;
      goto LAB_0c0f5d0a;
    }
    uVar11 = 1;
  }
  bVar16 = *(byte *)(unaff_r4 + 0x16);
  if (bVar16 != 0) {
    bVar16 = *(byte *)((int)unaff_r4 + 0x2d);
  }
  if ((cRam200a1451 != '\0') || (bVar2 = false, *_FUN_0c0f6154 != bVar16)) {
    *_FUN_0c0f6154 = bVar16;
    FUN_0c06b0e8(6,0x2c648d5b,0x2c7439c5,0x2c64992b);
    bVar2 = true;
  }
  if (((uVar11 != 0) || (uVar17 != 0)) || (bVar2)) {
    uVar15 = (uint)*(byte *)(unaff_r4 + 0xe);
    *(int *)(unaff_r7 + 0x14) = (int)cRam200bb64c;
    if (uVar15 != 0) {
      uVar15 = *(uint *)(unaff_r4 + 0x12);
    }
    *(uint *)(unaff_r7 + 0x10) = uVar15;
    puVar7 = (undefined1 *)FUN_0c071170(0x48);
    if (puVar7 != (undefined1 *)0x0) {
      *puVar7 = 1;
      iVar6 = *(int *)(unaff_r7 + 0x10);
      puVar7[4] = puVar7[4] & 0xf8 | (byte)((uVar11 & 1) << 1) | bVar16 & 1 |
                  (byte)((uVar17 & 1) << 2);
      puVar7[5] = (char)*(undefined4 *)(unaff_r7 + 0x14);
      if (iVar6 == 0) {
        iVar6 = 0x2c62996e;
      }
      FUN_0c0669b4(puVar7 + 6,iVar6);
      uVar8 = 0x2c6af372;
      if (bVar16 != 0) {
        uVar8 = 0x2c68ec59;
      }
      iVar6 = algo_run_gesture(uRam200ba4d8,0x2c648d75,uVar8,&UNK_0c1700e9);
      if ((iVar6 == 0) &&
         (iVar6 = algo_run_gesture(uRam200ba4d8,0x2c648d90,puVar7 + 6,&UNK_0c1700e9), iVar6 == 0)) {
        FUN_0c068350(unaff_r7 + 0x50,0x10,0x2c7af0ac,*(undefined4 *)(unaff_r7 + 0x14));
        iVar6 = algo_run_gesture(uRam200ba4d8,0x2c648cbf,unaff_r7 + 0x50,&UNK_0c1700e9);
        if (iVar6 == 0) goto LAB_0c0f6118;
      }
      FUN_0c06b0e8(3,0x2c64854a,0x2c7439c5,0x2c649b7a);
      FUN_0c070790(puVar7);
    }
  }
LAB_0c0f6118:
  if (cRam200a1451 != '\0') {
    cRam200a1451 = '\0';
  }
LAB_0c0f5bb6:
  if (*(int *)(unaff_r7 + 0x18) << 0x1f < 0) {
    if (*unaff_r4 == 0x202) {
      FUN_0c06b0e8(6,0x2c648db8,0x2c7439c5,0x2c6499ee);
    }
    FUN_0c45c9f4(*(undefined4 *)(unaff_r11 + 4),*(undefined2 *)(unaff_r11 + 8),
                 *(undefined4 *)(unaff_r7 + 0x1c));
  }
  if (*(int *)(unaff_r7 + 0x18) << 0x1e < 0) {
    FUN_0c454e1c(uRam200bb0bc,1,10,*(undefined4 *)(unaff_r11 + 4));
  }
  if (*(int *)(unaff_r7 + 0x18) << 0x1d < 0) {
    FUN_0c454e1c(uRam200bb0bc,2,10,*(undefined4 *)(unaff_r11 + 4));
  }
  return;
}


