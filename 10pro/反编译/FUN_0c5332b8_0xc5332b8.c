// FUN_0c5332b8 @ 0xc5332b8  (thumb)

undefined4 FUN_0c5332b8(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f03c,0x2cbcc208);
  }
  else {
    FUN_0c981584(0x20002,0);
    if ((iRam20119770 == param_2) && (param_1 == 0)) {
      FUN_0c130d20(6,0x2cbcc218,0x2cbcb09c,0x2cd2f03c,0);
      return 0;
    }
    iRam20119770 = param_2;
    FUN_0c130d20(6,0x2cbcc234,0x2cbcb09c,0x2cd2f03c);
    if (iRam20119774 != 0) {
      FUN_0c9d5f80();
      iRam20119774 = 0;
    }
    FUN_0c130d20(6,0x2cbcc258,0x2cbcb09c,0x2cd2f03c);
    if (iRam20119770 != 0) {
      iVar1 = iRam20119770 + 8;
      FUN_0c130d20(6,0x2cbcc278,0x2cbcb09c,0x2cd2f03c,iVar1);
      FUN_0c130d20(6,0x2cbcc298,0x2cbcb09c,0x2cd2f03c);
      if (cRam20119758 == '\0') {
        iRam20119774 = FUN_0c9d669c(uRam20119778,iRam20119770 + 8);
      }
      else {
        iVar1 = 1;
        FUN_0c130d20(6,0x2cbcc2bc,0x2cbcb09c,0x2cd2f03c,1);
        iRam20119774 = FUN_0c9d669c(uRam20119778,0x2cbcc2f4);
      }
      FUN_0c130d20(6,0x2cbcc300,0x2cbcb09c,0x2cd2f03c,iVar1);
      if (iRam20119774 != 0) {
        if (cRam20119808 == '\0') {
          return 0;
        }
        FUN_0c130d20(6,0x2cbcc344,0x2cbcb09c,0x2cd2f03c,iVar1);
        FUN_0c9d5abc(iRam20119774);
        return 0;
      }
      iRam20119770 = iRam20119774;
      FUN_0c130d20(3,0x2cbcc320,0x2cbcb09c,0x2cd2f03c,iVar1);
    }
  }
  return 0xffffffff;
}


