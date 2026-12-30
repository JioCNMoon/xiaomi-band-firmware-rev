// FUN_0c33bd90 @ 0xc33bd90  (thumb)

undefined4 FUN_0c33bd90(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  iVar1 = FUN_0c338dc8();
  if (iVar1 != 0) {
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    FUN_0c3398e0(&uStack_1c);
    uStack_1c = CONCAT31(CONCAT21(uStack_1c._2_2_,param_3),param_2);
    iVar1 = FUN_0c32a26c(&uStack_1c);
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,0x2c6f95a2,0x2c6fd2bc,iVar1);
    }
  }
  return 0xffffffff;
}


