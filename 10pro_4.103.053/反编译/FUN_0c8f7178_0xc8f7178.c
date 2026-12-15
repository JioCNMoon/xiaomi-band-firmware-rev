// FUN_0c8f7178 @ 0xc8f7178  (thumb)

undefined4 FUN_0c8f7178(char *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 *puVar6;
  undefined4 in_lr;
  
  puVar1 = puRam20118ad0;
  if (param_1 == (char *)0x0) {
    uVar4 = FUN_0ca4ef40(3,0,0x2ccd426c,0x2ccd3170,0x2ce03d0c,0x2ccd3274);
    return uVar4;
  }
  uVar4 = *puRam20118ad0;
  puVar6 = puRam20118ad0 + 1;
  puRam20118ad0[0x42] = 0;
  puVar1[0x43] = 0;
  *(undefined1 *)((int)puVar1 + 0x85) = 0;
  *(undefined1 *)((int)puVar1 + 0x105) = 0;
  *(undefined1 *)(puVar1 + 0x44) = 0;
  FUN_0ca4ef40(6,0,0x2ccd39e8,0x2ccd3170,0x2ce03a20,0x2ccd3274,uVar4,puVar6);
  if (puVar1[0x3c] == 5 && puVar1[0x3d] == 0) {
    if (puVar1[0x3e] == 5 && puVar1[0x3f] == 0) goto LAB_0c8f65bc;
  }
  else {
    FUN_0c8edbd8();
    puVar1[0x3c] = 5;
    puVar1[0x3d] = 0;
    if (puVar1[0x3e] == 5 && puVar1[0x3f] == 0) goto LAB_0c8f65bc;
  }
  FUN_0c8edbd8();
  puVar1[0x3e] = 5;
  puVar1[0x3f] = 0;
LAB_0c8f65bc:
  func_0x0c595e30(puVar1 + 0x22,param_1,0x5c);
  if (((*(char *)(puVar1 + 0x21) != '\0') && (*param_1 != '\0')) &&
     (*(char *)(puVar1 + 0x22) != '\0')) {
    FUN_0c8f5d34(puVar1);
  }
  FUN_0ca4ef40(6,0,0x2ccd4290,0x2ccd3170,0x2ce03d0c,0x2ccd3274,*puVar1,puVar6);
  FUN_0c8f3bb4(puVar1);
  if (*(char *)(puVar1 + 0x41) == '\0') {
    uVar4 = 0x20118992;
    uRam20118992 = 1;
  }
  else {
    uVar4 = 0x20118991;
    uRam20118991 = 1;
  }
  if (iRam20118988 != 0) {
    return 0;
  }
  iRam20118960 = iRam20118960 + 1;
  iRam20118988 = 1;
  uVar5 = *(undefined4 *)(iRam2011894c + 0x144);
  iVar2 = iRam2011894c;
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
  return 0;
}


