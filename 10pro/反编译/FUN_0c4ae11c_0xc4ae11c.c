// FUN_0c4ae11c @ 0xc4ae11c  (thumb)

void FUN_0c4ae11c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_0c130d20(4,0x2cbaae84,0x2cbae7d4,0x2cd25ce4);
  uRam201133b4 = 0;
  iRam201133b8 = 0;
  uRam201133bc = 0;
  uRam201133b0 = param_2;
  if (cRam20113388 == '\0') {
    func_0x0c4c9398(0x201133a4);
    func_0x0c4c91b8(0x201133a4,0xffffff);
    func_0x0c4c8820(0x201133a4,0x99);
    uVar1 = Keyboard(0x2010ce74);
    func_0x0c4c7b38(0x201133a4,uVar1);
    func_0x0c4c9398(0x20113398);
    func_0x0c4c91b8(0x20113398,0xffffff);
    func_0x0c4c8820(0x20113398,0xff);
    uVar1 = Keyboard(0x2010ce74);
    func_0x0c4c7b38(0x20113398,uVar1);
    func_0x0c4c9398(0x2011338c);
    func_0x0c4c91b8(0x2011338c,0xffffff);
    func_0x0c4c8820(0x2011338c,0x99);
    uVar1 = Keyboard(0x2010ce5c);
    func_0x0c4c7b38(0x2011338c,uVar1);
    cRam20113388 = '\x01';
  }
  uVar1 = FUN_0c125c38(0x2cbae8c4);
  iRam201133b8 = FUN_0c40a6c4(param_2,uVar1,1,0,0);
  FUN_0c40a9a4(iRam201133b8,0xffffff);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c8628(*(undefined4 *)(iRam201133b8 + 0x38),0x200007d1,0x3c);
  }
  func_0x0c4c9188(iRam201133b8,1,0);
  uVar1 = FUN_0c9a7244(param_2);
  func_0x0c4c89c0(uVar1,0);
  func_0x0c4c7c60(uVar1,0);
  func_0x0c4c80a0(uVar1,0);
  func_0x0c4c93c0(uVar1,0);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c8770(uVar1,0);
  func_0x0c4c8628(uVar1,0x150,0x1a8);
  func_0x0c4c93c0(uVar1,0x20,0);
  func_0x0c4c9188(uVar1,2,0,0x38);
  uRam201133b4 = uVar1;
  FUN_0c4addbc(uVar1);
  return;
}


