// FUN_0c4c9888 @ 0xc4c9888  (thumb)

uint FUN_0c4c9888(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  if (param_2 != 0) {
    pbVar1 = (byte *)(param_1 + -1);
    pbVar2 = pbVar1 + param_2;
    do {
      pbVar1 = pbVar1 + 1;
      param_3 = *(uint *)((param_3 & 0xff ^ (uint)*pbVar1) * 4 + 0x2c7b0d7c) ^ param_3 >> 8;
    } while (pbVar2 != pbVar1);
    return param_3;
  }
  return param_3;
}


