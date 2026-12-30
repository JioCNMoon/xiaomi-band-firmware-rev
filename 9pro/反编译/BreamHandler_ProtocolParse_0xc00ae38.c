// BreamHandler_ProtocolParse @ 0xc00ae38  (thumb)

bool BreamHandler_ProtocolParse(uint param_1)

{
  if (0x1f >= param_1) {
    LD2OS_writeFile();
    uRam20082bec = 1 << (param_1 & 0xff) | uRam20082bec;
    BreamHelper_EnableBlindGalSearch();
  }
  return 0x1f < param_1;
}


