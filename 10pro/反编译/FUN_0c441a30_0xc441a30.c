// FUN_0c441a30 @ 0xc441a30  (thumb)

void FUN_0c441a30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c4c8210();
  uVar2 = func_0x0c4c8ce8(param_1);
  if (iVar1 != 4) {
    func_0x0c4c8960(uVar2,0x4000);
    return;
  }
  func_0x0c4c91b0(uVar2,0x4000);
  if (cRam2010fd9d == '\x01') {
    if (iRam2010fdbc != 0) {
      FUN_0c130d20(4,0x2cb95fdc,0x2cb7416c,0x2cd1eb84,param_4);
      FUN_0c9b2bfc(iRam2010fdbc);
    }
    FUN_0c9884ec(uVar2,0x2cb95158);
    FUN_0c440650(1);
    FUN_0c4408f0();
    FUN_0c9db5e8(0x2cd1ec54);
    FUN_0c9db5e8(0x2cd1ec1c);
  }
  else {
    if (cRam2010fd9d != '\x02') {
      if (cRam2010fd9d != '\0') {
        FUN_0c9db5e8(0x2cd1ec54);
        FUN_0c9db5e8(0x2cd1ec1c);
        return;
      }
      uRam2010fda0 = uRam2010fdc0;
      FUN_0c43eb10(0x2010fdc0,8);
    }
    if (iRam2010fdbc != 0) {
      FUN_0c9b2c70(iRam2010fdbc,60000);
      FUN_0c9b2b6c(iRam2010fdbc,0);
    }
    FUN_0c9884ec(uVar2,0x2cb950dc);
    FUN_0c440650(0);
    FUN_0c440668();
    FUN_0c9db5e8(0x2cd1ec54);
    FUN_0c9db5e8(0x2cd1ec1c);
  }
  return;
}


