// FUN_0c9328b8 @ 0xc9328b8  (thumb)

byte FUN_0c9328b8(byte *param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (0 < param_2) {
    bVar1 = 0;
    pbVar3 = param_1;
    do {
      pbVar2 = pbVar3 + 1;
      bVar1 = bVar1 ^ *pbVar3;
      pbVar3 = pbVar2;
    } while ((int)pbVar2 - (int)param_1 < param_2);
    return bVar1;
  }
  return 0;
}


