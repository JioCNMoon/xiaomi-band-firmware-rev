// FUN_0cb90800 @ 0xcb90800  (thumb)

undefined4 FUN_0cb90800(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (*param_2 != 0) {
    if (iRam2014f990 != 0) {
      FUN_0cb7e838(param_2[2],iRam2014f990,0x100);
      FUN_0cbb5f4c(iRam2014f990);
      iRam2014f990 = 0;
    }
    if (iRam2014f994 != 0) {
      FUN_0cb7e838(param_2[2],iRam2014f994,0x101);
      FUN_0cbb5f4c(iRam2014f994);
      iRam2014f994 = 0;
    }
    if (iRam2014f998 != 0) {
      FUN_0cb7e838(param_2[2],iRam2014f998,0x102);
      FUN_0cbb5f4c(iRam2014f998);
      iRam2014f998 = 0;
    }
  }
  if (pcRam2014f934 != (code *)0x0) {
    uRam2014f950 = uRam2014f950 & 0xffffbfff;
    if ((*param_2 == 0) && (iVar1 = iRam2014f99c, param_2[1] == 0)) {
      while( true ) {
        if (iVar1 == 0) {
          (*pcRam2014f934)(0);
          return 1;
        }
        if ((-1 < (int)((uint)*(byte *)(iVar1 + 4) << 0x1f)) && (*(int *)(iVar1 + 8) << 0x1f < 0))
        break;
        iVar1 = *(int *)(iVar1 + -8);
      }
      FUN_0cb5f1e4(0x2cd742d0);
      uRam2014f950 = uRam2014f950 | 0x4000;
    }
    else {
      (*pcRam2014f934)(1);
    }
  }
  return 1;
}


