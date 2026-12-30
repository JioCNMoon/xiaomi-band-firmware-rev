// FUN_0c272112 @ 0xc272112  (thumb)

byte * FUN_0c272112(uint param_1,undefined4 param_2,int param_3)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)0x2c6bce2c;
  do {
    if (*pbVar1 == param_1) {
      return pbVar1;
    }
    param_3 = param_3 + 1;
    pbVar1 = pbVar1 + 0x10;
  } while (param_3 != 0xd);
  FUN_0c06b0e8(4,0x2c6b9b7f,0x2c6bf31a,0x2c6bc5db,param_1);
  return (byte *)0x0;
}


