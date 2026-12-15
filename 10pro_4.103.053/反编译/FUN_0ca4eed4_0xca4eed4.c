// FUN_0ca4eed4 @ 0xca4eed4  (thumb)

byte * FUN_0ca4eed4(byte *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)0x0;
  do {
    bVar1 = *param_1;
    if (param_2 == bVar1) {
      pbVar2 = param_1;
    }
    param_1 = param_1 + 1;
  } while (bVar1 != 0);
  return pbVar2;
}


