// FUN_0c17879c @ 0xc17879c  (thumb)

int FUN_0c17879c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c17a1d8(0,0,param_1,param_2);
  iVar2 = FUN_0c17a2c4(iVar1 + 1);
  iVar3 = iVar2;
  if (iVar2 != 0) {
    FUN_0c17a1d8(iVar2,iVar1 + 1,param_1,param_2);
    iVar3 = FUN_0c1789c0(iVar2);
    iVar3 = FUN_0c17a2c4(iVar3 + 1);
    if (iVar3 != 0) {
      FUN_0c178ab4(iVar2,iVar3);
      FUN_0c17a334(iVar2);
    }
  }
  return iVar3;
}


