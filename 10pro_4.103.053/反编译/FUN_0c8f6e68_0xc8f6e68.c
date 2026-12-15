// FUN_0c8f6e68 @ 0xc8f6e68  (thumb)

undefined4 * FUN_0c8f6e68(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 unaff_r4;
  undefined4 uVar6;
  undefined4 unaff_r5;
  undefined4 *puVar7;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  uint uVar8;
  
  if (*(byte *)param_1[0x45] == 5) {
    FUN_0ca4ef40(6,0,0x2ccd44a0,0x2ccd3170,0x2ce03e8c,0x2ccd448c);
    uVar4 = 0;
  }
  else {
    if ((*(byte *)param_1[0x45] & 0xfd) != 4) {
      return param_1;
    }
    FUN_0ca4ef40(6,0,0x2ccd446c,0x2ccd3170,0x2ce03e8c,0x2ccd448c);
    uVar4 = 1;
  }
  puVar1 = puRam20118ac8;
  if (*(byte *)((int)puRam20118ac8 + 0x85) == uVar4) {
    return puVar1;
  }
  puVar7 = puRam20118ac8 + 1;
  uVar8 = uVar4;
  FUN_0ca4ef40(6,0,0x2ccd41fc,0x2ccd3170,0x2ce03d38,0x2ccd3274,*puRam20118ac8,puVar7,uVar4);
  *(char *)((int)puVar1 + 0x85) = (char)uVar4;
  if (uVar4 == 1) {
    if (*(char *)(puVar1 + 0x41) == '\0') {
      uVar5 = FUN_0ca4fa14();
      puVar1[0x40] = uVar5;
      if (*(char *)((int)puVar1 + 0x85) == '\0') goto LAB_0c8f639e;
      if (*(char *)((int)puVar1 + 0x85) != '\x01') goto LAB_0c8f63a6;
    }
    if (*(char *)((int)puVar1 + 0x105) != '\x01') goto LAB_0c8f63a6;
    uVar5 = *puVar1;
    uVar6 = 0x2ccd3c30;
  }
  else {
    if (uVar4 != 0) goto LAB_0c8f63a6;
LAB_0c8f639e:
    if (*(char *)((int)puVar1 + 0x105) != '\x02') goto LAB_0c8f63a6;
    uVar5 = *puVar1;
    uVar6 = 0x2ccd3be8;
  }
  FUN_0ca4ef40(6,0,uVar6,0x2ccd3170,0x2ce03da0,0x2ccd3274,uVar5,puVar7,uVar8);
  *(undefined1 *)((int)puVar1 + 0x105) = 0;
LAB_0c8f63a6:
  if (*(char *)(puVar1 + 0x41) == '\0') {
    uVar5 = 0x20118992;
    uRam20118992 = 1;
  }
  else {
    uVar5 = 0x20118991;
    uRam20118991 = 1;
  }
  if (iRam20118988 != 0) {
    return (undefined4 *)0x0;
  }
  iRam20118960 = iRam20118960 + 1;
  iRam20118988 = 1;
  uVar6 = *(undefined4 *)(iRam2011894c + 0x144);
  iVar2 = iRam2011894c;
  do {
    iVar2 = FUN_0ca2a76c(uVar6,0x2ccef414,1,iVar2,uVar5,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
    if (iVar2 != -1) {
      if (iVar2 != 1) goto LAB_0c27ea96;
      goto LAB_0c27ea5e;
    }
    piVar3 = (int *)FUN_0ca40254();
    iVar2 = *piVar3;
  } while (iVar2 == 4);
  while ((piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb &&
         (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb))) {
LAB_0c27ea96:
    FUN_0ca3dfe4(0x2cbe5dc0,0xcf,0);
  }
LAB_0c27ea5e:
  iRam20118960 = iRam20118960 + -1;
  return (undefined4 *)0x0;
}


