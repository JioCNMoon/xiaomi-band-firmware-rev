// FUN_0c533418 @ 0xc533418  (thumb)

void FUN_0c533418(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_48 [52];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb98f78,0x2cbcb09c,0x2cd2ef50);
  }
  else if (((iRam20119774 != 0) && (iRam20119770 != 0)) && (iRam20119778 != 0)) {
    cRam20119758 = **(char **)(param_1 + 8);
    if (cRam20119758 == '\0') {
      func_0x0c4c8980(auStack_48,0,0x30);
      FUN_0c53e61c(0x2cbcc380,auStack_48,0x30);
      FUN_0c9d5f80(iRam20119774);
      iRam20119774 = FUN_0c9d669c(iRam20119778,auStack_48);
      if (iRam20119774 == 0) {
        iRam20119770 = iRam20119774;
        FUN_0c130d20(3,0x2cbcc320,0x2cbcb09c,0x2cd2ef50);
      }
      else {
        FUN_0c9d5abc();
      }
    }
    else {
      iVar3 = iRam20119770 + 8;
      iVar1 = func_0x0c4c85b0(iVar3);
      if (iVar1 != 0) {
        iVar2 = FUN_0c53e5ec(0x2cbcc380,iVar3,iVar1);
        iVar3 = iRam20119774;
        if (iVar2 == iVar1) {
          iVar1 = FUN_0c9d5b40();
          if (iVar1 == 0) {
            FUN_0c130d20(3,0x2cbcc3c4,0x2cbcb09c,0x2cd2f02c);
          }
          else {
            FUN_0c130d20(6,0x2cbcc3e4,0x2cbcb09c,0x2cd2f02c);
            if (iVar3 != 0) {
              iVar3 = 1;
            }
            iVar1 = FUN_0c5332b8(iVar3,iVar1);
            if (-1 < iVar1) {
              FUN_0c130d20(6,0x2cbcc40c,0x2cbcb09c,0x2cd2f02c);
              return;
            }
          }
        }
        else {
          FUN_0c130d20(3,0x2cbcc3a0,0x2cbcb09c,0x2cd2ef3c);
        }
      }
    }
  }
  return;
}


