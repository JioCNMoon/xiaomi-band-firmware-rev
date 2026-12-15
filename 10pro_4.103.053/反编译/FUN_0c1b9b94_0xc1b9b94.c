// FUN_0c1b9b94 @ 0xc1b9b94  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19ff4e) */

undefined4 FUN_0c1b9b94(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  
  FUN_0c19e420(param_1,0xfff0b9d8,0x2cbbdfdc);
  puVar3 = (undefined4 *)FUN_0c19df0c(param_1,0xffffffff);
  if (puVar3[1] == 0) {
    FUN_0c19fbac(param_1,0x2cbbdfe8,0x2cbbdfe0);
  }
  iVar4 = FUN_0ca47870(*puVar3);
  piVar1 = (int *)FUN_0ca40254();
  iVar5 = *piVar1;
  if (iVar4 != 0) {
    FUN_0c19e0bc(param_1);
    uVar2 = FUN_0ca4e8c0(iVar5);
    FUN_0c19e154(param_1,uVar2);
    FUN_0c19e0f0(param_1,extraout_r1,iVar5,iVar5 >> 0x1f,unaff_r4,unaff_r5);
    return 3;
  }
  FUN_0c19e274(param_1,1);
  return 1;
}


