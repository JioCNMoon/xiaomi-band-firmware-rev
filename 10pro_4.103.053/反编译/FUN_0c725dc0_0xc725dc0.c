// FUN_0c725dc0 @ 0xc725dc0  (thumb)

uint FUN_0c725dc0(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 unaff_r4;
  undefined4 uVar10;
  undefined4 unaff_r5;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 unaff_r6;
  uint uVar13;
  undefined4 unaff_r7;
  char cVar14;
  undefined4 in_lr;
  undefined4 uVar15;
  
  bVar3 = bRam20117d59;
  uVar12 = (uint)bRam20117d59;
  uVar15 = 0x2cccd67c;
  uVar6 = FUN_0ca4ef40(6,0,0x2cccd108,0x2cccc978,0x2ce005f0,*(undefined4 *)(uVar12 * 4 + 0x2ce00a14)
                       ,0x2cccd67c);
  bVar2 = bRam201179ec;
  uVar13 = (uint)bRam201179ec;
  uRam20117b70 = 1;
  if (uVar12 != 2) {
    if (uVar12 == 3) {
      iVar9 = 8;
      bRam20117aa0 = 8;
    }
    else {
      iVar9 = 0;
      bRam20117aa0 = 0;
      if (uVar12 == uVar13) {
        bRam20117aa0 = 0;
        uRam20117b70 = 1;
        return uVar6;
      }
    }
    if (uVar13 != bRam20117d59) {
      FUN_0ca4ef40(6,0,0x2ccccbe8,0x2ccccb18,0x2ce009a0,
                   *(undefined4 *)((uint)bRam20117d59 * 4 + 0x2ce00a14),
                   *(undefined4 *)(uVar13 * 4 + 0x2ce00a14));
      bRam20117d59 = bVar2;
    }
    if (cRam20117f88 == '\0') {
      bRam20117f89 = bVar3;
      bRam20117f8a = bVar2;
      cRam20117f88 = '\x01';
      bRam20117f8b = (char)iVar9;
      uVar6 = FUN_0c27ea2c(0x20117f90);
    }
    else {
      bRam20117f8d = bVar2;
      uRam20117f8c = 1;
      bRam20117f8e = (char)iVar9;
      uVar6 = FUN_0ca4ef40(6,0,0x2ccccc08,0x2cccc978,0x2ce0083c,
                           *(undefined4 *)((uint)bRam20117f8a * 4 + 0x2ce00a14),
                           *(undefined4 *)(uVar13 * 4 + 0x2ce00a14),
                           *(undefined4 *)(iVar9 * 4 + 0x2ce009c4));
    }
    bRam20117aa0 = 0;
    return uVar6;
  }
  FUN_0ca4ef40(6,0,0x2cccd12c,0x2cccc978,0x2ce005f0,param_2,uVar15);
  if (cRam201178d9 != '\0') {
    FUN_0ca4ef40(6,0,0x2cccd0f4,0x2cccc978,0x2ce00638,0x2cccd150,uVar15);
    cRam201178d9 = '\0';
    uRam201178dc = 0;
    FUN_0c8d7f50();
    FUN_0c8f7474(0x16,4,0);
  }
  if (cRam201179cc != '\0') {
    FUN_0c8d7da4(0x2ccccf64,4);
  }
  iVar9 = FUN_0c278a10(0x20117be8);
  if (iVar9 == 0) {
    return 0;
  }
  FUN_0c280a18(0x20117be8);
  bVar2 = bRam20117d59;
  if (0 < iRam201179e4) {
    iRam201179e4 = iRam201179e4 + -1;
  }
  uVar12 = (uint)bRam20117d59;
  uVar6 = FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce009b4,0x2ccccc8c,iRam201179e4);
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
    puVar11 = (undefined4 *)*puRam201178f8;
    puVar7 = puRam201178f8;
    cVar14 = '\0';
    do {
      while (puVar8 = puVar7, puVar7 = puVar11, cVar1 = *(char *)(puVar8 + 7), cVar1 == '\0') {
        puVar11 = (undefined4 *)*puVar7;
        if (puVar7 == (undefined4 *)0x201178f8) {
          if (cVar14 == '\0') goto LAB_0c8d7e72;
          goto LAB_0c8d7e8e;
        }
      }
      puVar11 = (undefined4 *)puVar8[1];
      puVar7[1] = puVar11;
      *puVar11 = *puVar8;
      *puVar8 = 0;
      puVar8[1] = 0;
      *(undefined1 *)((int)puVar8 + 0x1d) = 0;
      puVar11 = puRam201178f4;
      *puVar8 = 0x201178f0;
      puVar8[1] = puVar11;
      *puRam201178f4 = puVar8;
      puVar11 = (undefined4 *)*puVar7;
      puRam201178f4 = puVar8;
      cVar14 = cVar1;
    } while (puVar7 != (undefined4 *)0x201178f8);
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
  uVar13 = (uint)bRam20117aa0;
  if (uVar12 == uVar6) {
    return uVar12;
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
                         *(undefined4 *)(uVar13 * 4 + 0x2ce009c4));
    return uVar6;
  }
  bRam20117f89 = bVar2;
  bRam20117f8a = bVar4;
  bRam20117f8b = bVar3;
  cRam20117f88 = 1;
  uVar15 = 1;
  if (iRam20117fd0 != 0) {
    return 0;
  }
  iRam20117fa8 = iRam20117fa8 + 1;
  iRam20117fd0 = 1;
  uVar10 = *(undefined4 *)(iRam20117f94 + 0x144);
  iVar9 = iRam20117f94;
  bRam20117f89 = bVar2;
  bRam20117f8b = bVar3;
  do {
    iVar9 = FUN_0ca2a76c(uVar10,0x2ccef414,1,iVar9,uVar15,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr)
    ;
    if (iVar9 != -1) {
      if (iVar9 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar5 = (int *)FUN_0ca40254();
    iVar9 = *piVar5;
  } while (iVar9 == 4);
  while ((piVar5 = (int *)FUN_0ca40254(), *piVar5 != 0xb &&
         (piVar5 = (int *)FUN_0ca40254(), *piVar5 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam20117fa8 = iRam20117fa8 + -1;
  return 0;
}


