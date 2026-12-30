// FUN_0c44e05e @ 0xc44e05e  (thumb)

byte * FUN_0c44e05e(uint param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)0x2c77e7ec;
  do {
    if (*pbVar1 == param_1) {
      return pbVar1;
    }
    param_3 = param_3 + -1;
    pbVar1 = pbVar1 + 0xc;
  } while (param_3 != 0);
  return (byte *)0x0;
}


