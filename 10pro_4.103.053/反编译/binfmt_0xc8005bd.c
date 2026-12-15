// binfmt @ 0xc8005bd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte binfmt(int param_1)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = _DAT_0c800668;
  iVar4 = *_DAT_0c800668;
  if (iVar4 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c80067c,_DAT_0c800678,_DAT_0c800674);
  }
  else {
    iVar3 = **(int **)(param_1 + 0xc);
    if ((iVar3 == _DAT_0c80066c) || (iVar3 == _DAT_0c80066c + 0x1000000)) {
      if (*(int *)(iVar4 + 4) != 0) {
        iVar4 = func_0x0c596490(*(int *)(iVar4 + 4),1);
        if (iVar4 == 0) {
          return 1;
        }
        iVar4 = *piVar1;
      }
      if (*(int *)(iVar4 + 0x34) != 0) {
        bVar2 = func_0x0c596490(*(int *)(iVar4 + 0x34),1);
        return bVar2 ^ 1;
      }
    }
    else if ((iVar3 == _DAT_0c800670) || (iVar3 == _DAT_0c800670 + -0x1000000)) {
      if (*(int *)(iVar4 + 0x3c) != 0) {
        iVar4 = func_0x0c596490(*(int *)(iVar4 + 0x3c),1);
        if (iVar4 == 0) {
          return 1;
        }
        iVar4 = *piVar1;
      }
      if (*(int *)(iVar4 + 0x44) != 0) {
        iVar4 = func_0x0c596490(*(int *)(iVar4 + 0x44),1);
        if (iVar4 == 0) {
          return 1;
        }
        iVar4 = *piVar1;
      }
      if (*(int *)(iVar4 + 0x48) != 0) {
        iVar4 = func_0x0c596490(*(int *)(iVar4 + 0x48),1);
        if (iVar4 == 0) {
          return 1;
        }
        iVar4 = *piVar1;
      }
      if ((*(int *)(iVar4 + 0xb0) == 0) ||
         (iVar4 = func_0x0c596490(*(int *)(iVar4 + 0xb0),1), iVar4 != 0)) {
        func_0x0c8aba64();
      }
      return 1;
    }
  }
  return 0;
}


