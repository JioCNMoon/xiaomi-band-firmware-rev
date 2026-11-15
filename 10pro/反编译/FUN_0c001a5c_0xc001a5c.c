// FUN_0c001a5c @ 0xc001a5c  (FUN_0c3a2658)

bool FUN_0c001a5c(int param_1)

{
  if (param_1 == 0) {
    func_0x0c002230();
    uRam200b08d9 = 0;
    uRam40000070 = uRam40000070 & 0xfff9ffff;
    func_0x0c002228();
  }
  return param_1 != 0;
}


