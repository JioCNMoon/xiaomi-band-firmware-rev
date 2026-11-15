// SeApi_Set_DefaulCard_lower_layer @ 0xc064686  (thumb)

uint SeApi_Set_DefaulCard_lower_layer(byte *param_1,int param_2,undefined4 param_3,uint param_4)

{
  byte *pbVar1;
  
  pbVar1 = param_1 + param_2;
  for (; param_1 != pbVar1; param_1 = param_1 + 1) {
    param_4 = (param_4 & 0xff) << 8 ^
              (uint)*(ushort *)(((uint)*param_1 ^ param_4 >> 8) * 2 + 0x2c5e497a);
  }
  return param_4;
}


