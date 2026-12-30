// FUN_0c48275c @ 0xc48275c  (thumb)

void FUN_0c48275c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c31ae94(0x2cb87d88,0);
  iVar2 = FUN_0c31ae94(0x2cb72514,0);
  if (((iVar1 != 0) && (iVar2 != 0)) &&
     ((iVar1 = FUN_0c480fc4(), iVar1 != 1 || (iVar1 = FUN_0c480fc4(), iVar1 != 2)))) {
    func_0x0c4c8830(param_1,2,0);
    if (*(char *)(param_2 + 8) == '\0') {
      uVar3 = FUN_0c125c38(0x2cba5a8c);
      uVar3 = FUN_0c9a7260(param_1,uVar3,1,0,0);
    }
    else {
      uVar3 = FUN_0c125c38(uRam2cd1a5f8);
      uVar3 = FUN_0c9a7260(param_1,uVar3,0,0,0);
    }
    FUN_0c40a9a4(uVar3,0xffffff);
    return;
  }
  return;
}


