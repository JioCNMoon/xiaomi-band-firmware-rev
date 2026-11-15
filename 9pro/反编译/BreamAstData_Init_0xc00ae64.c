// BreamAstData_Init @ 0xc00ae64  (thumb)

bool BreamAstData_Init(uint param_1)

{
  if (0x1f >= param_1) {
    func_0x0c00b14c();
    uRam20082bec = uRam20082bec & ~(1 << (param_1 & 0xff));
    func_0x0c00b15a();
  }
  return 0x1f < param_1;
}


