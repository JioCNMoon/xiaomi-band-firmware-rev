// FUN_0c935fe0 @ 0xc935fe0  (thumb)

int FUN_0c935fe0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam2011b388;
  if (iRam2011b388 == 0) {
    FUN_0ca3dfe4(0x2cce1d14,0x328,0,0x2011b388,param_4);
LAB_0c936082:
    FUN_0ca4ef40(3,0,0x2cce1d98);
    param_2 = -0x6e;
  }
  else {
    if (cRam2011b3c8 == '\0') {
      iVar2 = 0x3e9;
      do {
        FUN_0ca545cc(1000);
        iVar2 = iVar2 + -1;
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2cce1d58);
          return -1;
        }
      } while (cRam2011b3c8 == '\0');
    }
    cRam2011b3c8 = '\0';
    iVar1 = (**(code **)(*(int *)(*(int *)(iVar1 + 0x10) + 8) + 0x14))
                      (*(undefined4 *)(*(int *)(iVar1 + 0x10) + 4),param_1,param_2);
    if (iVar1 != 0) {
      FUN_0ca4ef40(3,0,0x2cce1d74,iVar1);
      return iVar1;
    }
    if (cRam2011b3c8 == '\0') {
      iVar1 = 0x3e9;
      do {
        FUN_0ca545cc(1000);
        iVar1 = iVar1 + -1;
        if (iVar1 == 0) goto LAB_0c936082;
      } while (cRam2011b3c8 == '\0');
    }
  }
  return param_2;
}


