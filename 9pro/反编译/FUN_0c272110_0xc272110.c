// FUN_0c272110 @ 0xc272110  (thumb)

byte * FUN_0c272110(uint param_1)

{
  int iVar1;
  byte *pbVar2;
  
  iVar1 = 0;
  pbVar2 = (byte *)0x2c6bce2c;
  do {
    if (*pbVar2 == param_1) {
      return pbVar2;
    }
    iVar1 = iVar1 + 1;
    pbVar2 = pbVar2 + 0x10;
  } while (iVar1 != 0xd);
  FUN_0c06b0e8(4,0x2c6b9b7f,0x2c6bf31a,0x2c6bc5db,param_1);
  return (byte *)0x0;
}


