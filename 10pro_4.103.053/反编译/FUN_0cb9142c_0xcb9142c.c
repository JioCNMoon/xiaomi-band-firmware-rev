// FUN_0cb9142c @ 0xcb9142c  (thumb)

int FUN_0cb9142c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam2014f99c;
  if (param_2 < 3) {
    if (iRam2014f99c != 0) {
      do {
        if (((*(byte *)(iVar2 + 4) == param_2) && (*(int *)(iVar2 + 0xc) != 0)) &&
           (iVar1 = FUN_0ca4ed90(param_1,*(int *)(iVar2 + 0xc),6,(uint)*(byte *)(iVar2 + 4),param_4)
           , iVar1 == 0)) {
          return iVar2;
        }
        iVar2 = *(int *)(iVar2 + -8);
      } while (iVar2 != 0);
    }
  }
  else {
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
      if (((*(byte *)(iVar2 + 4) == param_2) && (*(int *)(iVar2 + 0xc) != 0)) &&
         (iVar1 = FUN_0cb73394(param_1), iVar1 != 0)) {
        return iVar2;
      }
    }
  }
  return 0;
}


