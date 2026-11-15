//  @ 0xc326e64  (thumb)

int FUN_0c326e64(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam200d5320;
  if (param_2 < 3) {
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
      if (((*(byte *)(iVar2 + 4) == param_2) && (*(int *)(iVar2 + 0xc) != 0)) &&
         (iVar1 = func_0x0c06674e(param_1,*(int *)(iVar2 + 0xc),6,(uint)*(byte *)(iVar2 + 4),param_4
                                 ), iVar1 == 0)) {
        return iVar2;
      }
    }
  }
  else {
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + -8)) {
      if (((*(byte *)(iVar2 + 4) == param_2) && (*(int *)(iVar2 + 0xc) != 0)) &&
         (iVar1 = func_0x0c31690c(param_1), iVar1 != 0)) {
        return iVar2;
      }
    }
  }
  return 0;
}


