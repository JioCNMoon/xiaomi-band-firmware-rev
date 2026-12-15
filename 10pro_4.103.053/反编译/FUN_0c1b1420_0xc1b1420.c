// FUN_0c1b1420 @ 0xc1b1420  (thumb)

uint FUN_0c1b1420(int param_1,uint param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  
  param_3 = param_3 ^ param_2;
  if (param_4 <= param_2) {
    do {
      pbVar1 = (byte *)(param_1 + -1 + param_2);
      param_2 = param_2 - param_4;
      param_3 = param_3 ^ (param_3 >> 2) + param_3 * 0x20 + (uint)*pbVar1;
    } while (param_4 <= param_2);
  }
  return param_3;
}


