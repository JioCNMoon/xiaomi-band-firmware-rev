// FUN_0c4b87e0 @ 0xc4b87e0  (thumb)

void FUN_0c4b87e0(uint *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 unaff_r4;
  uint uVar3;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 in_lr;
  
  uVar1 = FUN_0c4b78bc(*param_1 * 0x104);
  *param_2 = uVar1;
  FUN_0c4b8720(param_1,uVar1);
  FUN_0c4b8782(param_1,param_2 + 1);
  iVar2 = FUN_0c4b78bc(*param_1 * 0x18);
  param_2[7] = iVar2;
  for (uVar3 = 0; uVar3 < *param_1; uVar3 = uVar3 + 1) {
    FUN_0c4b7aa0(iVar2,0,0x14,1,unaff_r4,unaff_r5,unaff_r6,in_lr);
    FUN_0c4b7aa0(iVar2 + 0xc,0,0x14,1);
    iVar2 = iVar2 + 0x18;
  }
  return;
}


