// FUN_0c1f5e48 @ 0xc1f5e48  (thumb)

int FUN_0c1f5e48(void)

{
  int iVar1;
  
  iRam200fef98 = FUN_0c1f6458();
  if ((iRam200fef98 == 0) || (*(int *)(iRam200fef98 + 0x1c) == 0)) {
    FUN_0ca4ef40(3,0,0x2cbd58d8);
    iVar1 = -0x26;
  }
  else {
    iRam200fef9c = FUN_0ca58054(600);
    if (iRam200fef9c != 0) {
      iVar1 = FUN_0ca420f4(0x200fefc8);
      if ((iVar1 == 0) && (iVar1 = FUN_0ca41fbc(0x200fefc8,0,0x200), iVar1 < 0)) {
        FUN_0ca4ef40(3,0,0x2cbd5920,iVar1);
      }
      else {
        iVar1 = FUN_0ca420f4(0x200fefdc);
        if ((iVar1 == 0) && (iVar1 = FUN_0ca41fbc(0x200fefdc,0,0x200), iVar1 < 0)) {
          FUN_0ca4ef40(3,0,0x2cbd5948,iVar1);
        }
        else {
          iVar1 = FUN_0ca420f4(0x200feff0);
          if ((iVar1 == 0) && (iVar1 = FUN_0ca41fbc(0x200feff0,0,0x280), iVar1 < 0)) {
            FUN_0ca4ef40(3,0,0x2cbd5970,iVar1);
          }
          else {
            if ((*(code **)(iRam200fef98 + 4) == (code *)0x0) ||
               (iVar1 = (**(code **)(iRam200fef98 + 4))(), -1 < iVar1)) {
              FUN_0ca4ef40(6,0,0x2cbd59b4);
              return 0;
            }
            FUN_0ca4ef40(3,0,0x2cbd5994,iVar1);
            FUN_0ca420b8(0x200feff0);
          }
          FUN_0ca420b8(0x200fefdc);
        }
        FUN_0ca420b8(0x200fefc8);
      }
      FUN_0ca57f88(iRam200fef9c);
      return iVar1;
    }
    FUN_0ca4ef40(3,0,0x2cbd5900,0xfffffff4);
    iVar1 = -0xc;
  }
  return iVar1;
}


