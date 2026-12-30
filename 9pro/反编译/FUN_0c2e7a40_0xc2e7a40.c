// FUN_0c2e7a40 @ 0xc2e7a40  (thumb)

void FUN_0c2e7a40(void)

{
  undefined4 in_r3;
  
  if (((uRam200d1184 & 4) == 0) && (cRam200d1149 != '\0')) {
    FUN_0c06b0e8(6,0x2c6e90ff,0x2c6e90a6,0x2c6ec133,in_r3);
  }
  else {
    FUN_0c09996e(0x200d1158);
    FUN_0c06b0e8(6,0x2c6e9121,0x2c6e90a6,0x2c6ec133,in_r3);
    cRam200d1149 = '\x01';
  }
  return;
}


