// FUN_0c45f5b0 @ 0xc45f5b0  (thumb)

void FUN_0c45f5b0(void)

{
  undefined4 in_r3;
  
  if (cRam200e1cc4 != '\0') {
    piRam200b2c64 = (int *)FUN_0c06eb28();
    uRam200b2c58 = 0x30;
    (**(code **)*piRam200b2c64)(piRam200b2c64,0x30,2,*(code **)*piRam200b2c64,in_r3);
    (**(code **)(*piRam200b2c64 + 0x14))(piRam200b2c64,uRam200b2c58 & 0xff,0,0x200b2c58);
    (**(code **)(*piRam200b2c64 + 4))(piRam200b2c64,uRam200b2c58 & 0xff,2,0);
    cRam200e1cc4 = '\0';
    FUN_0c06b0e8(4,0x2c77ecac,0x2c7914f2);
  }
  return;
}


