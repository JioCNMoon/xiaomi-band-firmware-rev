// hx3695_writeregs @ 0xc00ae9e  (thumb)

bool hx3695_writeregs(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    func_0x0c00b14c();
    uRam20082c68 = 1 << (param_1 & 0xff) | uRam20082c68;
    func_0x0c00b15a();
  }
  return in_CY && !in_ZR;
}


