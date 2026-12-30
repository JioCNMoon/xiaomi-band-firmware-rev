// FUN_0c9f9d94 @ 0xc9f9d94  (thumb)

int FUN_0c9f9d94(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c176920();
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      FUN_0c9f79d8(param_1);
      uVar2 = FUN_0c67de40();
      iVar3 = FUN_0c1763a8(uVar2,iVar1,0x2cc0d4ec);
      if (iVar3 == 0) {
        return iVar1;
      }
    }
    FUN_0c9f79ec(param_1);
    uVar2 = FUN_0c67de40();
    iVar3 = FUN_0c1763a8(uVar2,iVar1,0x2cb2df40);
    if (iVar3 != 0) {
      uVar2 = FUN_0c9f7994(param_2);
      iVar3 = FUN_0c176490(iVar1,0x2cb4fdfc,uVar2);
      if (iVar3 != 0) {
        FUN_0c176600(iVar1,0x2cc0a924);
      }
    }
  }
  return iVar1;
}


