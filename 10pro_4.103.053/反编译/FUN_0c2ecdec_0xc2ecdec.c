// FUN_0c2ecdec @ 0xc2ecdec  (thumb)

int FUN_0c2ecdec(byte *param_1,byte *param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar4 = (byte *)((uint)param_2 & 0xfffffffc);
  if (pbVar4 == (byte *)0x0) {
    if (((uint)param_2 & 3) == 0) {
      return 0;
    }
    iVar1 = 0;
  }
  else {
    pbVar5 = (byte *)0x0;
    iVar1 = 0;
    pbVar2 = param_1;
    do {
      pbVar5 = pbVar5 + 4;
      iVar1 = iVar1 + ((uint)pbVar2[1] << 0x10 | (uint)*pbVar2 << 0x18 | (uint)pbVar2[3] |
                      (uint)pbVar2[2] << 8);
      pbVar2 = pbVar2 + 4;
    } while (pbVar5 < pbVar4);
    if (((uint)param_2 & 3) == 0) {
      return iVar1;
    }
    if (param_2 <= pbVar4) {
      return iVar1;
    }
  }
  uVar3 = 0;
  pbVar4 = param_1 + (int)(pbVar4 + -1);
  do {
    pbVar2 = pbVar4 + 1;
    uVar3 = uVar3 | (uint)*pbVar2 << (((uint)(param_1 + (-1 - (int)pbVar2)) & 3) << 3);
    pbVar5 = pbVar4 + (2 - (int)param_1);
    pbVar4 = pbVar2;
  } while (pbVar5 < param_2);
  return iVar1 + uVar3;
}


