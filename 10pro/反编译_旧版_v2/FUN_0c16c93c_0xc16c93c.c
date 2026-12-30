// FUN_0c16c93c @ 0xc16c93c  (FUN_0c3a2658)

bool FUN_0c16c93c(uint param_1)

{
  if (param_1 >= 2) {
    func_0x0c4c8818();
    uRam40300070 = uRam40300070 & 0xff0fffff | (param_1 - 2 & 0xf) << 0x14;
    func_0x0c4c8bb0();
  }
  return param_1 < 2;
}


