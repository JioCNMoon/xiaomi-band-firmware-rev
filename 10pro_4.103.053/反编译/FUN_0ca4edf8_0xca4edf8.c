// FUN_0ca4edf8 @ 0xca4edf8  (thumb)

byte * FUN_0ca4edf8(byte *param_1,uint param_2)

{
  byte bVar1;
  
  bVar1 = *param_1;
  while( true ) {
    if (param_2 == bVar1) {
      return param_1;
    }
    if (bVar1 == 0) break;
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  return (byte *)0x0;
}


