// FUN_0c8d7da4 @ 0xc8d7da4  (thumb)

uint FUN_0c8d7da4(undefined4 param_1,uint param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 unaff_r4;
  undefined4 uVar10;
  undefined4 unaff_r5;
  undefined4 *puVar11;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  char cVar12;
  uint uVar13;
  undefined4 in_lr;
  undefined4 uVar14;
  
  bVar2 = bRam20117d59;
  if (0 < iRam201179e4) {
    iRam201179e4 = iRam201179e4 + -1;
  }
  uVar13 = (uint)bRam20117d59;
  uVar7 = FUN_0ca4ef40(6,0,0x2ccccc64,0x2cccc978,0x2ce009b4,param_1,iRam201179e4);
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
    puVar11 = (undefined4 *)*puRam201178f8;
    puVar8 = puRam201178f8;
    cVar12 = '\0';
    do {
      while (puVar9 = puVar8, puVar8 = puVar11, cVar1 = *(char *)(puVar9 + 7), cVar1 == '\0') {
        puVar11 = (undefined4 *)*puVar8;
        if (puVar8 == (undefined4 *)0x201178f8) {
          if (cVar12 == '\0') goto LAB_0c8d7e72;
          goto LAB_0c8d7e8e;
        }
      }
      puVar11 = (undefined4 *)puVar9[1];
      puVar8[1] = puVar11;
      *puVar11 = *puVar9;
      *puVar9 = 0;
      puVar9[1] = 0;
      *(undefined1 *)((int)puVar9 + 0x1d) = 0;
      puVar11 = puRam201178f4;
      *puVar9 = 0x201178f0;
      puVar9[1] = puVar11;
      *puRam201178f4 = puVar9;
      puVar11 = (undefined4 *)*puVar8;
      puRam201178f4 = puVar9;
      cVar12 = cVar1;
    } while (puVar8 != (undefined4 *)0x201178f8);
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
  if (uVar13 == param_2) {
    return uVar13;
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
  uVar14 = 1;
  if (iRam20117fd0 != 0) {
    return 0;
  }
  iRam20117fa8 = iRam20117fa8 + 1;
  iRam20117fd0 = 1;
  uVar10 = *(undefined4 *)(iRam20117f94 + 0x144);
  iVar5 = iRam20117f94;
  bRam20117f89 = bVar2;
  bRam20117f8b = bVar3;
  do {
    iVar5 = FUN_0ca2a76c(uVar10,0x2ccef414,1,iVar5,uVar14,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr)
    ;
    if (iVar5 != -1) {
      if (iVar5 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar6 = (int *)FUN_0ca40254();
    iVar5 = *piVar6;
  } while (iVar5 == 4);
  while ((piVar6 = (int *)FUN_0ca40254(), *piVar6 != 0xb &&
         (piVar6 = (int *)FUN_0ca40254(), *piVar6 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam20117fa8 = iRam20117fa8 + -1;
  return 0;
}


