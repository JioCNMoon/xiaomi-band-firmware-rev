// FUN_0c001880 @ 0xc001880  (thumb)

bool FUN_0c001880(int param_1)

{
  if (param_1 == 0) {
    func_0x0c0021d0();
    uRam40000180 = uRam40000180 | 0x20000000;
    uRam4000010c = uRam4000010c & 0x3fffffff;
    func_0x0c002270();
  }
  return param_1 != 0;
}


