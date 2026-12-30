// FUN_0c4d3718 @ 0xc4d3718  (thumb)

byte * FUN_0c4d3718(byte *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  
  bVar1 = *param_1;
  if (param_2 < bVar1) {
    uVar3 = 0;
    pbVar2 = (byte *)0x0;
    pbVar4 = param_1 + (short)(ushort)bVar1 * 0xe;
    do {
      if (param_1[1] == 1) {
        if (param_2 == uVar3) {
          pbVar2 = param_1 + 1;
        }
        uVar3 = uVar3 + 1 & 0xff;
      }
      param_1 = param_1 + 0xe;
    } while (pbVar4 != param_1);
  }
  else {
    FUN_0c130d20(3,0x2cbb7970,0x2cb7aa24,0x2cd29338,param_2,(uint)bVar1);
    pbVar2 = (byte *)0x0;
  }
  return pbVar2;
}


