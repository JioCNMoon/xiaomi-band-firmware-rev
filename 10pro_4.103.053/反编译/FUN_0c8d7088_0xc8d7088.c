// FUN_0c8d7088 @ 0xc8d7088  (thumb)

uint FUN_0c8d7088(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 uVar7;
  undefined4 unaff_r5;
  uint uVar8;
  undefined4 unaff_r6;
  uint uVar9;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar10;
  
  bVar1 = bRam20117f8a;
  uVar8 = (uint)bRam20117f8a;
  uVar9 = (uint)bRam20117f89;
  uVar6 = FUN_0ca4ef40(6,0,0x2ccccaa4,0x2cccc978,0x2ce00484,*(undefined4 *)(uVar9 * 4 + 0x2ce00a14),
                       *(undefined4 *)(uVar8 * 4 + 0x2ce00a14));
  if ((uVar8 == 1) &&
     (((uVar9 == 0 || (uVar9 == 3)) && (uVar6 = FUN_0c8d5b40(1,0), bRam20117d59 == 1)))) {
    FUN_0c2789f0(uRam20117810);
    uVar6 = FUN_0c280bc0(0x20117a38,0xc8d658d,0,0,8);
  }
  bVar2 = bRam20117f8e;
  bVar3 = bRam20117f8d;
  cRam20117f88 = '\0';
  if (cRam20117f8c == '\0') {
    return uVar6;
  }
  uVar9 = (uint)bRam20117f8e;
  uVar6 = (uint)bRam20117f8d;
  cRam20117f8c = 0;
  if (uVar8 == uVar6) {
    return uVar8;
  }
  if (uVar6 != bRam20117d59) {
    FUN_0ca4ef40(6,0,0x2ccccbe8,0x2ccccb18,0x2ce009a0,
                 *(undefined4 *)((uint)bRam20117d59 * 4 + 0x2ce00a14),
                 *(undefined4 *)(uVar6 * 4 + 0x2ce00a14));
    bRam20117d59 = bVar3;
  }
  if (cRam20117f88 != '\0') {
    cRam20117f8c = 1;
    bRam20117f8d = bVar3;
    bRam20117f8e = bVar2;
    uVar6 = FUN_0ca4ef40(6,0,0x2ccccc08,0x2cccc978,0x2ce0083c,
                         *(undefined4 *)((uint)bRam20117f8a * 4 + 0x2ce00a14),
                         *(undefined4 *)(uVar6 * 4 + 0x2ce00a14),
                         *(undefined4 *)(uVar9 * 4 + 0x2ce009c4));
    return uVar6;
  }
  bRam20117f89 = bVar1;
  bRam20117f8a = bVar3;
  bRam20117f8b = bVar2;
  cRam20117f88 = 1;
  uVar10 = 1;
  if (iRam20117fd0 != 0) {
    return 0;
  }
  iRam20117fa8 = iRam20117fa8 + 1;
  iRam20117fd0 = 1;
  uVar7 = *(undefined4 *)(iRam20117f94 + 0x144);
  iVar4 = iRam20117f94;
  bRam20117f89 = bVar1;
  bRam20117f8a = bVar3;
  bRam20117f8b = bVar2;
  do {
    iVar4 = FUN_0ca2a76c(uVar7,0x2ccef414,1,iVar4,uVar10,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
    if (iVar4 != -1) {
      if (iVar4 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar5 = (int *)FUN_0ca40254();
    iVar4 = *piVar5;
  } while (iVar4 == 4);
  while ((piVar5 = (int *)FUN_0ca40254(), *piVar5 != 0xb &&
         (piVar5 = (int *)FUN_0ca40254(), *piVar5 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam20117fa8 = iRam20117fa8 + -1;
  return 0;
}


