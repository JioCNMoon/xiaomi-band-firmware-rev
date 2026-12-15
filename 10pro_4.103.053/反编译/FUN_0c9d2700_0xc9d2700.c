// FUN_0c9d2700 @ 0xc9d2700  (thumb)

void FUN_0c9d2700(byte param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((_uRam200ecc94 & 0xff00ff) == 1) {
    _uRam200ecc94 = _uRam200ecc94 & 0xffffff00;
  }
  uVar1 = _uRam200ecc94;
  param_1 = param_1 | uRam200ecc94._2_1_;
  uRam200ecc94 = CONCAT12(param_1,(undefined2)uRam200ecc94);
  if ((uVar1 & 0xff) != 0) {
    return;
  }
  func_0x0cbbb190(0xb,7);
  iVar2 = FUN_0c9d2180();
  if (iVar2 != 0) {
    return;
  }
  FUN_0c9debe0();
  (*(code *)0x29d011)();
  return;
}


