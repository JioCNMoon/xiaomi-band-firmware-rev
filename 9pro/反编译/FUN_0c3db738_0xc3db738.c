// FUN_0c3db738 @ 0xc3db738  (thumb)

int FUN_0c3db738(uint param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  uVar1 = FUN_0c3db6d4();
  if (param_1 < uVar1) {
    for (iVar2 = iRam200a4070; iVar2 != 0; iVar2 = *(int *)(iVar2 + iRam200a406c + 4)) {
      bVar3 = param_1 == 0;
      param_1 = param_1 - 1;
      if (bVar3) {
        return *(int *)(iVar2 + 4);
      }
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


