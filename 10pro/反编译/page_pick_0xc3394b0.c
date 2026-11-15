// page_pick @ 0xc3394b0  (FUN_0c3a2658)

void page_pick(void)

{
  byte *pbVar1;
  undefined4 in_r3;
  
  func_0x0c130d20(7,0x2cb65b2c,0x2cd061c4,pbRam20106e3c[1],in_r3);
  *pbRam20106e3c = *pbRam20106e3c & 0xfb;
  (**(code **)(pbRam20106e3c + 0xa8))(0);
  func_0x0c135d0c(40000);
  func_0x0c33b014(uRam20106e3a);
  func_0x0c33b07c(uRam20106e39);
  func_0x0c33b190(uRam20106e38);
  *pbRam20106e3c = *pbRam20106e3c & 0xcf;
  *pbRam20106e3c = *pbRam20106e3c | 4;
  pbVar1 = pbRam20106e3c;
  pbVar1[0x14] = 0;
  pbVar1[0x15] = 0;
  pbVar1[0x16] = 0;
  pbVar1[0x17] = 0;
  pbVar1[0x18] = 0;
  pbVar1[0x19] = 0;
  pbVar1[0x1a] = 0;
  pbVar1[0x1b] = 0;
  return;
}


