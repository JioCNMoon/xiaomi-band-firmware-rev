// FUN_0c8d63d8 @ 0xc8d63d8  (thumb)

undefined4 FUN_0c8d63d8(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r5;
  uint uVar5;
  undefined4 unaff_r6;
  uint uVar6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uVar5 = (uint)bRam20117f8a;
  uVar6 = (uint)bRam20117f89;
  uVar3 = 0x2cccc978;
  FUN_0ca4ef40(6,0,0x2ccccaa4,0x2cccc978,0x2ce0056c,*(undefined4 *)(uVar6 * 4 + 0x2ce00a14),
               *(undefined4 *)(uVar5 * 4 + 0x2ce00a14));
  if (uVar5 == 2) {
    if (uVar6 == 1) {
      FUN_0c9f3454(0x20118060);
      FUN_0c9f2ce4(0x20118118);
    }
    else {
      FUN_0c9f3454(0x20118060);
    }
  }
  else {
    if (uVar5 == 1) {
      if (uVar6 != 2) {
        FUN_0c9f3454(0x20118060);
      }
      FUN_0c9f3454(0x20118118);
    }
    else if (uVar6 != 2) {
      if (uVar6 == 1) {
        FUN_0c9f2ce4(0x20118118);
      }
      goto FUN_0c27ea2c;
    }
    FUN_0c9f2ce4(0x20118060);
  }
FUN_0c27ea2c:
  if (iRam20118058 != 0) {
    return 0;
  }
  iRam20118030 = iRam20118030 + 1;
  iRam20118058 = 1;
  uVar4 = *(undefined4 *)(iRam2011801c + 0x144);
  iVar1 = iRam2011801c;
  do {
    iVar1 = FUN_0ca2a76c(uVar4,0x2ccef414,1,iVar1,uVar3,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
    if (iVar1 != -1) {
      if (iVar1 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar2 = (int *)FUN_0ca40254();
    iVar1 = *piVar2;
  } while (iVar1 == 4);
  while ((piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb &&
         (piVar2 = (int *)FUN_0ca40254(), *piVar2 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam20118030 = iRam20118030 + -1;
  return 0;
}


