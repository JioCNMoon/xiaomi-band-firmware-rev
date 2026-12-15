// FUN_0c179ea4 @ 0xc179ea4  (thumb)

undefined4 FUN_0c179ea4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_0c146674();
  FUN_0c141060(param_1);
  iVar2 = FUN_0c13f4c8(param_1);
  iVar3 = FUN_0c13f4dc(param_1);
  iVar4 = FUN_0c13e878(param_1);
  iVar2 = iVar2 + iVar4 * 2;
  iVar3 = iVar3 + iVar4 * 2;
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar3 != 0) {
    uVar1 = FUN_0c1468f8(uVar1,iVar2,iVar3,param_2,0);
    return uVar1;
  }
  return 0;
}


