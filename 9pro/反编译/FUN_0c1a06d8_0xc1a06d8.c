// FUN_0c1a06d8 @ 0xc1a06d8  (thumb)

void FUN_0c1a06d8(int param_1)

{
  FUN_0c06b0e8(6,0x2c6767e7,0x2c6767cd,bRam200be426);
  if (bRam200be426 == 0) {
    *(undefined1 *)(param_1 + 0x10) = 0;
    if (*(char *)(param_1 + 8) != '\0') {
      FUN_0c19f43c(param_1);
    }
  }
  else {
    if ((*(char *)(param_1 + 8) != '\0') && (*(byte *)(param_1 + 0x10) < bRam200be426)) {
      FUN_0c19f43c(param_1,0);
    }
    *(byte *)(param_1 + 0x10) = bRam200be426;
  }
  return;
}


