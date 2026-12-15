// FUN_0c8f5270 @ 0xc8f5270  (thumb)

undefined4 FUN_0c8f5270(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 *puVar5;
  undefined4 in_lr;
  
  if (param_4 != 0) {
    return param_1;
  }
  puVar5 = param_3 + 1;
  param_3[0x3e] = 5;
  param_3[0x3f] = 0;
  FUN_0ca4ef40(6,0,0x2ccd3b6c,0x2ccd3170,0x2ce03dbc,0x2ccd3274,*param_3,puVar5);
  *(undefined1 *)((int)param_3 + 0x85) = 0;
  if (*(char *)(param_3 + 0x22) == '\x01') {
    FUN_0ca4ef40(6,0,0x2ccd3ba8,0x2ccd3170,0x2ce03dbc,0x2ccd3274,*param_3,puVar5);
    *(undefined1 *)(param_3 + 0x21) = 0;
    *(undefined1 *)(param_3 + 0x44) = 2;
    FUN_0ca4ef40(6,0,0x2ccd39e8,0x2ccd3170,0x2ce03a20,0x2ccd3274,*param_3,puVar5);
    if (param_3[0x3c] != 5 || param_3[0x3d] != 0) {
      FUN_0c8edbd8();
      param_3[0x3c] = 5;
      param_3[0x3d] = 0;
    }
    if (param_3[0x3e] != 5 || param_3[0x3f] != 0) {
      FUN_0c8edbd8();
      param_3[0x3e] = 5;
      param_3[0x3f] = 0;
    }
    if (*(char *)((int)param_3 + 0x85) == '\0') goto LAB_0c8f52ba;
    if ((*(char *)((int)param_3 + 0x85) != '\x01') || (*(char *)((int)param_3 + 0x105) != '\x01'))
    goto LAB_0c8f52c2;
    uVar4 = *param_3;
    uVar3 = 0x2ccd3c30;
  }
  else {
LAB_0c8f52ba:
    if (*(char *)((int)param_3 + 0x105) != '\x02') goto LAB_0c8f52c2;
    uVar4 = *param_3;
    uVar3 = 0x2ccd3be8;
  }
  FUN_0ca4ef40(6,0,uVar3,0x2ccd3170,0x2ce03da0,0x2ccd3274,uVar4,puVar5);
  *(undefined1 *)((int)param_3 + 0x105) = 0;
LAB_0c8f52c2:
  if ((*(char *)((int)param_3 + 0x106) == '\0') || (cRam2011898d == '\0')) {
    if (*(char *)(param_3 + 0x41) == '\0') {
      uVar3 = 0x20118992;
      uRam20118992 = 1;
    }
    else {
      uVar3 = 0x20118991;
      uRam20118991 = 1;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccd3c78,0x2ccd3170,0x2ce03dbc,0x2ccd3274,*param_3,puVar5);
    uVar3 = 0x20118990;
    uRam20118990 = 1;
  }
  if (iRam20118988 != 0) {
    return 0;
  }
  iRam20118960 = iRam20118960 + 1;
  iRam20118988 = 1;
  uVar4 = *(undefined4 *)(iRam2011894c + 0x144);
  iVar1 = iRam2011894c;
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
  iRam20118960 = iRam20118960 + -1;
  return 0;
}


