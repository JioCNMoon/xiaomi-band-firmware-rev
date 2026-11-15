//  @ 0xc00ae3a  (thumb)

bool FUN_0c00ae3a(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    func_0x0c00b14c();
    uRam20082bec = 1 << (param_1 & 0xff) | uRam20082bec;
    func_0x0c00b15a();
  }
  return in_CY && !in_ZR;
}


