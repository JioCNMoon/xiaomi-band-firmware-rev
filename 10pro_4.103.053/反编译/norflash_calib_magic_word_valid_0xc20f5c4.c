// norflash_calib_magic_word_valid @ 0xc20f5c4  (thumb)

int norflash_calib_magic_word_valid(int param_1)

{
  int iVar1;
  
  if (param_1 - 1U < 0x28) {
    iVar1 = (param_1 - 1U) * 4 + 0x15;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


