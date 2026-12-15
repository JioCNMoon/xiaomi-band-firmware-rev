// FUN_0c9328c0 @ 0xc9328c0  (thumb)

uint FUN_0c9328c0(int param_1,int param_2,uint param_3,byte *param_4)

{
  byte *pbVar1;
  
  do {
    pbVar1 = param_4 + 1;
    param_3 = param_3 ^ *param_4;
    param_4 = pbVar1;
  } while ((int)pbVar1 - param_1 < param_2);
  return param_3 & 0xfff;
}


