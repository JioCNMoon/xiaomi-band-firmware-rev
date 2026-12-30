// FUN_0c001a88 @ 0xc001a88  (FUN_0c3a2658)

bool FUN_0c001a88(int param_1)

{
  if (param_1 == 0) {
    func_0x0c002230();
    uRam40000180 = uRam40000180 | 0x20000000;
    uRam4000010c = uRam4000010c & 0x3fffffff;
    func_0x0c002228();
  }
  return param_1 != 0;
}


