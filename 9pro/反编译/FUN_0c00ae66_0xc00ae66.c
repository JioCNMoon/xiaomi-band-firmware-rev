//  @ 0xc00ae66  (thumb)

bool FUN_0c00ae66(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    func_0x0c00b14c();
    uRam20082bec = uRam20082bec & ~(1 << (param_1 & 0xff));
    func_0x0c00b15a();
  }
  return in_CY && !in_ZR;
}


