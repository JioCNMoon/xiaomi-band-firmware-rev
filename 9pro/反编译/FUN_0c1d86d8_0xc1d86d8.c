// FUN_0c1d86d8 @ 0xc1d86d8  (thumb)

void FUN_0c1d86d8(void)

{
  uRam200bf318 = 1;
  if (iRam200bf2b4 == 0) {
    *(byte *)(iRam200bf2bc + 0x14) = *(byte *)(iRam200bf2bc + 0x14) | 1;
  }
  else {
    *(byte *)(iRam200bf2bc + 0x14) = *(byte *)(iRam200bf2bc + 0x14) & 0xfe;
    FUN_0c1d86bc();
  }
  return;
}


