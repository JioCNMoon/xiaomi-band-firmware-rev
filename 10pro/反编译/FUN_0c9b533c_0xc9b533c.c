// FUN_0c9b533c @ 0xc9b533c  (thumb)

int FUN_0c9b533c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar1 = func_0x0ca002b8();
  iVar2 = func_0x0ca00e20(param_1);
  if (iVar1 != 0) {
    iVar3 = func_0x0ca00c10(iVar1,0x2cdbbfd8);
    if (iVar3 == 0) {
      iVar1 = FUN_0c9b6170(iVar1);
      return iVar1;
    }
    iVar2 = iVar2 + -1;
    if (-1 < iVar2) {
      do {
        iVar3 = func_0x0ca00260(iVar1,iVar2);
        if ((iVar3 != 0) && (iVar4 = func_0x0ca00c10(iVar3,0x2cdbc058), iVar4 != 0)) {
          return iVar3;
        }
        bVar5 = iVar2 != 0;
        iVar2 = iVar2 + -1;
      } while (bVar5);
    }
    iVar1 = FUN_0c9b6120(iVar1);
    if (iVar1 != 0) {
      iVar1 = FUN_0c9b6170();
      return iVar1;
    }
  }
  return 0;
}


