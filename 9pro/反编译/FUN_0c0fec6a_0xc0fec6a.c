// FUN_0c0fec6a @ 0xc0fec6a  (thumb)

int FUN_0c0fec6a(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  
  pbVar2 = (byte *)(param_1 + 8);
  do {
    bVar1 = (byte)param_2;
    param_4 = param_4 >> 1;
    param_2 = param_2 >> 6;
    iVar3 = (param_1 + 10) - (int)pbVar2;
    pbVar2 = pbVar2 + -1;
    *pbVar2 = bVar1 & 0x3f | 0x80;
  } while (param_4 < param_2);
  *(byte *)(param_1 + (8 - iVar3)) = (byte)param_2 | (byte)(~param_4 << 1);
  return iVar3;
}


