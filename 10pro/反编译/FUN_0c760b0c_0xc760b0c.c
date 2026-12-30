// FUN_0c760b0c @ 0xc760b0c  (thumb)

int FUN_0c760b0c(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*piRam2013c3bc + 0x10);
  if (iVar3 != 0) {
    iVar2 = 0;
    iVar1 = iVar3;
    do {
      while (iVar3 = iVar1, *(byte *)(iVar3 + 5) != param_1) {
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar1 = *(int *)(iVar3 + -4);
        if (*(int *)(iVar3 + -4) == 0) {
          return 0;
        }
      }
      if (param_2 == 0) {
        return iVar3;
      }
      param_2 = param_2 - 1 & 0xff;
      iVar2 = iVar3;
      iVar1 = *(int *)(iVar3 + -4);
    } while (*(int *)(iVar3 + -4) != 0);
  }
  return iVar3;
}


