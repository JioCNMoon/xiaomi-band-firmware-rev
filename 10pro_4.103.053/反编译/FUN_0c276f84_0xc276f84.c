// FUN_0c276f84 @ 0xc276f84  (thumb)

byte * FUN_0c276f84(byte *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (param_2 < 0x80) {
    *param_1 = (byte)param_2;
    return (byte *)0x1;
  }
  if (param_2 < 0x800) {
    pbVar2 = param_1 + 1;
    *param_1 = (byte)(param_2 >> 6) | 0xc0;
  }
  else {
    if (param_2 < 0x10000) {
      *param_1 = (byte)(param_2 >> 0xc) | 0xe0;
      pbVar3 = param_1;
    }
    else {
      if (param_2 < 0x200000) {
        pbVar3 = param_1 + 1;
        *param_1 = (byte)(param_2 >> 0x12) | 0xf0;
      }
      else {
        bVar1 = (byte)(param_2 >> 0x18);
        if (param_2 < 0x4000000) {
          pbVar2 = param_1 + 1;
          *param_1 = bVar1 | 0xf8;
        }
        else {
          if ((int)param_2 < 0) {
            return (byte *)0x0;
          }
          pbVar2 = param_1 + 2;
          *param_1 = bVar1 >> 6 | 0xfc;
          param_1[1] = (byte)((param_2 << 2) >> 0x1a) | 0x80;
        }
        pbVar3 = pbVar2 + 1;
        *pbVar2 = (byte)(param_2 >> 0x10) >> 2 | 0x80;
      }
      *pbVar3 = (byte)((param_2 << 0xe) >> 0x1a) | 0x80;
    }
    pbVar2 = pbVar3 + 2;
    pbVar3[1] = (byte)((param_2 << 0x14) >> 0x1a) | 0x80;
  }
  *pbVar2 = (byte)param_2 & 0x3f | 0x80;
  return pbVar2 + (1 - (int)param_1);
}


