// FUN_0c5f97b4 @ 0xc5f97b4  (thumb)

int FUN_0c5f97b4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_108 [8];
  uint uStack_100;
  undefined4 uStack_e8;
  char acStack_a1 [133];
  
  FUN_0c12a8bc(acStack_a1 + 1,0x80,0x2cb417c4,param_1);
  iVar1 = FUN_0c111fb4(acStack_a1 + 1,auStack_108);
  if (-1 < iVar1) {
    if ((uStack_100 & 0xf000) != 0x4000) {
      FUN_0c130d20(0,0x2cc012cc,uStack_e8,acStack_a1 + 1);
      return 0;
    }
    iVar2 = FUN_0c124528(acStack_a1 + 1);
    if (iVar2 == 0) {
      iVar1 = -1;
    }
    else {
      iVar3 = func_0x0c4c85b0(acStack_a1 + 1);
      if (iVar3 != 0) {
        if (acStack_a1[iVar3] == '/') {
          acStack_a1[iVar3] = '\0';
          iVar3 = iVar3 + -1;
        }
      }
      do {
        do {
          iVar1 = FUN_0c124590(iVar2);
          if (iVar1 == 0) {
            iVar1 = FUN_0c124564(iVar2);
            return iVar1;
          }
        } while (((*(char *)(iVar1 + 1) == '.') && (*(char *)(iVar1 + 2) == '\0')) ||
                ((*(char *)(iVar1 + 1) == '.' &&
                 ((*(char *)(iVar1 + 2) == '.' && (*(char *)(iVar1 + 3) == '\0'))))));
        FUN_0c12a8bc(acStack_a1 + iVar3 + 1,0x80 - iVar3,0x2cb46a64);
        iVar1 = FUN_0c5f97b4(acStack_a1 + 1);
      } while (-1 < iVar1);
      FUN_0c124564(iVar2);
    }
  }
  return iVar1;
}


