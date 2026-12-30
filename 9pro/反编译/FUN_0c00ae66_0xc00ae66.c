// FUN_0c00ae66 @ 0xc00ae66  (thumb)

bool FUN_0c00ae66(uint param_1)

{
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    LD2OS_writeFile();
    uRam20082bec = uRam20082bec & ~(1 << (param_1 & 0xff));
    BreamHelper_EnableBlindGalSearch();
  }
  return in_CY && !in_ZR;
}


