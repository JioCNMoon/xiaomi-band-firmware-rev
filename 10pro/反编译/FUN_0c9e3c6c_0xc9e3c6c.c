// FUN_0c9e3c6c @ 0xc9e3c6c  (thumb)

void FUN_0c9e3c6c(undefined4 param_1)

{
  int iVar1;
  
  if ((char)uRam20140850 != '\0') {
    return;
  }
  func_0x0ca00c08(0x20140850,0,0x1e8);
  uRam20140852 = 1;
  uRam20140850 = 0x101;
  uRam20140854 = param_1;
  FUN_0c9e3758();
  FUN_0c9e32ac();
  iVar1 = FUN_0c31afe0(0x2ccb859c,0);
  if (iVar1 < 1) {
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2ccb85c0,0x2ccb7f08,0x2cdc082c,iVar1);
    }
    lRam20140a30 = 0;
  }
  else {
    lRam20140a30 = (longlong)iVar1 * 0x3c;
  }
  FUN_0c9e345c();
  iVar1 = (int)lRam20140a30;
  if (lRam20140a30._4_4_ < (int)(uint)((int)lRam20140a30 == 0)) {
    iVar1 = 0xa8c0;
  }
  FUN_0c130d20(6,0x2ccb89d4,0x2ccb7f08,0x2cdc0848,iVar1);
  return;
}


