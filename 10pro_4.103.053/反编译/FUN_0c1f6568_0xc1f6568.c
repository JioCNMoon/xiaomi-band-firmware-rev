// FUN_0c1f6568 @ 0xc1f6568  (thumb)

int FUN_0c1f6568(void)

{
  int iVar1;
  
  iRam200ff358 = FUN_0c1f6c7c();
  if ((iRam200ff358 == 0) || (*(int *)(iRam200ff358 + 0x1c) == 0)) {
    FUN_0ca4ef40(3,0,0x2cbd58d8);
    iVar1 = -0x26;
  }
  else {
    iRam200ff35c = FUN_0ca58054(600);
    if (iRam200ff35c != 0) {
      iVar1 = FUN_0ca420f4(0x200ff388);
      if ((iVar1 == 0) && (iVar1 = FUN_0ca41fbc(0x200ff388,0,0x200), iVar1 < 0)) {
        FUN_0ca4ef40(3,0,0x2cbd5920,iVar1);
      }
      else {
        iVar1 = FUN_0ca420f4(0x200ff39c);
        if ((iVar1 == 0) && (iVar1 = FUN_0ca41fbc(0x200ff39c,0,0x200), iVar1 < 0)) {
          FUN_0ca4ef40(3,0,0x2cbd5948,iVar1);
        }
        else {
          iVar1 = FUN_0ca420f4(0x200ff3b0);
          if ((iVar1 == 0) && (iVar1 = FUN_0ca41fbc(0x200ff3b0,0,0x280), iVar1 < 0)) {
            FUN_0ca4ef40(3,0,0x2cbd5970,iVar1);
          }
          else {
            if ((*(code **)(iRam200ff358 + 4) == (code *)0x0) ||
               (iVar1 = (**(code **)(iRam200ff358 + 4))(), -1 < iVar1)) {
              FUN_0ca4ef40(6,0,0x2cbd5a24);
              return 0;
            }
            FUN_0ca4ef40(3,0,0x2cbd5994,iVar1);
            FUN_0ca420b8(0x200ff3b0);
          }
          FUN_0ca420b8(0x200ff39c);
        }
        FUN_0ca420b8(0x200ff388);
      }
      FUN_0ca57f88(iRam200ff35c);
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2cbd5900,0xfffffff4);
    iVar1 = -0xc;
  }
  return iVar1;
}


