// FUN_0c306f78 @ 0xc306f78  (thumb)

undefined4 FUN_0c306f78(uint param_1)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)0x2c65f041;
  do {
    bVar1 = *pbVar2;
    if (bVar1 == 0) {
      return 0;
    }
    pbVar2 = pbVar2 + 1;
  } while (bVar1 != param_1);
  return 1;
}


