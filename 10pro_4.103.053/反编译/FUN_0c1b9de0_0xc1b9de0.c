// FUN_0c1b9de0 @ 0xc1b9de0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19ff36) */

undefined4 FUN_0c1b9de0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  char *pcVar7;
  undefined4 in_lr;
  
  iVar2 = FUN_0c1a0230(param_1,1,0);
  pcVar3 = (char *)FUN_0c1a025c(param_1,2,0x2cc4f8ec,0);
  piVar4 = (int *)FUN_0c19f3ec(param_1,8,0);
  piVar4[1] = 0;
  FUN_0c1a0034(param_1,0x2cbbdfac);
  *piVar4 = 0;
  piVar4[1] = 0xc1b9a05;
  if ((*pcVar3 != '\0') && (iVar5 = FUN_0ca4edf8(0x2cbbe084), iVar5 != 0)) {
    if (pcVar3[1] == '+') {
      pcVar7 = pcVar3 + 2;
    }
    else {
      pcVar7 = pcVar3 + 1;
    }
    iVar5 = FUN_0ca4ea34(pcVar7,0x2cc0b304);
    iVar6 = func_0x0c5975d8(pcVar7);
    if (iVar5 == iVar6) goto LAB_0c1b9e30;
  }
  FUN_0c19fc20(param_1,2,0x2cbbe074);
LAB_0c1b9e30:
  iVar5 = FUN_0ca46f2c(iVar2,pcVar3);
  *piVar4 = iVar5;
  if (iVar5 != 0) {
    return 1;
  }
  piVar4 = (int *)FUN_0ca40254();
  iVar5 = *piVar4;
  FUN_0c19e0bc(param_1);
  if (iVar2 == 0) {
    uVar1 = FUN_0ca4e8c0(iVar5);
    FUN_0c19e154(param_1,uVar1);
    uVar1 = extraout_r1_00;
  }
  else {
    uVar1 = FUN_0ca4e8c0(iVar5);
    FUN_0c19e1b0(param_1,0x2cbef698,iVar2,uVar1,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,in_lr);
    uVar1 = extraout_r1;
  }
  FUN_0c19e0f0(param_1,uVar1,iVar5,iVar5 >> 0x1f);
  return 3;
}


