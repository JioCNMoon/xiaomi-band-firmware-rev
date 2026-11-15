// FUN_0c07e024 @ 0xc07e024  (FUN_0c3a2658)

void FUN_0c07e024(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = func_0x0c0c7858();
  if ((iVar1 != 0) && (iVar3 = *(int *)(iVar1 + 0x2a8), iVar3 != 0)) {
    iVar4 = 0;
    do {
      iVar2 = func_0x0c07dea0(iVar1,iVar3);
      iVar3 = *(int *)(iVar3 + 0x6c);
      if (iVar2 != 0) {
        iVar4 = iVar2;
      }
    } while (iVar3 != 0);
    if (iVar4 != 0) {
      return;
    }
  }
  uRam201032ac = 1;
  return;
}


