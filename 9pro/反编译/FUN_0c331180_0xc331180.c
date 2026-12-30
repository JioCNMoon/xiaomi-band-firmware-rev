// FUN_0c331180 @ 0xc331180  (thumb)

byte * FUN_0c331180(byte *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  bVar1 = (byte)(param_2 << 1);
  if (param_2 < 0x80) {
    pbVar2 = param_1 + -1;
    *param_1 = bVar1 | 1;
  }
  else {
    pbVar2 = param_1 + -2;
    *param_1 = (byte)(param_2 >> 7);
    param_1[-1] = bVar1;
  }
  return pbVar2;
}


