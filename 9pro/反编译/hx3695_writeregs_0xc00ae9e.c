// hx3695_writeregs @ 0xc00ae9e  (thumb)

bool hx3695_writeregs(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    LD2OS_writeFile();
    uRam20082c68 = 1 << (param_1 & 0xff) | uRam20082c68;
    BreamHelper_EnableBlindGalSearch();
  }
  return in_CY && !in_ZR;
}


