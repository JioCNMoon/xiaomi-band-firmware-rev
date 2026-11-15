// BreamHelper_SetFctTestSat @ 0xc00aeca  (thumb)

bool BreamHelper_SetFctTestSat(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    func_0x0c00b14c();
    uRam20082c68 = uRam20082c68 & ~(1 << (param_1 & 0xff));
    func_0x0c00b15a();
  }
  return in_CY && !in_ZR;
}


