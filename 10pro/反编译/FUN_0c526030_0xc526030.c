// FUN_0c526030 @ 0xc526030  (thumb)

void FUN_0c526030(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (((*param_1 == 0x12) && (iRam20118f14 != 0)) &&
     (iVar1 = func_0x0c4c81c0(iRam20118f14,1,param_3,0x12,param_4), iVar1 == 0)) {
    iVar1 = FUN_0c98539c();
    if (iVar1 < 1) {
      if (iRam20118f18 == 0) {
        if (iRam20118f14 != 0) {
          FUN_0c9b6df8();
          return;
        }
      }
      else {
        iVar1 = func_0x0c4c81c0(iRam20118f18,1,param_3,0x20118f18,param_4);
        if (iVar1 != 0) {
          FUN_0c525908(uRam20118f00);
          return;
        }
      }
    }
    else if (cRam20118dee == '\0') {
      if ((iRam20118f14 != 0) &&
         (iVar1 = func_0x0c4c81c0(iRam20118f14,1,param_3,0,param_4), iVar1 == 0)) {
        FUN_0c524744();
        return;
      }
      FUN_0c525c0c();
      return;
    }
  }
  return;
}


