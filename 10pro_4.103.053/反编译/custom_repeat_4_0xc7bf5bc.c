// custom_repeat_4 @ 0xc7bf5bc  (thumb)

byte * custom_repeat_4(void)

{
  byte *pbVar1;
  
  pbVar1 = pbRam201120bc;
  if ((pbRam201120bc != (byte *)0x0) &&
     (pbVar1 = *(byte **)(pbRam201120bc + 0x3c), pbVar1 != (byte *)0x0)) {
    pbVar1 = (byte *)(uint)*pbVar1;
  }
  return pbVar1;
}


