// renderOffsetTop @ 0xc678b98  (thumb)

void renderOffsetTop(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if ((iRam20107c10 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc5dfd4,0x2cc5eb3c,0x2cdcd000);
  }
  else if (param_3 < 5) {
    iVar1 = *(int *)(iRam20107c10 + 0x10);
    if (iVar1 != 0) {
      FUN_0c5f7534(param_2,0,*(undefined4 *)(iVar1 + param_3 * 0x28),
                   *(undefined4 *)(iVar1 + param_3 * 0x28 + 0xc),0,0);
      (*(code *)0x2c6c0d)(param_2,0xc678a21,7,
                          *(undefined4 *)(*(int *)(iRam20107c10 + 0x10) + param_3 * 0x28 + 0x20));
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc5df30,0x2cc5eb3c,0x2cdcd000);
  }
  return;
}


