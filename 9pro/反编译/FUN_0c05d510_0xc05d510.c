// FUN_0c05d510 @ 0xc05d510  (thumb)

void FUN_0c05d510(void)

{
  byte *pbVar1;
  undefined4 in_r3;
  
  FUN_0c06b0e8(7,0x2c5e01be,0x2c5e2ddb,pbRam200b6750[1],in_r3);
  *pbRam200b6750 = *pbRam200b6750 & 0xfb;
  (**(code **)(pbRam200b6750 + 0x9c))();
  wzpgUPdkovAeDCtl(40000);
  *pbRam200b6750 = *pbRam200b6750 & 0xcf;
  *pbRam200b6750 = *pbRam200b6750 | 4;
  pbVar1 = pbRam200b6750;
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


