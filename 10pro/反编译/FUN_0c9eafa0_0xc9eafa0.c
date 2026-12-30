// FUN_0c9eafa0 @ 0xc9eafa0  (thumb)

undefined4 FUN_0c9eafa0(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_1 == 0) {
    uVar2 = FUN_0c609890();
    FUN_0c67e40c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
  }
  else {
    FUN_0c609928();
  }
  iVar1 = FUN_0c6093a8();
  if (iVar1 != 1) {
    iVar1 = FUN_0c6094b0();
    if (iVar1 != 0) {
      FUN_0c609928();
      func_0x0ca00550();
      return 0;
    }
    uVar2 = FUN_0c609890();
    FUN_0c67e40c((int)uVar2,(int)((ulonglong)uVar2 >> 0x20));
    func_0x0ca00550();
    return 0;
  }
  FUN_0c6099c8();
  func_0x0ca00550();
  return 0;
}


