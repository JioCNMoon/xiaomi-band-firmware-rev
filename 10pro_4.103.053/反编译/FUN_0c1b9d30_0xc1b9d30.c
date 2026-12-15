// FUN_0c1b9d30 @ 0xc1b9d30  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19ff36) */

undefined4 FUN_0c1b9d30(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  int iVar5;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  iVar3 = FUN_0c1a0230(param_1,1,0);
  FUN_0c1a025c(param_1,2,0x2cc4f8ec,0);
  puVar4 = (undefined4 *)FUN_0c19f3ec(param_1,8,0);
  puVar4[1] = 0;
  FUN_0c1a0034(param_1,0x2cbbdfac);
  FUN_0c19fbac(param_1,0x2cbbe05c);
  *puVar4 = 0;
  puVar4[1] = 0xc1b9b69;
  piVar1 = (int *)FUN_0ca40254();
  iVar5 = *piVar1;
  FUN_0c19e0bc(param_1);
  if (iVar3 == 0) {
    uVar2 = FUN_0ca4e8c0(iVar5);
    FUN_0c19e154(param_1,uVar2);
    uVar2 = extraout_r1_00;
  }
  else {
    uVar2 = FUN_0ca4e8c0(iVar5);
    FUN_0c19e1b0(param_1,0x2cbef698,iVar3,uVar2,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,in_lr);
    uVar2 = extraout_r1;
  }
  FUN_0c19e0f0(param_1,uVar2,iVar5,iVar5 >> 0x1f);
  return 3;
}


