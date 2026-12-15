// FUN_0c785210 @ 0xc785210  (thumb)

byte * FUN_0c785210(byte *param_1,uint param_2,uint param_3)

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
    pbVar4 = param_1 + (short)(ushort)bVar1 * 0x11;
    do {
      if (param_1[1] == param_2) {
        if (param_3 == uVar3) {
          pbVar2 = param_1;
        }
        uVar3 = uVar3 + 1 & 0xff;
      }
      param_1 = param_1 + 0x11;
    } while (pbVar4 != param_1);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc938d8,0x2cc93848,0x2cddeff0,param_3,(uint)bVar1);
    pbVar2 = (byte *)0x0;
  }
  return pbVar2;
}


