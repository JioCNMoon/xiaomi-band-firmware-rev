// FUN_0c00ae3a @ 0xc00ae3a  (thumb)

bool FUN_0c00ae3a(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    LD2OS_writeFile();
    uRam20082bec = 1 << (param_1 & 0xff) | uRam20082bec;
    BreamHelper_EnableBlindGalSearch();
  }
  return in_CY && !in_ZR;
}


