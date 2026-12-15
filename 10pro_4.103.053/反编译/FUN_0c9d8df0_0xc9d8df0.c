// FUN_0c9d8df0 @ 0xc9d8df0  (thumb)

bool FUN_0c9d8df0(uint param_1)

{
  if (param_1 >= 2) {
    func_0x0cbbb2f8();
    uRam40300070 = uRam40300070 & 0xff0fffff | (param_1 - 2 & 0xf) << 0x14;
    func_0x0cbbae18();
  }
  return param_1 < 2;
}


