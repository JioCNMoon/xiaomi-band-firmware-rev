// FUN_0c001866 @ 0xc001866  (FUN_0c3a2658)

void FUN_0c001866(uint param_1)

{
  uint uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    func_0x0c002230();
    if ((param_1 == 5) ||
       (uVar1 = (uint)bRam200fe45c & ~(1 << (param_1 & 0xff)), bRam200fe45c = (byte)uVar1,
       uVar1 == 0)) {
      uRam40085028 = 0xcafe03ff;
    }
    (*(code *)0x29cf13)();
    return;
  }
  return;
}


