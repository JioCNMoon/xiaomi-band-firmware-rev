// FUN_0cb25fee @ 0xcb25fee  (thumb)

void FUN_0cb25fee(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)(param_1 + -1);
  for (; (int)param_3 < param_2; param_3 = param_3 + 1) {
    uVar1 = param_3 & 7;
    pbVar2 = pbVar2 + 1;
    *pbVar2 = ((byte)((int)(uint)*pbVar2 >> (7 - uVar1 & 0xff)) & *(byte *)(uVar1 + 0x200ef64d) |
              *pbVar2 << uVar1 + 1) + 1;
  }
  return;
}


