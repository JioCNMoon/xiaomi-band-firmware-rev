// FUN_0cb25a56 @ 0xcb25a56  (thumb)

void FUN_0cb25a56(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  
  bVar1 = 0x66;
  pbVar2 = (byte *)(param_1 + -1);
  while ((int)(pbVar2 + (1 - param_1)) < param_2) {
    pbVar2 = pbVar2 + 1;
    bVar1 = bVar1 ^ *pbVar2;
    *pbVar2 = bVar1;
  }
  return;
}


