// FUN_0c9fe2d8 @ 0xc9fe2d8  (thumb)

int FUN_0c9fe2d8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_90 [8];
  uint uStack_88;
  
  iVar1 = FUN_0c111fb4(param_1,auStack_90);
  if (-1 < iVar1) {
    if ((uStack_88 & 0xf000) != 0x4000) {
      iVar1 = FUN_0c112444(param_1);
      return iVar1;
    }
    iVar2 = FUN_0c124528();
    if (iVar2 == 0) {
      iVar1 = -1;
    }
    else {
      iVar3 = func_0x0ca00c88(param_1);
      if ((iVar3 != 0) && (iVar1 = iVar3 + -1, *(char *)(param_1 + iVar1) == '/')) {
        *(undefined1 *)(param_1 + iVar1) = 0;
        iVar3 = iVar1;
      }
      do {
        do {
          iVar1 = FUN_0c124590(iVar2);
          if (iVar1 == 0) {
            iVar1 = FUN_0c124564(iVar2);
            if (iVar1 < 0) {
              return iVar1;
            }
            *(undefined1 *)(param_1 + iVar3) = 0;
            iVar1 = FUN_0c111648(param_1);
            return iVar1;
          }
        } while (((*(char *)(iVar1 + 1) == '.') && (*(char *)(iVar1 + 2) == '\0')) ||
                ((*(char *)(iVar1 + 1) == '.' &&
                 ((*(char *)(iVar1 + 2) == '.' && (*(char *)(iVar1 + 3) == '\0'))))));
        FUN_0c12a8bc(param_1 + iVar3,0x100 - iVar3,0x2cb46a64);
        iVar1 = FUN_0c9fe2d8(param_1);
      } while (-1 < iVar1);
      FUN_0c124564(iVar2);
    }
  }
  return iVar1;
}


