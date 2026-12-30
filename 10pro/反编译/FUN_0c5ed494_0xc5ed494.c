// FUN_0c5ed494 @ 0xc5ed494  (thumb)

int FUN_0c5ed494(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_110 [8];
  uint uStack_108;
  char acStack_a9 [133];
  
  FUN_0c12a8bc(acStack_a9 + 1,0x80,param_1);
  iVar1 = FUN_0c111fb4(acStack_a9 + 1,auStack_110);
  if (-1 < iVar1) {
    if ((uStack_108 & 0xf000) != 0x4000) {
      FUN_0c130d20(6,0x2cbfaacc,acStack_a9 + 1);
      iVar1 = FUN_0c112444(acStack_a9 + 1);
      return iVar1;
    }
    iVar2 = FUN_0c124528(acStack_a9 + 1);
    if (iVar2 == 0) {
      iVar1 = -1;
    }
    else {
      iVar3 = func_0x0c4c85b0(acStack_a9 + 1);
      if (iVar3 != 0) {
        if (acStack_a9[iVar3] == '/') {
          acStack_a9[iVar3] = '\0';
          iVar3 = iVar3 + -1;
        }
      }
      do {
        do {
          iVar1 = FUN_0c124590(iVar2);
          if (iVar1 == 0) {
            iVar1 = FUN_0c124564(iVar2);
            if (-1 < iVar1) {
              acStack_a9[iVar3 + 1] = '\0';
              iVar1 = FUN_0c111648(acStack_a9 + 1);
              if (iVar1 == 0) {
                FUN_0c130d20(6,0x2cbfaaf4,acStack_a9 + 1);
                return 0;
              }
            }
            FUN_0c130d20(3,0x2cbfaadc,acStack_a9 + 1,iVar1);
            return iVar1;
          }
        } while (((*(char *)(iVar1 + 1) == '.') && (*(char *)(iVar1 + 2) == '\0')) ||
                ((*(char *)(iVar1 + 1) == '.' &&
                 ((*(char *)(iVar1 + 2) == '.' && (*(char *)(iVar1 + 3) == '\0'))))));
        FUN_0c12a8bc(acStack_a9 + iVar3 + 1,0x80 - iVar3,0x2cb46a64);
        iVar1 = FUN_0c5ed494(acStack_a9 + 1);
      } while (-1 < iVar1);
      FUN_0c124564(iVar2);
    }
  }
  return iVar1;
}


