// FUN_0c0c100a @ 0xc0c100a  (thumb)

void FUN_0c0c100a(uint param_1)

{
  uint uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    func_0x0c0c1a58();
    if ((param_1 == 5) ||
       (uVar1 = (uint)bRam201273c4 & ~(1 << (param_1 & 0xff)), bRam201273c4 = (byte)uVar1,
       uVar1 == 0)) {
      uRam40085028 = 0xcafe03ff;
    }
    (*(code *)0x2a2e0b)();
    return;
  }
  return;
}


