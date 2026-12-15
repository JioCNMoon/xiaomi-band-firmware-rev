// FUN_0c736254 @ 0xc736254  (thumb)

undefined4 * FUN_0c736254(undefined4 param_1,uint param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 *puVar6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar7;
  
  uVar7 = 0x2ccd448c;
  FUN_0ca4ef40(6,0,0x2ccd44dc,0x2ccd3170,0x2ce03e70,0x2ccd448c,param_2);
  puVar2 = puRam20118ac8;
  if (*(byte *)(puRam20118ac8 + 0x21) == param_2) {
    return puRam20118ac8;
  }
  puVar6 = puRam20118ac8 + 1;
  FUN_0ca4ef40(6,0,0x2ccd4234,0x2ccd3170,0x2ce03d24,0x2ccd3274,*puRam20118ac8,puVar6,param_2,uVar7,
               unaff_r4,unaff_r5);
  *(undefined1 *)((int)puVar2 + 0x105) = 0;
  *(undefined1 *)(puVar2 + 0x44) = 0;
  *(char *)(puVar2 + 0x21) = (char)param_2;
  *(undefined8 *)(puVar2 + 0x42) = 0;
  FUN_0ca4ef40(6,0,0x2ccd39e8,0x2ccd3170,0x2ce03a20,0x2ccd3274,*puVar2,puVar6);
  if (puVar2[0x3c] == 5 && puVar2[0x3d] == 0) {
    if (puVar2[0x3e] == 5 && puVar2[0x3f] == 0) goto joined_r0x0c8f6504;
  }
  else {
    FUN_0c8edbd8();
    puVar2[0x3c] = 5;
    puVar2[0x3d] = 0;
    if (puVar2[0x3e] == 5 && puVar2[0x3f] == 0) goto joined_r0x0c8f6504;
  }
  FUN_0c8edbd8();
  puVar2[0x3e] = 5;
  puVar2[0x3f] = 0;
joined_r0x0c8f6504:
  if ((param_2 == 0) || (*(char *)(puVar2 + 0x22) == '\0')) {
    cVar1 = *(char *)(puVar2 + 0x41);
    iVar3 = iRam2011894c;
  }
  else {
    FUN_0c8f5d34(puVar2);
    cVar1 = *(char *)(puVar2 + 0x41);
    iVar3 = iRam2011894c;
  }
  if (cVar1 == '\0') {
    uVar7 = 0x20118992;
    uRam20118992 = 1;
  }
  else {
    uVar7 = 0x20118991;
    uRam20118991 = 1;
  }
  iRam2011894c = iVar3;
  if (iRam20118988 != 0) {
    return (undefined4 *)0x0;
  }
  iRam20118960 = iRam20118960 + 1;
  iRam20118988 = 1;
  uVar5 = *(undefined4 *)(iVar3 + 0x144);
  do {
    iVar3 = FUN_0ca2a76c(uVar5,0x2ccef414,1,iVar3,uVar7,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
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
  iRam20118960 = iRam20118960 + -1;
  return (undefined4 *)0x0;
}


