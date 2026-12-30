// FUN_0c300e20 @ 0xc300e20  (thumb)

void FUN_0c300e20(undefined4 param_1,int param_2)

{
  int iVar1;
  
  FUN_0c129b1c(0x20104754);
  iVar1 = iRam20104740;
  if (cRam20104730 != '\0') {
    for (; iVar1 != 0x2010473c; iVar1 = *(int *)(iVar1 + 4)) {
      if (param_2 == *(int *)(iVar1 + 0xc)) {
        if (*(short *)(iVar1 + 0x14) != 0) {
          FUN_0c300d38(iVar1,0);
          FUN_0c144f08(0x20104754);
          return;
        }
        goto LAB_0c300e52;
      }
    }
    iVar1 = FUN_0c3042a4(4);
    if (iVar1 != 0) {
      FUN_0c130d20(4,0x2cb5683c,param_2);
      FUN_0c144f08(0x20104754);
      return;
    }
  }
LAB_0c300e52:
  FUN_0c144f08(0x20104754);
  return;
}


