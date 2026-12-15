// FUN_0c8d81b8 @ 0xc8d81b8  (thumb)

uint FUN_0c8d81b8(undefined4 param_1,uint param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 unaff_r4;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar14;
  undefined4 unaff_r7;
  char cVar15;
  undefined4 in_lr;
  
  bVar2 = bRam20117d59;
  uVar14 = (uint)bRam20117d59;
  uVar8 = *(undefined4 *)(param_2 * 4 + 0x2ce00a14);
  uVar6 = FUN_0ca4ef40(6,0,0x2cccd108,0x2cccc978,0x2ce005f0,*(undefined4 *)(uVar14 * 4 + 0x2ce00a14)
                       ,uVar8);
  uVar7 = param_2;
  if (param_2 == 4) {
    uVar7 = (uint)bRam201179ec;
  }
  uRam20117b70 = 1;
  if (uVar14 != 2) {
    if (uVar14 == 3) {
      iVar11 = 8;
      bRam20117aa0 = 8;
    }
    else {
      iVar11 = 0;
      bRam20117aa0 = 0;
      if (uVar7 == uVar14) {
        bRam20117aa0 = 0;
        uRam20117b70 = 1;
        return uVar6;
      }
    }
    bVar3 = (byte)uVar7;
    if (uVar7 != bRam20117d59) {
      FUN_0ca4ef40(6,0,0x2ccccbe8,0x2ccccb18,0x2ce009a0,
                   *(undefined4 *)((uint)bRam20117d59 * 4 + 0x2ce00a14),
                   *(undefined4 *)(uVar7 * 4 + 0x2ce00a14));
      bRam20117d59 = bVar3;
    }
    if (cRam20117f88 == '\0') {
      bRam20117f89 = bVar2;
      cRam20117f88 = '\x01';
      bRam20117f8a = bVar3;
      bRam20117f8b = (char)iVar11;
      uVar7 = FUN_0c27ea2c(0x20117f90);
    }
    else {
      uRam20117f8c = 1;
      bRam20117f8d = bVar3;
      bRam20117f8e = (char)iVar11;
      uVar7 = FUN_0ca4ef40(6,0,0x2ccccc08,0x2cccc978,0x2ce0083c,
                           *(undefined4 *)((uint)bRam20117f8a * 4 + 0x2ce00a14),
                           *(undefined4 *)(uVar7 * 4 + 0x2ce00a14),
                           *(undefined4 *)(iVar11 * 4 + 0x2ce009c4));
    }
    bRam20117aa0 = 0;
    return uVar7;
  }
  FUN_0ca4ef40(6,0,0x2cccd12c,0x2cccc978,0x2ce005f0,param_1,uVar8);
  if (cRam201178d9 != '\0') {
    FUN_0ca4ef40(6,0,0x2cccd0f4,0x2cccc978,0x2ce00638,0x2cccd150,uVar8);
    cRam201178d9 = '\0';
    uRam201178dc = 0;
    FUN_0c8d7f50();
    FUN_0c8f7474(0x16,4,0);
  }
  if (cRam201179cc != '\0') {
    FUN_0c8d7da4(0x2ccccf64,param_2);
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
  uVar6 = (uint)bRam20117d59;
  uVar7 = FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce009b4,0x2ccccc8c,iRam201179e4);
  if (iRam201179e4 != 0) {
    return uVar7;
  }
  if (param_2 == 4) {
    param_2 = (uint)bRam201179ec;
  }
  if (param_2 != bRam20117d59) {
    FUN_0ca4ef40(6,0,0x2ccccbe8,0x2ccccb18,0x2ce009a0,
                 *(undefined4 *)((uint)bRam20117d59 * 4 + 0x2ce00a14),
                 *(undefined4 *)(param_2 * 4 + 0x2ce00a14));
    bRam20117d59 = (byte)param_2;
  }
  if (puRam201178f8 != (undefined4 *)0x201178f8) {
    puVar13 = (undefined4 *)*puRam201178f8;
    puVar9 = puRam201178f8;
    cVar15 = '\0';
    do {
      while (puVar10 = puVar9, puVar9 = puVar13, cVar1 = *(char *)(puVar10 + 7), cVar1 == '\0') {
        puVar13 = (undefined4 *)*puVar9;
        if (puVar9 == (undefined4 *)0x201178f8) {
          if (cVar15 == '\0') goto LAB_0c8d7e72;
          goto LAB_0c8d7e8e;
        }
      }
      puVar13 = (undefined4 *)puVar10[1];
      puVar9[1] = puVar13;
      *puVar13 = *puVar10;
      *puVar10 = 0;
      puVar10[1] = 0;
      *(undefined1 *)((int)puVar10 + 0x1d) = 0;
      puVar13 = puRam201178f4;
      *puVar10 = 0x201178f0;
      puVar10[1] = puVar13;
      *puRam201178f4 = puVar10;
      puVar13 = (undefined4 *)*puVar9;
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
    param_2 = (uint)bRam20117d59;
  }
  bVar3 = bRam20117aa0;
  uVar7 = (uint)bRam20117aa0;
  if (uVar6 == param_2) {
    return uVar6;
  }
  bVar4 = (byte)param_2;
  if (param_2 != bRam20117d59) {
    FUN_0ca4ef40(6,0,0x2ccccbe8,0x2ccccb18,0x2ce009a0,
                 *(undefined4 *)((uint)bRam20117d59 * 4 + 0x2ce00a14),
                 *(undefined4 *)(param_2 * 4 + 0x2ce00a14));
    bRam20117d59 = bVar4;
  }
  if (cRam20117f88 != '\0') {
    uRam20117f8c = 1;
    bRam20117f8e = bVar3;
    bRam20117f8d = bVar4;
    uVar7 = FUN_0ca4ef40(6,0,0x2ccccc08,0x2cccc978,0x2ce0083c,
                         *(undefined4 *)((uint)bRam20117f8a * 4 + 0x2ce00a14),
                         *(undefined4 *)(param_2 * 4 + 0x2ce00a14),
                         *(undefined4 *)(uVar7 * 4 + 0x2ce009c4));
    return uVar7;
  }
  bRam20117f89 = bVar2;
  bRam20117f8a = bVar4;
  bRam20117f8b = bVar3;
  cRam20117f88 = 1;
  uVar8 = 1;
  if (iRam20117fd0 != 0) {
    return 0;
  }
  iRam20117fa8 = iRam20117fa8 + 1;
  iRam20117fd0 = 1;
  uVar12 = *(undefined4 *)(iRam20117f94 + 0x144);
  iVar11 = iRam20117f94;
  bRam20117f89 = bVar2;
  bRam20117f8b = bVar3;
  do {
    iVar11 = FUN_0ca2a76c(uVar12,0x2ccef414,1,iVar11,uVar8,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr
                         );
    if (iVar11 != -1) {
      if (iVar11 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar5 = (int *)FUN_0ca40254();
    iVar11 = *piVar5;
  } while (iVar11 == 4);
  while ((piVar5 = (int *)FUN_0ca40254(), *piVar5 != 0xb &&
         (piVar5 = (int *)FUN_0ca40254(), *piVar5 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam20117fa8 = iRam20117fa8 + -1;
  return 0;
}


