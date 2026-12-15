// FUN_0cb25ae6 @ 0xcb25ae6  (thumb)

void FUN_0cb25ae6(int param_1,int param_2,byte param_3)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)(param_1 + -1);
  while ((int)(pbVar2 + (1 - param_1)) < param_2) {
    pbVar2 = pbVar2 + 1;
    bVar1 = *pbVar2;
    *pbVar2 = param_3 ^ bVar1;
    param_3 = bVar1;
  }
  return;
}


