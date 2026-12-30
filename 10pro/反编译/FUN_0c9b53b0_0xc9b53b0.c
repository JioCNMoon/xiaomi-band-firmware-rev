// FUN_0c9b53b0 @ 0xc9b53b0  (thumb)

int FUN_0c9b53b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar1 = func_0x0ca00838();
  iVar1 = iVar1 + -1;
  if (-1 < iVar1) {
    do {
      iVar2 = func_0x0ca00260(param_1,iVar1);
      if ((iVar2 != 0) && (iVar3 = func_0x0ca00c10(iVar2,0x2cdbc058), iVar3 != 0)) {
        return iVar2;
      }
      bVar4 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar4);
  }
  return 0;
}


