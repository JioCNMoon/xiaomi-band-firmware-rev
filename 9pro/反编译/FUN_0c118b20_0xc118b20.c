// FUN_0c118b20 @ 0xc118b20  (thumb)

void FUN_0c118b20(void)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  undefined1 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined2 *puVar10;
  int iVar11;
  uint uVar12;
  undefined2 *puVar13;
  int iVar14;
  uint uVar15;
  uint unaff_r11;
  undefined2 uStack_54;
  undefined2 uStack_52;
  byte abStack_48 [36];
  
  if ((-1 < (int)((uint)uRam200bbe96 << 0x1f)) && (cRam200bbecc == '\0')) {
    return;
  }
  abStack_48[0] = 1;
  abStack_48[1] = 2;
  abStack_48[2] = 4;
  abStack_48[3] = 0x10;
  uVar15 = (uint)bRam200bc1ef;
  puVar5 = (undefined1 *)0x200bbf69;
  iVar11 = 0;
  do {
    puVar5 = puVar5 + 1;
    *puVar5 = 0;
    iVar7 = (uVar15 - 1) * 0x3c + 0x200bc070;
    for (iVar14 = 0; cVar4 = cRam200bbf6d, cVar3 = cRam200bbf6a, iVar14 < (int)uVar15;
        iVar14 = iVar14 + 1) {
      if ((*(char *)(iVar7 + 0x55) == '\0') &&
         ((*(ushort *)(iVar7 + 0x3c) & (ushort)abStack_48[iVar11]) != 0)) {
        *puVar5 = *(undefined1 *)(iVar7 + 0x54);
      }
      iVar7 = iVar7 + -0x3c;
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 != 4);
  bVar2 = false;
  uVar15 = 0;
  iVar11 = 0x200bbe4c;
  while( true ) {
    if (*(char *)(iVar11 + 0x58) != '\0') {
      cVar1 = *(char *)(iVar11 + 0x62);
      uVar12 = *(uint *)(iVar11 + 100);
      if (cVar1 == cVar3) {
        unaff_r11 = uVar12 & 0x40f0000;
      }
      if (cVar1 != cVar3) {
        unaff_r11 = uVar12 & 0x40c0000;
      }
      uVar8 = uVar12 & ~(uVar15 & 0xffff);
      uVar9 = uVar12 & 0x8700000 | unaff_r11;
      if (cVar1 == cVar4) {
        uVar12 = uVar12 & 0x2000000;
      }
      if (cVar1 == cVar4) {
        uVar9 = uVar9 | uVar12;
      }
      uVar9 = uVar9 | uVar8 & 0xffff;
      *(uint *)(iVar11 + 0x68) = uVar9;
      uVar15 = uVar15 | uVar9;
    }
    iVar11 = iVar11 + 0x14;
    if (bVar2) break;
    bVar2 = true;
  }
  uVar12 = (uint)bRam200bbbe7;
  if (-1 < (int)(uVar12 << 0x1f)) {
    uVar15 = uVar15 & 0xfffbffff;
  }
  if (-1 < (int)(uVar12 << 0x1e)) {
    uVar15 = uVar15 & 0xffefffff;
  }
  if (-1 < (int)(uVar12 << 0x1d)) {
    uVar15 = uVar15 & 0xffdfffff;
  }
  uVar12 = uVar15;
  if (iRam200bbe4c << 0x13 < 0) {
    uVar12 = uVar15 & 0xffff;
  }
  if (iRam200bbe4c << 0x12 < 0) {
    uVar12 = uVar12 & 0xf3b7e7b7;
  }
  uVar8 = uVar12 & 0x200f;
  if (uVar8 != 0) {
    uVar8 = 1;
    abStack_48[0] = 0;
    abStack_48[1] = 1;
    abStack_48[2] = 4;
    abStack_48[3] = 0x10;
  }
  if ((int)(uVar12 << 0x1b) < 0) {
    (abStack_48 + uVar8 * 2)[0] = 1;
    (abStack_48 + uVar8 * 2)[1] = 1;
    uVar8 = uVar8 + 1 & 0xff;
  }
  if ((uVar12 & 0x60) != 0) {
    (abStack_48 + uVar8 * 2)[0] = 2;
    (abStack_48 + uVar8 * 2)[1] = 1;
    uVar8 = uVar8 + 1 & 0xff;
  }
  if ((int)(uVar12 << 0x14) < 0) {
    (abStack_48 + uVar8 * 2)[0] = 3;
    (abStack_48 + uVar8 * 2)[1] = 1;
    uVar8 = uVar8 + 1 & 0xff;
  }
  if ((int)(uVar12 << 0x13) < 0) {
    (abStack_48 + uVar8 * 2)[0] = 5;
    (abStack_48 + uVar8 * 2)[1] = 1;
    uVar8 = uVar8 + 1 & 0xff;
  }
  if ((uVar12 & 0xf0000) != 0) {
    (abStack_48 + uVar8 * 2)[0] = 0x80;
    (abStack_48 + uVar8 * 2)[1] = 1;
    uVar8 = uVar8 + 1 & 0xff;
  }
  if ((int)(uVar12 << 0xb) < 0) {
    (abStack_48 + uVar8 * 2)[0] = 0x81;
    (abStack_48 + uVar8 * 2)[1] = 1;
    uVar8 = uVar8 + 1 & 0xff;
  }
  if ((uVar12 & 0x600000) == 0) {
    if (uVar8 == 0) {
      FUN_0c114d58(0);
      uRam200bbe9c = 0xff;
      uRam200bbe9e = 0xffff;
      return;
    }
  }
  else {
    (abStack_48 + uVar8 * 2)[0] = 0x82;
    (abStack_48 + uVar8 * 2)[1] = 1;
    uVar8 = uVar8 + 1 & 0xff;
  }
  uStack_54 = 0x200;
  uStack_52 = uRam200bbe94;
  puVar6 = (undefined2 *)FUN_0c10e820(0x11);
  if (puVar6 != (undefined2 *)0x0) {
    *puVar6 = 0x4000;
    puVar6[1] = 8;
    *(undefined1 *)((int)puVar6 + 9) = 0x20;
    *(undefined1 *)(puVar6 + 5) = 2;
    *(undefined1 *)((int)puVar6 + 0xb) = 5;
    puVar6[2] = 1;
    puVar13 = puVar6 + 6;
    *(undefined1 *)puVar13 = 1;
    puVar10 = &uStack_54;
    do {
      puVar13 = (undefined2 *)((int)puVar13 + 1);
      *(undefined1 *)puVar13 = *(undefined1 *)puVar10;
      puVar10 = (undefined2 *)((int)puVar10 + 1);
    } while (puVar6 + 8 != puVar13);
    FUN_0c118098();
  }
  uRam200bbf70 = uVar15;
  if (puRam200bc820 == (undefined1 *)0x0) {
    puRam200bc7ec = &UNK_0c19622d;
    uRam200bc748 = uRam200bc748 | 0x50;
    puRam200bc820 = (undefined1 *)FUN_0c10e820(uVar8 * 2 + 9);
    if (puRam200bc820 != (undefined1 *)0x0) {
      puVar5 = puRam200bc820 + 1;
      *puRam200bc820 = (char)uVar8;
      func_0x0c4349f0(puVar5,abStack_48,uVar8 * 2);
      FUN_0c11896c(0);
    }
  }
  uRam200bbe96 = uRam200bbe96 | 0x20;
  FUN_0c117b74(&UNK_0c1962c1);
  uRam200bbe9e = 0xffff;
  uRam200bbe9c = 0xff;
  return;
}


