// FUN_0c26d3e4 @ 0xc26d3e4  (thumb)

byte * FUN_0c26d3e4(byte *param_1,uint param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (uint)*param_1;
  if (param_2 < uVar4) {
    uVar2 = 0;
    param_1 = param_1 + 1;
    uVar3 = 0;
    pbVar1 = (byte *)0x0;
    do {
      if (*param_1 == 1) {
        if (param_2 == uVar3) {
          pbVar1 = param_1;
        }
        uVar3 = uVar3 + 1 & 0xff;
      }
      uVar2 = uVar2 + 1;
      param_1 = param_1 + 0xe;
    } while ((uVar2 & 0xff) < uVar4);
  }
  else {
    FUN_0c06b0e8(3,0x2c6b8176,0x2c6bf31a,0x2c6b8f84,param_2,uVar4);
    pbVar1 = (byte *)0x0;
  }
  return pbVar1;
}


