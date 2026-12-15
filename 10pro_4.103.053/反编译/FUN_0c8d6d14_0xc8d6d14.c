// FUN_0c8d6d14 @ 0xc8d6d14  (thumb)

uint FUN_0c8d6d14(uint param_1,uint param_2,int param_3)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 unaff_r4;
  undefined4 uVar6;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar7;
  
  if (param_1 == param_2) {
    return param_1;
  }
  bVar1 = (byte)param_2;
  if (param_2 != bRam20117d59) {
    FUN_0ca4ef40(6,0,0x2ccccbe8,0x2ccccb18,0x2ce009a0,
                 *(undefined4 *)((uint)bRam20117d59 * 4 + 0x2ce00a14),
                 *(undefined4 *)(param_2 * 4 + 0x2ce00a14));
    bRam20117d59 = bVar1;
  }
  uVar2 = (undefined1)param_3;
  if (cRam20117f88 != '\0') {
    uRam20117f8c = 1;
    bRam20117f8d = bVar1;
    uRam20117f8e = uVar2;
    uVar5 = FUN_0ca4ef40(6,0,0x2ccccc08,0x2cccc978,0x2ce0083c,
                         *(undefined4 *)((uint)bRam20117f8a * 4 + 0x2ce00a14),
                         *(undefined4 *)(param_2 * 4 + 0x2ce00a14),
                         *(undefined4 *)(param_3 * 4 + 0x2ce009c4));
    return uVar5;
  }
  uRam20117f89 = (undefined1)param_1;
  bRam20117f8a = bVar1;
  uRam20117f8b = uVar2;
  cRam20117f88 = 1;
  uVar7 = 1;
  if (iRam20117fd0 != 0) {
    return 0;
  }
  iRam20117fa8 = iRam20117fa8 + 1;
  iRam20117fd0 = 1;
  uVar6 = *(undefined4 *)(iRam20117f94 + 0x144);
  iVar3 = iRam20117f94;
  do {
    iVar3 = FUN_0ca2a76c(uVar6,0x2ccef414,1,iVar3,uVar7,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
    if (iVar3 != -1) {
      if (iVar3 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar4 = (int *)FUN_0ca40254();
    iVar3 = *piVar4;
  } while (iVar3 == 4);
  while ((piVar4 = (int *)FUN_0ca40254(), *piVar4 != 0xb &&
         (piVar4 = (int *)FUN_0ca40254(), *piVar4 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam20117fa8 = iRam20117fa8 + -1;
  return 0;
}


