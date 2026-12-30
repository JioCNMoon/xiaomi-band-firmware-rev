// FUN_0c064660 @ 0xc064660  (thumb)

uint FUN_0c064660(byte *param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    param_3 = *(uint *)((param_3 & 0xff ^ (uint)*pbVar2) * 4 + 0x2c5e4b7c) ^ param_3 >> 8;
    pbVar2 = pbVar1;
  } while (param_1 + param_2 != pbVar1);
  return param_3;
}


