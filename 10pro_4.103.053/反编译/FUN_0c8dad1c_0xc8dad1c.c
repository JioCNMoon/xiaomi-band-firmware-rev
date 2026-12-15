// FUN_0c8dad1c @ 0xc8dad1c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8d81f4) */

uint FUN_0c8dad1c(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 unaff_r4;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 unaff_r5;
  uint uVar14;
  char cVar15;
  uint uVar16;
  
  if (cRam20117b6c != '\0') {
    cRam20117b6c = '\0';
    FUN_0c8f7474(0x16,2);
  }
  if (cRam20117b6e != '\0') {
    cRam20117b6e = '\0';
    FUN_0c8f7474(0x16,3);
  }
  if (cRam20117b6d != '\0') {
    cRam20117b6d = '\0';
    FUN_0c8f7474(0x16,6);
  }
  if (iRam20117cbc < 0) goto LAB_0c8dadb0;
  if (cRam20117b6c == '\0') {
    if (cRam20117b6d == '\0') {
      if (cRam20117b6e == '\0') {
        uVar12 = 0x2cbbcec4;
        uVar9 = 0x2cbbcec4;
      }
      else {
        uVar12 = 0x2cbbcec4;
        uVar9 = 0x2cbbcebc;
      }
      goto LAB_0c8dad8a;
    }
    if (cRam20117b6e == '\0') {
      uVar12 = 0x2cbbcec4;
      uVar7 = 0x2cbbcebc;
      uVar9 = 0x2cbbcec4;
    }
    else {
      uVar9 = 0x2cbbcebc;
      uVar12 = 0x2cbbcec4;
      uVar7 = 0x2cbbcebc;
    }
  }
  else if (cRam20117b6d == '\0') {
    if (cRam20117b6e == '\0') {
      uVar9 = 0x2cbbcec4;
      uVar12 = 0x2cbbcebc;
    }
    else {
      uVar9 = 0x2cbbcebc;
      uVar12 = uVar9;
    }
LAB_0c8dad8a:
    uVar7 = 0x2cbbcec4;
  }
  else if (cRam20117b6e == '\0') {
    uVar7 = 0x2cbbcebc;
    uVar9 = 0x2cbbcec4;
    uVar12 = uVar7;
  }
  else {
    uVar9 = 0x2cbbcebc;
    uVar7 = 0x2cbbcebc;
    uVar12 = uVar9;
  }
  FUN_0ca4ef40(6,0,0x2ccccde4,0x2cccc978,0x2ce0089c,uVar12,uVar9,uVar7);
  FUN_0ca27b7c(iRam20117cbc,0x906,&stack0xffffffe7);
LAB_0c8dadb0:
  if (cRam20117b6e != '\0') {
    cRam20117b6e = '\0';
    FUN_0c8f7474(0x16,3);
  }
  FUN_0c8d6ff4(0x2cccd79c);
  bVar3 = bRam20117d59;
  uVar14 = (uint)bRam20117d59;
  uVar12 = uRam2ce00a24;
  uVar6 = FUN_0ca4ef40(6,0,0x2cccd108,0x2cccc978,0x2ce005f0,*(undefined4 *)(uVar14 * 4 + 0x2ce00a14)
                       ,uRam2ce00a24);
  bVar2 = bRam201179ec;
  uVar16 = (uint)bRam201179ec;
  uRam20117b70 = 1;
  if (uVar14 != 2) {
    if (uVar14 == 3) {
      iVar11 = 8;
      bRam20117aa0 = 8;
    }
    else {
      iVar11 = 0;
      bRam20117aa0 = 0;
      if (uVar16 == uVar14) {
        bRam20117aa0 = 0;
        uRam20117b70 = 1;
        return uVar6;
      }
    }
    if (uVar16 != bRam20117d59) {
      FUN_0ca4ef40(6,0,0x2ccccbe8,0x2ccccb18,0x2ce009a0,
                   *(undefined4 *)((uint)bRam20117d59 * 4 + 0x2ce00a14),
                   *(undefined4 *)(uVar16 * 4 + 0x2ce00a14));
      bRam20117d59 = bVar2;
    }
    if (cRam20117f88 == '\0') {
      bRam20117f89 = bVar3;
      bRam20117f8a = bVar2;
      cRam20117f88 = '\x01';
      bRam20117f8b = (char)iVar11;
      uVar6 = FUN_0c27ea2c(0x20117f90);
    }
    else {
      bRam20117f8d = bVar2;
      uRam20117f8c = 1;
      bRam20117f8e = (char)iVar11;
      uVar6 = FUN_0ca4ef40(6,0,0x2ccccc08,0x2cccc978,0x2ce0083c,
                           *(undefined4 *)((uint)bRam20117f8a * 4 + 0x2ce00a14),
                           *(undefined4 *)(uVar16 * 4 + 0x2ce00a14),
                           *(undefined4 *)(iVar11 * 4 + 0x2ce009c4));
    }
    bRam20117aa0 = 0;
    return uVar6;
  }
  FUN_0ca4ef40(6,0,0x2cccd12c,0x2cccc978,0x2ce005f0,0x2cccd79c,uVar12);
  if (cRam201178d9 != '\0') {
    FUN_0ca4ef40(6,0,0x2cccd0f4,0x2cccc978,0x2ce00638,0x2cccd150,uVar12);
    cRam201178d9 = '\0';
    uRam201178dc = 0;
    FUN_0c8d7f50();
    FUN_0c8f7474(0x16,4,0);
  }
  if (cRam201179cc != '\0') {
    FUN_0c8d7da4(0x2ccccf64,4);
  }
  iVar11 = FUN_0c278a10(0x20117be8);
  if (iVar11 == 0) {
    return 0;
  }
  FUN_0c280a18(0x20117be8);
  bVar2 = bRam20117d59;
  if (0 < iRam201179e4) {
    iRam201179e4 = iRam201179e4 + -1;
  }
  uVar14 = (uint)bRam20117d59;
  uVar6 = FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce009b4,0x2ccccc8c,iRam201179e4,unaff_r4,
                       unaff_r4,unaff_r5);
  bVar3 = bRam201179ec;
  if (iRam201179e4 != 0) {
    return uVar6;
  }
  uVar6 = (uint)bRam201179ec;
  if (uVar6 != bRam20117d59) {
    FUN_0ca4ef40(6,0,0x2ccccbe8,0x2ccccb18,0x2ce009a0,
                 *(undefined4 *)((uint)bRam20117d59 * 4 + 0x2ce00a14),
                 *(undefined4 *)(uVar6 * 4 + 0x2ce00a14));
    bRam20117d59 = bVar3;
  }
  if (puRam201178f8 != (undefined4 *)0x201178f8) {
    puVar13 = (undefined4 *)*puRam201178f8;
    puVar8 = puRam201178f8;
    cVar15 = '\0';
    do {
      while (puVar10 = puVar8, puVar8 = puVar13, cVar1 = *(char *)(puVar10 + 7), cVar1 == '\0') {
        puVar13 = (undefined4 *)*puVar8;
        if (puVar8 == (undefined4 *)0x201178f8) {
          if (cVar15 == '\0') goto LAB_0c8d7e72;
          goto LAB_0c8d7e8e;
        }
      }
      puVar13 = (undefined4 *)puVar10[1];
      puVar8[1] = puVar13;
      *puVar13 = *puVar10;
      *puVar10 = 0;
      puVar10[1] = 0;
      *(undefined1 *)((int)puVar10 + 0x1d) = 0;
      puVar13 = puRam201178f4;
      *puVar10 = 0x201178f0;
      puVar10[1] = puVar13;
      *puRam201178f4 = puVar10;
      puVar13 = (undefined4 *)*puVar8;
      puRam201178f4 = puVar10;
      cVar15 = cVar1;
    } while (puVar8 != (undefined4 *)0x201178f8);
LAB_0c8d7e8e:
    FUN_0c8d7aa8(1);
    FUN_0c8d6494(1);
    FUN_0c8d72a8(1);
    FUN_0c8d7f50();
    FUN_0c8d6de0();
LAB_0c8d7e72:
    uVar6 = (uint)bRam20117d59;
  }
  bVar3 = bRam20117aa0;
  uVar16 = (uint)bRam20117aa0;
  if (uVar14 == uVar6) {
    return uVar14;
  }
  bVar4 = (byte)uVar6;
  if (uVar6 != bRam20117d59) {
    FUN_0ca4ef40(6,0,0x2ccccbe8,0x2ccccb18,0x2ce009a0,
                 *(undefined4 *)((uint)bRam20117d59 * 4 + 0x2ce00a14),
                 *(undefined4 *)(uVar6 * 4 + 0x2ce00a14));
    bRam20117d59 = bVar4;
  }
  if (cRam20117f88 != '\0') {
    uRam20117f8c = 1;
    bRam20117f8e = bVar3;
    bRam20117f8d = bVar4;
    uVar6 = FUN_0ca4ef40(6,0,0x2ccccc08,0x2cccc978,0x2ce0083c,
                         *(undefined4 *)((uint)bRam20117f8a * 4 + 0x2ce00a14),
                         *(undefined4 *)(uVar6 * 4 + 0x2ce00a14),
                         *(undefined4 *)(uVar16 * 4 + 0x2ce009c4));
    return uVar6;
  }
  bRam20117f89 = bVar2;
  bRam20117f8a = bVar4;
  bRam20117f8b = bVar3;
  cRam20117f88 = 1;
  if (iRam20117fd0 != 0) {
    return 0;
  }
  iRam20117fa8 = iRam20117fa8 + 1;
  iRam20117fd0 = 1;
  uVar12 = *(undefined4 *)(iRam20117f94 + 0x144);
  bRam20117f89 = bVar2;
  bRam20117f8b = bVar3;
  do {
    iVar11 = FUN_0ca2a76c(uVar12,0x2ccef414,1);
    if (iVar11 != -1) {
      if (iVar11 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar5 = (int *)FUN_0ca40254();
  } while (*piVar5 == 4);
  while ((piVar5 = (int *)FUN_0ca40254(), *piVar5 != 0xb &&
         (piVar5 = (int *)FUN_0ca40254(), *piVar5 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam20117fa8 = iRam20117fa8 + -1;
  return 0;
}


