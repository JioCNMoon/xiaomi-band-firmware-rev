// FUN_0c0aca2c @ 0xc0aca2c  (thumb)

int FUN_0c0aca2c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c0ada0c(0,0,param_1,param_2);
  iVar2 = FUN_0c0adaa8(iVar1 + 1);
  iVar3 = iVar2;
  if (iVar2 != 0) {
    FUN_0c0ada0c(iVar2,iVar1 + 1,param_1,param_2);
    iVar3 = FUN_0c0acc50(iVar2);
    iVar3 = FUN_0c0adaa8(iVar3 + 1);
    if (iVar3 != 0) {
      FUN_0c0acd44(iVar2,iVar3);
      FUN_0c0adae4(iVar2);
    }
  }
  return iVar3;
}


