// FUN_0c8c8ca4 @ 0xc8c8ca4  (thumb)

int FUN_0c8c8ca4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0ca00890(param_2);
  iVar2 = func_0x0ca002b8(param_2);
  if ((iVar2 != 0) && (iVar2 != *(int *)(param_1 + 0x14))) {
    iVar3 = func_0x0ca00890();
    iVar2 = func_0x0ca002b8(iVar2);
    if ((iVar2 != 0) && (iVar2 != *(int *)(param_1 + 0x14))) {
      iVar4 = func_0x0ca00890();
      iVar2 = func_0x0ca002b8(iVar2);
      if ((iVar2 != 0) && (iVar2 != *(int *)(param_1 + 0x14))) {
        iVar2 = FUN_0c8c8ca4(param_1,iVar2);
        iVar4 = iVar4 + iVar2;
      }
      iVar3 = iVar3 + iVar4;
    }
    iVar1 = iVar1 + iVar3;
  }
  return iVar1;
}


