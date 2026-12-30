// FUN_0c331188 @ 0xc331188  (thumb)

byte * FUN_0c331188(int param_1,uint param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  byte *pbVar2;
  bool in_ZR;
  bool in_CY;
  
  bVar1 = (byte)(param_2 << 1);
  if (!in_CY || in_ZR) {
    pbVar2 = param_4 + -1;
    *param_4 = bVar1 | 1;
  }
  else {
    pbVar2 = param_4 + -2;
    *param_4 = (byte)(param_2 >> 7);
    *(byte *)(param_1 + -1) = bVar1;
  }
  return pbVar2;
}


