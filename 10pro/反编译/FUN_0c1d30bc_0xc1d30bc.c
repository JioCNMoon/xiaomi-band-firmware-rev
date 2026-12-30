// FUN_0c1d30bc @ 0xc1d30bc  (thumb)

int FUN_0c1d30bc(int param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6,
                int param_7,int param_8,int param_9,char param_10)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  
  if (*(int *)(param_2 + 4) != param_3) {
    param_6 = FUN_0c1d30bc();
    if ((int)param_6 < 0) {
      return -1;
    }
    param_4 = 0;
  }
  iVar2 = *(int *)(param_2 + 0x140);
  if (0 < iVar2) {
    iVar1 = 0;
    pbVar4 = *(byte **)(param_2 + 0x148);
    do {
      if (((*(ushort *)(pbVar4 + 2) == param_6) && (((uint)*pbVar4 << 0x1e) >> 0x1f == param_5)) &&
         ((*pbVar4 & 1) == param_4)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      pbVar4 = pbVar4 + 8;
    } while (iVar1 != iVar2);
    if (0xffff < iVar1) {
      FUN_0c1cfd50(param_1,0x2cb3b2a0);
      return -1;
    }
  }
  iVar1 = iVar2 + 1;
  if (*(int *)(param_2 + 0x144) < iVar1) {
    iVar2 = FUN_0c1d05bc(param_1,param_2 + 0x148,8,param_2 + 0x144,iVar1);
    if (iVar2 != 0) {
      return -1;
    }
    iVar2 = *(int *)(param_2 + 0x140);
    iVar1 = iVar2 + 1;
  }
  *(int *)(param_2 + 0x140) = iVar1;
  iVar1 = *(int *)(param_2 + 0x148);
  *(byte *)(iVar1 + iVar2 * 8) =
       (byte)param_4 | (byte)(param_5 << 1) | (byte)(param_8 << 2) | (byte)(param_9 << 3) |
       param_10 << 4;
  iVar1 = iVar1 + iVar2 * 8;
  *(short *)(iVar1 + 2) = (short)param_6;
  if (0xd3 < param_7) {
    piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_7 * 4);
    *piVar3 = *piVar3 + 1;
  }
  *(int *)(iVar1 + 4) = param_7;
  return *(int *)(param_2 + 0x140) + -1;
}


