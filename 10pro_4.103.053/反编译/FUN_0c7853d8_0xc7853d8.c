// FUN_0c7853d8 @ 0xc7853d8  (thumb)

void FUN_0c7853d8(byte *param_1,uint param_2,uint param_3,byte param_4)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  bVar1 = *param_1;
  if (param_2 < bVar1) {
    pbVar3 = (byte *)0x0;
    uVar2 = 0;
    param_1 = param_1 + 1;
    pbVar4 = param_1 + (short)(ushort)bVar1 * 0x11;
    do {
      if (param_1[1] == param_3) {
        if (param_2 == uVar2) {
          pbVar3 = param_1;
        }
        uVar2 = uVar2 + 1 & 0xff;
      }
      param_1 = param_1 + 0x11;
    } while (pbVar4 != param_1);
    if (pbVar3 != (byte *)0x0) {
      *pbVar3 = param_4;
      return;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc938d8,0x2cc93848,0x2cddeff0,param_2,(uint)bVar1);
  }
  FUN_0ca4ef40(3,0,0x2cc93900,0x2cc93848,0x2cddf00c);
  return;
}


