// refreshDisplaySize @ 0xc678a74  (thumb)

undefined4 refreshDisplaySize(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (iRam20107c10 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5defc,0x2cc5eb3c,0x2cdccfec);
  }
  else if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5df14,0x2cc5eb3c,0x2cdccfec);
  }
  else if (param_2 < 5) {
    if (*(int *)(iRam20107c10 + 0x10) != 0) {
      uVar1 = FUN_0c5f6ed4();
      FUN_0c5f6f20(uVar1,0,*(undefined4 *)(*(int *)(iRam20107c10 + 0x10) + param_2 * 0x28),
                   *(undefined4 *)(*(int *)(iRam20107c10 + 0x10) + param_2 * 0x28 + 0xc),0,0,0);
      func_0x0c595e50(uVar1,0xc678a21,7,
                      *(undefined4 *)(*(int *)(iRam20107c10 + 0x10) + param_2 * 0x28 + 0x20));
      return uVar1;
    }
    FUN_0ca4ef40(3,0,0x2cc5df30,0x2cc5eb3c,0x2cdccfec);
  }
  return 0;
}


