// FUN_0c93718c @ 0xc93718c  (thumb)

int FUN_0c93718c(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 1000;
  do {
    if (param_2 <= (uint)(iRam2011b3d8 - iRam2011b3dc)) {
      iVar1 = FUN_0ca420f4(0x2011b3d0);
      if (iVar1 == 0) {
        return 0;
      }
      if (param_1 == 0) goto LAB_0c9371fa;
      goto LAB_0c9371c2;
    }
    FUN_0ca545cc(1000);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = FUN_0ca420f4(0x2011b3d0);
  if (iVar1 == 0) {
    return 0;
  }
  if (param_1 == 0) {
    do {
      FUN_0ca3dfe4(0x2cbc18d8,0x152,0);
LAB_0c9371fa:
    } while (param_2 != 0);
  }
LAB_0c9371c2:
  iVar1 = FUN_0ca42108(0x2011b3d0,iRam2011b3dc,param_1,param_2);
  iRam2011b3dc = iRam2011b3dc + iVar1;
  return iVar1;
}


