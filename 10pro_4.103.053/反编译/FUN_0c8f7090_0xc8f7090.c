// FUN_0c8f7090 @ 0xc8f7090  (thumb)

undefined4 * FUN_0c8f7090(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r5;
  undefined4 *puVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  uint uVar6;
  undefined4 uVar7;
  
  uVar7 = 0x2ccd44fc;
  FUN_0ca4ef40(6,0,0x2ccd4538,0x2ccd3170,0x2ce03eb4,0x2ccd44fc,param_1);
  puVar1 = puRam20118acc;
  if (*(byte *)((int)puRam20118acc + 0x85) == param_1) {
    return puRam20118acc;
  }
  puVar5 = puRam20118acc + 1;
  uVar6 = param_1;
  FUN_0ca4ef40(6,0,0x2ccd41fc,0x2ccd3170,0x2ce03d38,0x2ccd3274,*puRam20118acc,puVar5,param_1,uVar7,
               unaff_r4,unaff_r5);
  *(char *)((int)puVar1 + 0x85) = (char)param_1;
  if (param_1 == 1) {
    if (*(char *)(puVar1 + 0x41) == '\0') {
      uVar7 = FUN_0ca4fa14();
      puVar1[0x40] = uVar7;
      if (*(char *)((int)puVar1 + 0x85) == '\0') goto LAB_0c8f639e;
      if (*(char *)((int)puVar1 + 0x85) != '\x01') goto LAB_0c8f63a6;
    }
    if (*(char *)((int)puVar1 + 0x105) != '\x01') goto LAB_0c8f63a6;
    uVar7 = *puVar1;
    uVar4 = 0x2ccd3c30;
  }
  else {
    if (param_1 != 0) goto LAB_0c8f63a6;
LAB_0c8f639e:
    if (*(char *)((int)puVar1 + 0x105) != '\x02') goto LAB_0c8f63a6;
    uVar7 = *puVar1;
    uVar4 = 0x2ccd3be8;
  }
  FUN_0ca4ef40(6,0,uVar4,0x2ccd3170,0x2ce03da0,0x2ccd3274,uVar7,puVar5,uVar6);
  *(undefined1 *)((int)puVar1 + 0x105) = 0;
LAB_0c8f63a6:
  if (*(char *)(puVar1 + 0x41) == '\0') {
    uVar7 = 0x20118992;
    uRam20118992 = 1;
  }
  else {
    uVar7 = 0x20118991;
    uRam20118991 = 1;
  }
  if (iRam20118988 != 0) {
    return (undefined4 *)0x0;
  }
  iRam20118960 = iRam20118960 + 1;
  iRam20118988 = 1;
  uVar4 = *(undefined4 *)(iRam2011894c + 0x144);
  iVar2 = iRam2011894c;
  do {
    iVar2 = FUN_0ca2a76c(uVar4,0x2ccef414,1,iVar2,uVar7,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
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


