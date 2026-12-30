// FUN_0c001e16 @ 0xc001e16  (thumb)

void FUN_0c001e16(uint param_1)

{
  uint uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    func_0x0c0021d0();
    if ((param_1 == 5) ||
       (uVar1 = (uint)bRam200e9e61 & ~(1 << (param_1 & 0xff)), bRam200e9e61 = (byte)uVar1,
       uVar1 == 0)) {
      uRam40085028 = 0xcafe03ff;
    }
    (*(code *)0x27f367)();
    return;
  }
  return;
}


