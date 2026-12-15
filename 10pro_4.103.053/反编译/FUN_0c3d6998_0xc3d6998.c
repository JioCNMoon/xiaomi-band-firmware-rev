// FUN_0c3d6998 @ 0xc3d6998  (thumb)

int * FUN_0c3d6998(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 == 1) {
    iVar1 = FUN_0c9c1e5c(0x34);
    if (iVar1 != 0) {
      FUN_0c3d65d4(iVar1,param_3);
    }
  }
  else {
    if (param_2 != 2) {
      *param_1 = 0;
      return param_1;
    }
    iVar1 = FUN_0c9c1e5c(0x50);
    if (iVar1 != 0) {
      FUN_0c3d615c(iVar1,param_3);
    }
  }
  *param_1 = iVar1;
  return param_1;
}


