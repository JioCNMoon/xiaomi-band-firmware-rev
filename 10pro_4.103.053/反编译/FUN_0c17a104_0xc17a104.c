// FUN_0c17a104 @ 0xc17a104  (thumb)

int FUN_0c17a104(undefined4 param_1,undefined4 param_2)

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
  if ((iVar2 != 0) && (iVar3 != 0)) {
    iVar2 = FUN_0c1468f8(uVar1,iVar2,iVar3,param_2,0);
    if (iVar2 != 0) {
      iVar3 = FUN_0c179f04(param_1,param_2,iVar2);
      if (iVar3 == 1) {
        return iVar2;
      }
      FUN_0c146b58(iVar2);
    }
  }
  return 0;
}


