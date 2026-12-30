// FUN_0c4aa1d0 @ 0xc4aa1d0  (thumb)

bool FUN_0c4aa1d0(uint param_1)

{
  if (param_1 >= 2) {
    func_0x0c4349d0();
    uRam40300070 = (param_1 - 2) * 0x100000 & 0xf00000 | uRam40300070 & 0xff0fffff;
    func_0x0c4347c8();
  }
  return param_1 < 2;
}


