// FUN_0c1d86da @ 0xc1d86da  (thumb)

void FUN_0c1d86da(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  uRam200bf318 = param_3;
  if (iRam200bf2b4 == 0) {
    *(byte *)(iRam200bf2bc + 0x14) = *(byte *)(iRam200bf2bc + 0x14) | 1;
  }
  else {
    *(byte *)(iRam200bf2bc + 0x14) = *(byte *)(iRam200bf2bc + 0x14) & 0xfe;
    FUN_0c1d86bc();
  }
  return;
}


