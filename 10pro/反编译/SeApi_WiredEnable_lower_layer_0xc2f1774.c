// SeApi_WiredEnable_lower_layer @ 0xc2f1774  (FUN_0c3a2658)

undefined4 SeApi_WiredEnable_lower_layer(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = func_0x0c2fa7fc();
    return uVar1;
  }
  if ((param_2 + 0xfU & 0xff) < 2) {
    uVar1 = func_0x0c2f9554(param_1,0);
    return uVar1;
  }
  return 6;
}


