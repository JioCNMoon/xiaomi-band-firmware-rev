// FUN_0c8f6698 @ 0xc8f6698  (thumb)

undefined4 FUN_0c8f6698(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 uVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  uVar3 = 0x2ccd3170;
  FUN_0ca4ef40(6,0,0x2ccd42c4,0x2ccd3170,0x2ce03cd4,0x2ccd3274,*param_1,param_1 + 1,param_2);
  *(char *)((int)param_1 + 0x106) = (char)param_2;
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


