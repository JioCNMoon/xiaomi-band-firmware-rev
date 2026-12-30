// aod_select @ 0xc001a88  (thumb)

bool aod_select(int param_1)

{
  if (param_1 == 0) {
    func_0x0c002230();
    uRam40000180 = uRam40000180 | 0x20000000;
    uRam4000010c = uRam4000010c & 0x3fffffff;
    func_0x0c002228();
  }
  return param_1 != 0;
}


