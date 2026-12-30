// FUN_0c0fec68 @ 0xc0fec68  (thumb)

int FUN_0c0fec68(int param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0x3f;
  pbVar2 = (byte *)(param_1 + 8);
  do {
    bVar1 = (byte)param_2;
    uVar3 = uVar3 >> 1;
    param_2 = param_2 >> 6;
    iVar4 = (param_1 + 10) - (int)pbVar2;
    pbVar2 = pbVar2 + -1;
    *pbVar2 = bVar1 & 0x3f | 0x80;
  } while (uVar3 < param_2);
  *(byte *)(param_1 + (8 - iVar4)) = (byte)param_2 | (byte)(~uVar3 << 1);
  return iVar4;
}


