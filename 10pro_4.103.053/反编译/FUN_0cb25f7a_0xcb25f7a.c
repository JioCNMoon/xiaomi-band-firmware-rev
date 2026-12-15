// FUN_0cb25f7a @ 0xcb25f7a  (thumb)

void FUN_0cb25f7a(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;
  
  pbVar1 = (byte *)(param_1 + -1);
  for (; (int)param_3 < param_2; param_3 = param_3 + 1) {
    uVar2 = param_3 & 7;
    pbVar1 = pbVar1 + 1;
    *pbVar1 = ((byte)((int)(uint)*pbVar1 >> (8 - uVar2 & 0xff)) & *(byte *)(uVar2 + 0x200ef64c) |
              *pbVar1 << uVar2) + 2;
  }
  return;
}


