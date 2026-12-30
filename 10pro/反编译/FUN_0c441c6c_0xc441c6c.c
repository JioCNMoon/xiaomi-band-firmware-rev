// FUN_0c441c6c @ 0xc441c6c  (thumb)

void FUN_0c441c6c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = func_0x0c4c8210();
  uVar2 = func_0x0c4c8ce8(param_1);
  if (iVar1 != 4) {
    func_0x0c4c8960();
    return;
  }
  func_0x0c4c91b0(uVar2,0x4000);
  FUN_0c4033fc(0x260000);
  if (iRam2010fdbc != 0) {
    FUN_0c130d20(4,0x2cb95fdc,0x2cb7416c,0x2cd1ebe4);
    FUN_0c9b2bfc(iRam2010fdbc);
  }
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_1c = 2;
  FUN_0c9e0aac(&uStack_1c);
  FUN_0c440540();
  FUN_0c9db5e8(0x2cd1ec54);
  FUN_0c9db5e8(0x2cd1ec1c);
  return;
}


