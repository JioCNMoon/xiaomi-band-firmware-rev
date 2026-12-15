// FUN_0cb263ca @ 0xcb263ca  (thumb)

void FUN_0cb263ca(int param_1,int param_2,byte param_3)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)(param_1 + -1);
  while ((int)(pbVar2 + (1 - param_1)) < param_2) {
    pbVar2 = pbVar2 + 1;
    bVar1 = param_3 ^ *pbVar2;
    param_3 = *pbVar2 - 1;
    *pbVar2 = bVar1;
  }
  return;
}


