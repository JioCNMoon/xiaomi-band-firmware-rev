// FUN_0c0c122c @ 0xc0c122c  (thumb)

bool FUN_0c0c122c(int param_1)

{
  if (param_1 == 0) {
    func_0x0c0c1a58();
    uRam40000180 = uRam40000180 | 0x20000000;
    uRam4000010c = uRam4000010c & 0x3fffffff;
    func_0x0c0c1a88();
  }
  return param_1 != 0;
}


