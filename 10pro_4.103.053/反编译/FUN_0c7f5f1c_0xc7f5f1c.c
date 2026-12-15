// FUN_0c7f5f1c @ 0xc7f5f1c  (thumb)

uint FUN_0c7f5f1c(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 unaff_r4;
  undefined4 uVar11;
  undefined4 unaff_r5;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 unaff_r6;
  uint uVar14;
  undefined4 unaff_r7;
  char cVar15;
  undefined4 in_lr;
  undefined4 uVar16;
  
  iVar6 = FUN_0c8d8c0c();
  iVar7 = FUN_0c7f49d4();
  uVar8 = (**(code **)(iVar7 + 0x58))();
  if (((iVar6 < 1) || ((int)uVar8 < iVar6)) ||
     (uVar8 = FUN_0c8da348(), bVar2 = bRam20117d59, uVar8 != 0)) {
    return uVar8;
  }
  uVar13 = (uint)bRam20117d59;
  uVar16 = 0x2cccd67c;
  uVar8 = FUN_0ca4ef40(6,0,0x2cccd108,0x2cccc978,0x2ce005f0,*(undefined4 *)(uVar13 * 4 + 0x2ce00a14)
                       ,0x2cccd67c);
  bVar3 = bRam201179ec;
  uVar14 = (uint)bRam201179ec;
  uRam20117b70 = 1;
  if (uVar13 != 2) {
    if (uVar13 == 3) {
      iVar6 = 8;
      bRam20117aa0 = 8;
    }
    else {
      iVar6 = 0;
      bRam20117aa0 = 0;
      if (uVar13 == uVar14) {
        bRam20117aa0 = 0;
        uRam20117b70 = 1;
        return uVar8;
      }
    }
    if (uVar14 != bRam20117d59) {
      FUN_0ca4ef40(6,0,0x2ccccbe8,0x2ccccb18,0x2ce009a0,
                   *(undefined4 *)((uint)bRam20117d59 * 4 + 0x2ce00a14),
                   *(undefined4 *)(uVar14 * 4 + 0x2ce00a14));
      bRam20117d59 = bVar3;
    }
    if (cRam20117f88 == '\0') {
      bRam20117f89 = bVar2;
      bRam20117f8a = bVar3;
      cRam20117f88 = '\x01';
      bRam20117f8b = (char)iVar6;
      uVar8 = FUN_0c27ea2c(0x20117f90);
    }
    else {
      bRam20117f8d = bVar3;
      uRam20117f8c = 1;
      bRam20117f8e = (char)iVar6;
      uVar8 = FUN_0ca4ef40(6,0,0x2ccccc08,0x2cccc978,0x2ce0083c,
                           *(undefined4 *)((uint)bRam20117f8a * 4 + 0x2ce00a14),
                           *(undefined4 *)(uVar14 * 4 + 0x2ce00a14),
                           *(undefined4 *)(iVar6 * 4 + 0x2ce009c4));
    }
    bRam20117aa0 = 0;
    return uVar8;
  }
  FUN_0ca4ef40(6,0,0x2cccd12c,0x2cccc978,0x2ce005f0,0x2cca7920,uVar16);
  if (cRam201178d9 != '\0') {
    FUN_0ca4ef40(6,0,0x2cccd0f4,0x2cccc978,0x2ce00638,0x2cccd150,uVar16);
    cRam201178d9 = '\0';
    uRam201178dc = 0;
    FUN_0c8d7f50();
    FUN_0c8f7474(0x16,4,0);
  }
  if (cRam201179cc != '\0') {
    FUN_0c8d7da4(0x2ccccf64,4);
  }
  iVar6 = FUN_0c278a10(0x20117be8);
  if (iVar6 == 0) {
    return 0;
  }
  FUN_0c280a18(0x20117be8);
  bVar2 = bRam20117d59;
  if (0 < iRam201179e4) {
    iRam201179e4 = iRam201179e4 + -1;
  }
  uVar13 = (uint)bRam20117d59;
  uVar8 = FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce009b4,0x2ccccc8c,iRam201179e4);
  bVar3 = bRam201179ec;
  if (iRam201179e4 != 0) {
    return uVar8;
  }
  uVar8 = (uint)bRam201179ec;
  if (uVar8 != bRam20117d59) {
    FUN_0ca4ef40(6,0,0x2ccccbe8,0x2ccccb18,0x2ce009a0,
                 *(undefined4 *)((uint)bRam20117d59 * 4 + 0x2ce00a14),
                 *(undefined4 *)(uVar8 * 4 + 0x2ce00a14));
    bRam20117d59 = bVar3;
  }
  if (puRam201178f8 != (undefined4 *)0x201178f8) {
    puVar12 = (undefined4 *)*puRam201178f8;
    puVar9 = puRam201178f8;
    cVar15 = '\0';
    do {
      while (puVar10 = puVar9, puVar9 = puVar12, cVar1 = *(char *)(puVar10 + 7), cVar1 == '\0') {
        puVar12 = (undefined4 *)*puVar9;
        if (puVar9 == (undefined4 *)0x201178f8) {
          if (cVar15 == '\0') goto LAB_0c8d7e72;
          goto LAB_0c8d7e8e;
        }
      }
      puVar12 = (undefined4 *)puVar10[1];
      puVar9[1] = puVar12;
      *puVar12 = *puVar10;
      *puVar10 = 0;
      puVar10[1] = 0;
      *(undefined1 *)((int)puVar10 + 0x1d) = 0;
      puVar12 = puRam201178f4;
      *puVar10 = 0x201178f0;
      puVar10[1] = puVar12;
      *puRam201178f4 = puVar10;
      puVar12 = (undefined4 *)*puVar9;
      puRam201178f4 = puVar10;
      cVar15 = cVar1;
    } while (puVar9 != (undefined4 *)0x201178f8);
LAB_0c8d7e8e:
    FUN_0c8d7aa8(1);
    FUN_0c8d6494(1);
    FUN_0c8d72a8(1);
    FUN_0c8d7f50();
    FUN_0c8d6de0();
LAB_0c8d7e72:
    uVar8 = (uint)bRam20117d59;
  }
  bVar3 = bRam20117aa0;
  uVar14 = (uint)bRam20117aa0;
  if (uVar13 == uVar8) {
    return uVar13;
  }
  bVar4 = (byte)uVar8;
  if (uVar8 != bRam20117d59) {
    FUN_0ca4ef40(6,0,0x2ccccbe8,0x2ccccb18,0x2ce009a0,
                 *(undefined4 *)((uint)bRam20117d59 * 4 + 0x2ce00a14),
                 *(undefined4 *)(uVar8 * 4 + 0x2ce00a14));
    bRam20117d59 = bVar4;
  }
  if (cRam20117f88 != '\0') {
    uRam20117f8c = 1;
    bRam20117f8e = bVar3;
    bRam20117f8d = bVar4;
    uVar8 = FUN_0ca4ef40(6,0,0x2ccccc08,0x2cccc978,0x2ce0083c,
                         *(undefined4 *)((uint)bRam20117f8a * 4 + 0x2ce00a14),
                         *(undefined4 *)(uVar8 * 4 + 0x2ce00a14),
                         *(undefined4 *)(uVar14 * 4 + 0x2ce009c4));
    return uVar8;
  }
  bRam20117f89 = bVar2;
  bRam20117f8a = bVar4;
  bRam20117f8b = bVar3;
  cRam20117f88 = 1;
  uVar16 = 1;
  if (iRam20117fd0 != 0) {
    return 0;
  }
  iRam20117fa8 = iRam20117fa8 + 1;
  iRam20117fd0 = 1;
  uVar11 = *(undefined4 *)(iRam20117f94 + 0x144);
  iVar6 = iRam20117f94;
  bRam20117f89 = bVar2;
  bRam20117f8b = bVar3;
  do {
    iVar6 = FUN_0ca2a76c(uVar11,0x2ccef414,1,iVar6,uVar16,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr)
    ;
    if (iVar6 != -1) {
      if (iVar6 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar5 = (int *)FUN_0ca40254();
    iVar6 = *piVar5;
  } while (iVar6 == 4);
  while ((piVar5 = (int *)FUN_0ca40254(), *piVar5 != 0xb &&
         (piVar5 = (int *)FUN_0ca40254(), *piVar5 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam20117fa8 = iRam20117fa8 + -1;
  return 0;
}


