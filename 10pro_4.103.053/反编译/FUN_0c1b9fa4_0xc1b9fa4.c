// FUN_0c1b9fa4 @ 0xc1b9fa4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19ff4e) */

undefined4 FUN_0c1b9fa4(undefined4 param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 uVar5;
  undefined4 unaff_r7;
  int iVar6;
  
  puVar2 = (undefined4 *)FUN_0c1a00b4(param_1,1,0x2cbbdfac);
  if (puVar2[1] == 0) {
    FUN_0c19fbac(param_1,0x2cbbe03c);
  }
  uVar5 = *puVar2;
  iVar3 = FUN_0c1a011c(param_1,2,0,0x2cd76634);
  uVar4 = FUN_0c1a03b4(param_1,3,0x200,0);
  iVar3 = FUN_0ca47d70(uVar5,0,*(undefined4 *)(iVar3 * 4 + 0x2cd76628),uVar4);
  piVar1 = (int *)FUN_0ca40254();
  iVar6 = *piVar1;
  if (iVar3 != 0) {
    FUN_0c19e0bc(param_1);
    uVar4 = FUN_0ca4e8c0(iVar6);
    FUN_0c19e154(param_1,uVar4);
    FUN_0c19e0f0(param_1,extraout_r1,iVar6,iVar6 >> 0x1f,unaff_r4,unaff_r5,unaff_r6,unaff_r7);
    return 3;
  }
  FUN_0c19e274(param_1,1);
  return 1;
}


