// FUN_0c9c2bf8 @ 0xc9c2bf8  (thumb)

undefined4 FUN_0c9c2bf8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb1810,0x2cb8991c,0x2cdbccf8);
  }
  else {
    iVar1 = FUN_0c9c24b4(*(undefined1 *)(param_1 + 0x21));
    if (iVar1 == 0) {
      for (iVar1 = *(int *)(param_1 + 0x30); iVar1 != param_1 + 0x2c; iVar1 = *(int *)(iVar1 + 4)) {
        FUN_0c9c1d0c(iVar1,param_2);
      }
      return 0;
    }
  }
  return 0xffffffff;
}


