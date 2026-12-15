// FUN_0cb5bc8c @ 0xcb5bc8c  (thumb)

int FUN_0cb5bc8c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 < 6) {
    iVar2 = 0;
  }
  else if (param_1 < 0x56) {
    iVar2 = 10;
    do {
      iVar1 = iVar2 + -1;
      iVar4 = *(int *)(iVar1 * 4 + 0x2ce9bfcc);
      if (iVar4 < param_1) {
        iVar3 = *(int *)(iVar2 * 4 + 0x2ce9bfcc) - iVar4;
        iVar1 = *(int *)(iVar1 * 4 + 0x2ce9bff8);
        if (iVar3 == 0) {
          return iVar1;
        }
        return iVar1 + ((param_1 - iVar4) * (*(int *)(iVar2 * 4 + 0x2ce9bff8) - iVar1) + iVar3 / 2)
                       / iVar3;
      }
      iVar2 = iVar1;
    } while (iVar1 != 0);
    iVar2 = 0;
  }
  else {
    iVar2 = 100;
  }
  return iVar2;
}


