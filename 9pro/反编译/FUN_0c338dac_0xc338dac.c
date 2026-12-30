// FUN_0c338dac @ 0xc338dac  (thumb)

uint FUN_0c338dac(void)

{
  uint uVar1;
  
  uVar1 = uRam200d5598;
  if (uRam200d5598 != 0) {
    if (*(char *)(uRam200d5598 + 8) == '\0') {
      uVar1 = (uint)*(byte *)(uRam200d5598 + 9);
    }
    else {
      uVar1 = 3;
    }
  }
  return uVar1;
}


