// FUN_0c4d5614 @ 0xc4d5614  (thumb)

byte * FUN_0c4d5614(byte *param_1,uint param_2,uint param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  
  bVar1 = *param_1;
  if (param_3 < bVar1) {
    uVar3 = 0;
    param_1 = param_1 + 1;
    pbVar2 = (byte *)0x0;
    pbVar4 = param_1 + (short)(ushort)bVar1 * 0xe;
    do {
      if (param_1[1] == param_2) {
        if (param_3 == uVar3) {
          pbVar2 = param_1;
        }
        uVar3 = uVar3 + 1 & 0xff;
      }
      param_1 = param_1 + 0xe;
    } while (pbVar4 != param_1);
  }
  else {
    FUN_0c130d20(3,0x2cbb7970,0x2cb7aa24,0x2cd29304,param_3,(uint)bVar1);
    pbVar2 = (byte *)0x0;
  }
  return pbVar2;
}


