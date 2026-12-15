// FUN_0c1b9ce8 @ 0xc1b9ce8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c19ff4e) */
/* WARNING: Removing unreachable block (ram,0x0c19ff36) */

undefined4 FUN_0c1b9ce8(undefined4 param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r1;
  
  piVar2 = (int *)FUN_0c19f3ec(param_1,8,0);
  piVar2[1] = 0;
  FUN_0c1a0034(param_1,0x2cbbdfac);
  *piVar2 = 0;
  piVar2[1] = 0xc1b9a05;
  iVar3 = FUN_0ca47d00();
  *piVar2 = iVar3;
  if (iVar3 == 0) {
    piVar2 = (int *)FUN_0ca40254();
    iVar3 = *piVar2;
    FUN_0c19e0bc(param_1);
    uVar1 = FUN_0ca4e8c0(iVar3);
    FUN_0c19e154(param_1,uVar1);
    FUN_0c19e0f0(param_1,extraout_r1,iVar3,iVar3 >> 0x1f);
    return 3;
  }
  return 1;
}


