// FUN_0c0d3fd8 @ 0xc0d3fd8  (thumb)

bool FUN_0c0d3fd8(void)

{
  undefined4 in_r3;
  int iVar1;
  
  iVar1 = *piRam200b9684;
  if (iVar1 == 0) {
    FUN_0c06b0e8(6,0x2c63baa5,0x2c6cd062,0x2c63c3fe,in_r3);
    FUN_0c0d2228(0x2c63b393);
  }
  else {
    uRam200a0424 = 0;
    FUN_0c29bbac();
    FUN_0c0d2228(0x2c63ba22);
  }
  return iVar1 != 0;
}


