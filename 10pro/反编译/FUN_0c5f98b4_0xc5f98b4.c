// FUN_0c5f98b4 @ 0xc5f98b4  (thumb)

int FUN_0c5f98b4(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_110 [8];
  uint uStack_108;
  int iStack_f0;
  char acStack_a9 [133];
  
  if (param_3 == (int *)0x0) {
    return -1;
  }
  if (param_4 == (int *)0x0) {
LAB_0c5f9a54:
    iVar1 = -1;
  }
  else {
    FUN_0c12a8bc(acStack_a9 + 1,0x80,0x2cb417c4,param_1);
    iVar1 = FUN_0c111fb4(acStack_a9 + 1,auStack_110);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((uStack_108 & 0xf000) == 0x4000) {
      if ((param_2 == 0) || (iVar1 = func_0x0c4c9518(acStack_a9 + 1,param_2), iVar1 != 0)) {
        iVar1 = FUN_0c124528(acStack_a9 + 1);
        if (iVar1 != 0) {
          iVar2 = func_0x0c4c85b0(acStack_a9 + 1);
          if ((iVar2 != 0) && (acStack_a9[iVar2] == '/')) {
            acStack_a9[iVar2] = '\0';
            iVar2 = iVar2 + -1;
          }
          if (param_2 == 0) {
            do {
              do {
                iVar3 = FUN_0c124590(iVar1);
                if (iVar3 == 0) goto LAB_0c5f99d2;
              } while (((*(char *)(iVar3 + 1) == '.') && (*(char *)(iVar3 + 2) == '\0')) ||
                      ((*(char *)(iVar3 + 1) == '.' &&
                       ((*(char *)(iVar3 + 2) == '.' && (*(char *)(iVar3 + 3) == '\0'))))));
              FUN_0c12a8bc(acStack_a9 + iVar2 + 1,0x80 - iVar2,0x2cb46a64);
              iVar3 = FUN_0c5f98b4(acStack_a9 + 1,0,param_3,param_4);
            } while (-1 < iVar3);
          }
          else {
LAB_0c5f9946:
            do {
              do {
                iVar3 = FUN_0c124590(iVar1);
                if (iVar3 == 0) {
LAB_0c5f99d2:
                  iVar1 = FUN_0c124564(iVar1);
                  return iVar1;
                }
              } while (((*(char *)(iVar3 + 1) == '.') && (*(char *)(iVar3 + 2) == '\0')) ||
                      ((*(char *)(iVar3 + 1) == '.' &&
                       ((*(char *)(iVar3 + 2) == '.' && (*(char *)(iVar3 + 3) == '\0'))))));
              iVar4 = func_0x0c4c9518(iVar3 + 1,param_2);
              if (iVar4 == 0) {
                FUN_0c130d20(4,0x2cc012ec,acStack_a9 + 1,iVar3 + 1);
                goto LAB_0c5f9946;
              }
              FUN_0c12a8bc(acStack_a9 + iVar2 + 1,0x80 - iVar2,0x2cb46a64);
              iVar3 = FUN_0c5f98b4(acStack_a9 + 1,param_2,param_3,param_4);
            } while (-1 < iVar3);
          }
          FUN_0c124564(iVar1);
          return iVar3;
        }
        goto LAB_0c5f9a54;
      }
      FUN_0c130d20(4,0x2cc012dc,acStack_a9 + 1);
    }
    else {
      *param_3 = *param_3 + 1;
      *param_4 = *param_4 + iStack_f0;
      FUN_0c130d20(4,0x2cc012cc,iStack_f0,acStack_a9 + 1);
    }
    iVar1 = 0;
  }
  return iVar1;
}


