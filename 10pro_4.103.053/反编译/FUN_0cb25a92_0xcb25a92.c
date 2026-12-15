// FUN_0cb25a92 @ 0xcb25a92  (thumb)

void FUN_0cb25a92(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)(param_1 + -1);
  while ((int)(pbVar2 + (1 - param_1)) < param_2) {
    uVar1 = ((int)(char)param_4 ^ (int)(char)param_4 << 4) & 0xfffffff0U | param_4 >> 4;
    pbVar2 = pbVar2 + 1;
    param_4 = uVar1 & 0xff;
    *pbVar2 = *pbVar2 ^ (byte)uVar1;
  }
  return;
}


