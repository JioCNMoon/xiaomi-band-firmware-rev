// watch_stress @ 0xc71e2c4  (thumb)

byte * watch_stress(void)

{
  byte *pbVar1;
  
  pbVar1 = pbRam2010bd38;
  if (pbRam2010bd38 != (byte *)0x0) {
    pbVar1 = (byte *)(uint)*pbRam2010bd38;
  }
  return pbVar1;
}


