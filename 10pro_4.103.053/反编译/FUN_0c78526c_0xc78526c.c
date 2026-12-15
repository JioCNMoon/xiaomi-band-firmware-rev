// FUN_0c78526c @ 0xc78526c  (thumb)

byte * FUN_0c78526c(byte *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  
  bVar1 = *param_1;
  if (param_2 < bVar1) {
    uVar4 = 0;
    param_1 = param_1 + 1;
    pbVar2 = (byte *)0x0;
    pbVar3 = param_1 + (short)(ushort)bVar1 * 0x11;
    do {
      if (*param_1 == 1) {
        if (param_2 == uVar4) {
          pbVar2 = param_1;
        }
        uVar4 = uVar4 + 1 & 0xff;
      }
      param_1 = param_1 + 0x11;
    } while (pbVar3 != param_1);
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc938d8,0x2cc93848,0x2cddefd8,param_2,(uint)bVar1);
    pbVar2 = (byte *)0x0;
  }
  return pbVar2;
}


