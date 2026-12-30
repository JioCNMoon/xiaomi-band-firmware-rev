// FUN_0c4bdad8 @ 0xc4bdad8  (thumb)

uint FUN_0c4bdad8(byte *param_1,int param_2,uint param_3)

{
  uint uVar1;
  byte *pbVar2;
  
  pbVar2 = param_1 + param_2;
  for (; param_1 != pbVar2; param_1 = param_1 + 1) {
    uVar1 = FUN_0c4bdaa4((uint)*param_1 ^ param_3 >> 0x18);
    param_3 = param_3 << 8 ^ uVar1;
  }
  return param_3;
}


