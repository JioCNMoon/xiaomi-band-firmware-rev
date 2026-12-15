// FUN_0c8f4948 @ 0xc8f4948  (thumb)

undefined4 FUN_0c8f4948(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 unaff_r4;
  undefined4 uVar5;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar6;
  
  piVar4 = (int *)*piRam20118994;
  piVar3 = piRam20118994;
  if (piRam20118994 == (int *)0x20118994) {
    return param_1;
  }
  do {
    piVar1 = piVar4;
    FUN_0ca4ef40(6,0,0x2ccd39e8,0x2ccd3170,0x2ce03a20,0x2ccd3274,piVar3[-0x39],piVar3 + -0x38);
    if (piVar3[3] != 5 || piVar3[4] != 0) {
      FUN_0c8edbd8();
      piVar3[3] = 5;
      piVar3[4] = 0;
    }
    if (piVar3[5] != 5 || piVar3[6] != 0) {
      FUN_0c8edbd8();
    }
    piVar4 = (int *)piVar3[1];
    *(int **)(*piVar3 + 4) = piVar4;
    *piVar4 = *piVar3;
    FUN_0ca57f88(piVar3 + -0x39);
    piVar4 = (int *)*piVar1;
    piVar3 = piVar1;
  } while (piVar1 != (int *)0x20118994);
  uRam20118991 = 1;
  uVar6 = 0x20118991;
  if (iRam20118988 != 0) {
    return 0;
  }
  iRam20118960 = iRam20118960 + 1;
  iRam20118988 = 1;
  uVar5 = *(undefined4 *)(iRam2011894c + 0x144);
  iVar2 = iRam2011894c;
  do {
    iVar2 = FUN_0ca2a76c(uVar5,0x2ccef414,1,iVar2,uVar6,unaff_r4,unaff_r5,unaff_r6,unaff_r7,in_lr);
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


