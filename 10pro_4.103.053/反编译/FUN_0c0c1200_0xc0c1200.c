// FUN_0c0c1200 @ 0xc0c1200  (thumb)

bool FUN_0c0c1200(int param_1)

{
  if (param_1 == 0) {
    func_0x0c0c1a58();
    uRam200b8769 = 0;
    uRam40000070 = uRam40000070 & 0xfff9ffff;
    func_0x0c0c1a88();
  }
  return param_1 != 0;
}


