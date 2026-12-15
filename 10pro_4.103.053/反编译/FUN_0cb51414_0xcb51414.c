// FUN_0cb51414 @ 0xcb51414  (thumb)

int FUN_0cb51414(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    if ((iRam2014c510 != 0) && (FUN_0cb4e8e8(), iRam2014c508 != 0)) {
      FUN_0ca57f88();
      iRam2014c508 = 0;
    }
    iVar1 = 0;
  }
  else {
    if (iRam2014c510 == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = FUN_0cb4e8dc();
      if (iVar1 == 0) {
        return 0;
      }
    }
    if (iRam2014c508 != 0) {
      FUN_0ca57f88();
      iRam2014c508 = 0;
    }
  }
  return iVar1;
}


