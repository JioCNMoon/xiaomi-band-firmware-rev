// FUN_0c23866c @ 0xc23866c  (thumb)

undefined4 FUN_0c23866c(int param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c6a554c,0x2c6a544b,0x2c6a89b1,param_4);
    uVar1 = 0xffffffea;
  }
  else {
    iVar2 = FUN_0c23864c();
    if (iVar2 == 0) {
      FUN_0c06b0e8(3,0x2c6a5569,0x2c6a544b,0x2c6a89b1,param_4);
      uVar1 = 0xffffffed;
    }
    else {
      *(undefined1 *)(iVar2 + 8) = param_2;
      FUN_0c238364();
      FUN_0c238068(0);
      uVar1 = 0;
    }
  }
  return uVar1;
}


