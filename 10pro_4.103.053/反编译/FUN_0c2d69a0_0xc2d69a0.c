// FUN_0c2d69a0 @ 0xc2d69a0  (thumb)

undefined4 FUN_0c2d69a0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c2be414(0x2cbf3664);
  if (iVar1 == 0) {
    iVar1 = FUN_0c2be414(0x2ccd3afc,param_2);
    if (iVar1 != 0) {
      return 2;
    }
    FUN_0c2d1c04(*(undefined4 *)(param_1 + 0x2c0),0x2cbf366c,param_2);
  }
  return 1;
}


