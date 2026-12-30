// FUN_0c239c80 @ 0xc239c80  (thumb)

void FUN_0c239c80(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_0c06b0e8(6,0x2c69cdc7,0x2c68b399,0x2c6a87b9);
  uVar2 = 1;
  do {
    uVar1 = uVar2 | 0x310000;
    uVar2 = uVar2 + 1;
    (*pcRam200a1d54)(uVar1);
  } while (uVar2 != 6);
  (*pcRam200a1d54)(0x310000);
  return;
}


