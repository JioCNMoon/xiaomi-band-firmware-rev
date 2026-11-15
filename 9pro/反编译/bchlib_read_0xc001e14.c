// bchlib_read @ 0xc001e14  (thumb)

void bchlib_read(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 6) {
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


