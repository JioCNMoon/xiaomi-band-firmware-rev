// app_watchface_take_snapshot @ 0xc180dd4  (thumb)

byte * app_watchface_take_snapshot(byte *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = param_1;
  if (0x7f < param_2) {
    if (param_2 < 0x800) {
      bVar1 = (byte)(param_2 >> 6) | 0xc0;
    }
    else {
      if (param_2 < 0x10000) {
        bVar1 = (byte)(param_2 >> 0xc) | 0xe0;
        pbVar3 = param_1;
      }
      else {
        if (param_2 < 0x200000) {
          bVar1 = (byte)(param_2 >> 0x12) | 0xf0;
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
          bVar1 = (byte)(param_2 >> 0x10) >> 2 | 0x80;
        }
        pbVar3 = pbVar2 + 1;
        *pbVar2 = bVar1;
        bVar1 = (byte)((param_2 << 0xe) >> 0x1a) | 0x80;
      }
      pbVar2 = pbVar3 + 1;
      *pbVar3 = bVar1;
      bVar1 = (byte)((param_2 << 0x14) >> 0x1a) | 0x80;
    }
    *pbVar2 = bVar1;
    param_2 = param_2 & 0x3f | 0xffffff80;
    pbVar2 = pbVar2 + 1;
  }
  *pbVar2 = (byte)param_2;
  return pbVar2 + (1 - (int)param_1);
}


