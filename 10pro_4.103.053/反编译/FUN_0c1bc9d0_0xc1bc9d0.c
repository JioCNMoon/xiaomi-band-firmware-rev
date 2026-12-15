// FUN_0c1bc9d0 @ 0xc1bc9d0  (thumb)

undefined4 FUN_0c1bc9d0(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  
  iVar3 = FUN_0c1a0230(param_1,1,0);
  iVar4 = FUN_0ca46c70();
  piVar1 = (int *)FUN_0ca40254();
  iVar5 = *piVar1;
  if (iVar4 == 0) {
    FUN_0c19e274(param_1,1);
    return 1;
  }
  FUN_0c19e0bc(param_1);
  if (iVar3 == 0) {
    uVar2 = FUN_0ca4e8c0(iVar5);
    FUN_0c19e154(param_1,uVar2);
    uVar2 = extraout_r1_00;
  }
  else {
    uVar2 = FUN_0ca4e8c0(iVar5);
    FUN_0c19e1b0(param_1,0x2cbef698,iVar3,uVar2,unaff_r4,unaff_r5);
    uVar2 = extraout_r1;
  }
  FUN_0c19e0f0(param_1,uVar2,iVar5,iVar5 >> 0x1f);
  return 3;
}


