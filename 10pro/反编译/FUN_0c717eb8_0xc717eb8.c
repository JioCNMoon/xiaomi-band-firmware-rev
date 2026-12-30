// FUN_0c717eb8 @ 0xc717eb8  (thumb)

void FUN_0c717eb8(code *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if ((iRam200e16e0 != 0x200e16dc) && (iVar2 = iRam200e16e0, param_1 != (code *)0x0)) {
    do {
      iVar1 = (*param_1)(iVar2,param_2);
      if (iVar1 != 0) {
        return;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0x200e16dc);
  }
  return;
}


