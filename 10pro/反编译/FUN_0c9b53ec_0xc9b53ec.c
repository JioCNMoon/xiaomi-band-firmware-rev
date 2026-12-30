// FUN_0c9b53ec @ 0xc9b53ec  (thumb)

void FUN_0c9b53ec(undefined4 param_1)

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
        FUN_0c9b6954(iVar2);
        FUN_0c9b6f1c();
        iVar1 = FUN_0c9b69bc(iVar2);
        if (iVar1 != 0) {
          return;
        }
        func_0x0ca00540(iVar2,1);
        return;
      }
      bVar4 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar4);
  }
  return;
}


