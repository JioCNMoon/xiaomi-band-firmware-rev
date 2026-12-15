// FUN_0c0c1008 @ 0xc0c1008  (thumb)

void FUN_0c0c1008(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 6) {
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


