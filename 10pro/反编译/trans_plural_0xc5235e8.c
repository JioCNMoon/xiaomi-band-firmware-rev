// trans_plural @ 0xc5235e8  (FUN_0c3a2658)

void trans_plural(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = func_0x0c3fe54c();
  if (iVar1 == 1) {
    iVar1 = func_0x0c9849c0();
    if (iVar1 == 0) {
      iVar1 = func_0x0c984678();
      if (iVar1 == 0) {
        func_0x0c130d20(6,0x2cbc79bc,0x2cbae980,0x2cd2de48,in_r3);
        func_0x0c526c48();
        return;
      }
      func_0x0c130d20(6,0x2cbc79dc,0x2cbae980,0x2cd2de48,in_r3);
      func_0x0c9b6df8();
      return;
    }
    func_0x0c130d20(6,0x2cbc798c,0x2cbae980,0x2cd2de48,in_r3);
    func_0x0c9b6df8();
    func_0x0c467e58(0);
    iVar1 = (**(code **)(iRam200eb688 + 8))();
    if (iVar1 == 0) {
      func_0x0c44fd7c();
      (*pcRam200eb6f0)(0);
      return;
    }
  }
  return;
}


