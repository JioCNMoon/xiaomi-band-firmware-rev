// FUN_0c2d69dc @ 0xc2d69dc  (thumb)

undefined4 FUN_0c2d69dc(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c2be414(0x2cd0f1e4);
  if (iVar1 == 0) {
    iVar1 = FUN_0c2be414(0x2cc36e14,param_2);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = FUN_0c2be414(0x2cbf369c,param_2);
    if (iVar1 != 0) {
      return 2;
    }
    FUN_0c2d1c04(*(undefined4 *)(param_1 + 0x2c0),0x2cbf36a4,param_2);
  }
  return 0;
}


