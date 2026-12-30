// FUN_0c66c578 @ 0xc66c578  (thumb)

byte * FUN_0c66c578(byte *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  
  bVar1 = *param_1;
  if ((bVar1 & 0x10) == 0) {
    pbVar2 = param_1 + 6;
  }
  else {
    pbVar2 = param_1 + 3;
  }
  if ((bVar1 & 8) != 0) {
    pbVar2 = pbVar2 + 1;
  }
  if (param_1[1] == 0) {
    pbVar2 = (byte *)0x0;
  }
  *param_3 = param_1[1];
  *param_2 = bVar1 & 7;
  return pbVar2;
}


