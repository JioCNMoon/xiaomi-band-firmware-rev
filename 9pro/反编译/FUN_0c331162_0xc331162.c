// FUN_0c331162 @ 0xc331162  (thumb)

uint FUN_0c331162(byte *param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar2 = param_1;
  do {
    pbVar1 = pbVar2 + 1;
    param_4 = (uint)*(byte *)((param_4 ^ *pbVar2) + 0x2c6f82b8);
    pbVar2 = pbVar1;
  } while (pbVar1 != param_1 + param_2);
  return ~param_4 & 0xff;
}


