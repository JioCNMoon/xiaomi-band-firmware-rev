// FUN_0c713c2c @ 0xc713c2c  (thumb)

uint FUN_0c713c2c(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  if (param_2 != 0) {
    pbVar2 = (byte *)(param_1 + -1);
    pbVar1 = pbVar2 + param_2;
    do {
      pbVar2 = pbVar2 + 1;
      param_3 = *(uint *)((param_3 & 0xff ^ (uint)*pbVar2) * 4 + 0x2cd9ddfc) ^ param_3 >> 8;
    } while (pbVar1 != pbVar2);
    return param_3;
  }
  return param_3;
}


