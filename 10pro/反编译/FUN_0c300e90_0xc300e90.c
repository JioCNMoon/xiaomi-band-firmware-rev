// FUN_0c300e90 @ 0xc300e90  (thumb)

void FUN_0c300e90(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  FUN_0c129b1c(0x20104754);
  iVar1 = iRam20104740;
  if (cRam20104730 != '\0') {
    for (; iVar1 != 0x2010473c; iVar1 = *(int *)(iVar1 + 4)) {
      if (param_1 == *(int *)(iVar1 + 0xc)) {
        if ((param_2 != 0) && (FUN_0c2fd998(*(undefined2 *)(iVar1 + 0x2e),param_2), param_3 != 0)) {
          FUN_0c3006b0(iVar1);
          FUN_0c144f08(0x20104754);
          return;
        }
        goto LAB_0c300ed6;
      }
    }
    iVar1 = FUN_0c3042a4(4);
    if (iVar1 != 0) {
      FUN_0c130d20(4,0x2cb5683c,param_1);
      FUN_0c144f08(0x20104754);
      return;
    }
  }
LAB_0c300ed6:
  FUN_0c144f08(0x20104754);
  return;
}


