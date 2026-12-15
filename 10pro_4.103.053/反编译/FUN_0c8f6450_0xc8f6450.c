// FUN_0c8f6450 @ 0xc8f6450  (thumb)

undefined4 * FUN_0c8f6450(undefined4 *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (*(byte *)(param_1 + 0x21) == param_2) {
    return param_1;
  }
  FUN_0ca4ef40(6,0,0x2ccd4234,0x2ccd3170,0x2ce03d24,0x2ccd3274,*param_1,param_1 + 1,param_2);
  *(undefined1 *)((int)param_1 + 0x105) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(char *)(param_1 + 0x21) = (char)param_2;
  *(undefined8 *)(param_1 + 0x42) = 0;
  FUN_0ca4ef40(6,0,0x2ccd39e8,0x2ccd3170,0x2ce03a20,0x2ccd3274,*param_1,param_1 + 1);
  if (param_1[0x3c] == 5 && param_1[0x3d] == 0) {
    if (param_1[0x3e] == 5 && param_1[0x3f] == 0) goto joined_r0x0c8f6504;
  }
  else {
    FUN_0c8edbd8();
    param_1[0x3c] = 5;
    param_1[0x3d] = 0;
    if (param_1[0x3e] == 5 && param_1[0x3f] == 0) goto joined_r0x0c8f6504;
  }
  FUN_0c8edbd8();
  param_1[0x3e] = 5;
  param_1[0x3f] = 0;
joined_r0x0c8f6504:
  if ((param_2 == 0) || (*(char *)(param_1 + 0x22) == '\0')) {
    cVar1 = *(char *)(param_1 + 0x41);
    iVar2 = iRam2011894c;
  }
  else {
    FUN_0c8f5d34(param_1);
    cVar1 = *(char *)(param_1 + 0x41);
    iVar2 = iRam2011894c;
  }
  if (cVar1 == '\0') {
    uVar4 = 0x20118992;
    uRam20118992 = 1;
  }
  else {
    uVar4 = 0x20118991;
    uRam20118991 = 1;
  }
  iRam2011894c = iVar2;
  if (iRam20118988 != 0) {
    return (undefined4 *)0x0;
  }
  iRam20118960 = iRam20118960 + 1;
  iRam20118988 = 1;
  uVar5 = *(undefined4 *)(iVar2 + 0x144);
  do {
    iVar2 = FUN_0ca2a76c(uVar5,0x2ccef414,1,iVar2,uVar4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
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


