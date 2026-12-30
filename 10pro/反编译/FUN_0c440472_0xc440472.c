// FUN_0c440472 @ 0xc440472  (thumb)

void FUN_0c440472(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  
  uRam2010fd9d = param_3;
  FUN_0c9db5e8(0x2cd1ec54);
  FUN_0c9db5e8(0x2cd1ec1c);
  iVar1 = FUN_0c9aeddc();
  if (iVar1 == 0) {
    LOG10E(0x14);
  }
  else {
    LOG10E(0x13);
  }
  uRam2010fd88 = 0;
  FUN_0c2239dc(0x2010fd00);
  if (iRam2010fcf8 != 0) {
    func_0x0c4c7ba8();
  }
  if (iRam2010fd8c != 0) {
    FUN_0c130d20(4,0x2cb95fdc,0x2cb7416c,0x2cd1eb08);
    FUN_0c9b2bfc(iRam2010fd8c);
  }
  SeApi_Set_DefaulCard_lower_layer(0x2cb7416c);
  FUN_0c44010c();
  uRam2010fd9e = 0;
  return;
}


