// FUN_0cb262aa @ 0xcb262aa  (thumb)

void FUN_0cb262aa(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + -1);
  while ((int)(pbVar1 + (1 - param_1)) < param_2) {
    param_4 = (param_4 + 1 ^ param_4 << 4) & 0xf0 | param_4 >> 4;
    pbVar1 = pbVar1 + 1;
    *pbVar1 = *pbVar1 ^ (byte)param_4;
  }
  return;
}


