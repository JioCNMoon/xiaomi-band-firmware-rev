// FUN_0c130c74 @ 0xc130c74  (thumb)

byte * FUN_0c130c74(byte *param_1,uint param_2)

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


