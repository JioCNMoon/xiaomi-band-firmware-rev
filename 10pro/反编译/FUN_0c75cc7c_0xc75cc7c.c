// FUN_0c75cc7c @ 0xc75cc7c  (thumb)

int FUN_0c75cc7c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam2013c2f4;
  if (param_2 < 3) {
    if (iRam2013c2f4 != 0) {
      do {
        if (((*(byte *)(iVar2 + 4) == param_2) && (*(int *)(iVar2 + 0xc) != 0)) &&
           (iVar1 = FUN_0c130b48(param_1,*(int *)(iVar2 + 0xc),6,(uint)*(byte *)(iVar2 + 4),param_4)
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
         (iVar1 = FUN_0c73f378(param_1), iVar1 != 0)) {
        return iVar2;
      }
    }
  }
  return 0;
}


