// FUN_0c1ad2c4 @ 0xc1ad2c4  (thumb)

int FUN_0c1ad2c4(int param_1,uint param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  
  if (param_2 < 0x80) {
    *(char *)(param_1 + 7) = (char)param_2;
    return 1;
  }
  uVar4 = 0x3f;
  pbVar1 = (byte *)(param_1 + 8);
  do {
    pbVar5 = pbVar1;
    bVar2 = (byte)param_2;
    uVar4 = uVar4 >> 1;
    param_2 = param_2 >> 6;
    pbVar1 = pbVar5 + -1;
    *pbVar1 = bVar2 & 0x3f | 0x80;
  } while (uVar4 < param_2);
  iVar3 = (param_1 + 10) - (int)pbVar5;
  *(byte *)(param_1 + (8 - iVar3)) = (byte)param_2 | (byte)(~uVar4 << 1);
  return iVar3;
}


