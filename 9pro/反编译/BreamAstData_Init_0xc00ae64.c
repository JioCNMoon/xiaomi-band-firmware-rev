// BreamAstData_Init @ 0xc00ae64  (thumb)

bool BreamAstData_Init(uint param_1)

{
  if (0x1f >= param_1) {
    LD2OS_writeFile();
    uRam20082bec = uRam20082bec & ~(1 << (param_1 & 0xff));
    BreamHelper_EnableBlindGalSearch();
  }
  return 0x1f < param_1;
}


