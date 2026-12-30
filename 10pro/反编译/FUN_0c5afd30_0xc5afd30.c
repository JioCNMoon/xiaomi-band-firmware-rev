// FUN_0c5afd30 @ 0xc5afd30  (thumb)

void FUN_0c5afd30(void)

{
  undefined4 in_r3;
  
  iRam2011ff50 = 0;
  iRam2011ff54 = 0;
  FUN_0c130d20(6,0x2cbe9250,0x2cbe6f9c,0x2cd3ed34,in_r3);
  uRam200dcb65 = 1;
  FUN_0c63d9b4();
  if (iRam2011ff50 != 0 || iRam2011ff54 != 0) {
    generate_other_slots_config();
    iRam2011ff50 = 0;
    iRam2011ff54 = 0;
  }
  FUN_0c130d20(6,0x2cbe9290,0x2cbe6f9c,0x2cd3ed4c,in_r3);
  return;
}


