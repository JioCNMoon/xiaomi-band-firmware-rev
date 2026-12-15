// FUN_0c22f7c4 @ 0xc22f7c4  (thumb)

int FUN_0c22f7c4(int param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6,
                int param_7,int param_8,char param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  uint uVar5;
  
  if (*(int *)(param_2 + 4) == param_3) {
    uVar5 = 1;
  }
  else {
    param_5 = FUN_0c22f7c4();
    if ((int)param_5 < 0) {
      return -1;
    }
    uVar5 = 0;
  }
  iVar2 = *(int *)(param_2 + 0x140);
  if (0 < iVar2) {
    iVar1 = 0;
    pbVar4 = *(byte **)(param_2 + 0x148);
    do {
      if (((*(ushort *)(pbVar4 + 2) == param_5) && (param_4 == ((uint)*pbVar4 << 0x1e) >> 0x1f)) &&
         ((*pbVar4 & 1) == uVar5)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      pbVar4 = pbVar4 + 8;
    } while (iVar1 != iVar2);
    if (0xffff < iVar1) {
      FUN_0c22c384(param_1,0x2cbe2638);
      return -1;
    }
  }
  iVar1 = iVar2 + 1;
  if (*(int *)(param_2 + 0x144) < iVar1) {
    iVar2 = FUN_0c22cbf0(param_1,param_2 + 0x148,8,param_2 + 0x144,iVar1);
    if (iVar2 != 0) {
      return -1;
    }
    iVar2 = *(int *)(param_2 + 0x140);
    iVar1 = iVar2 + 1;
  }
  *(int *)(param_2 + 0x140) = iVar1;
  iVar1 = *(int *)(param_2 + 0x148);
  *(byte *)(iVar1 + iVar2 * 8) =
       (byte)uVar5 | (byte)(param_4 << 1) | (byte)(param_7 << 2) | (byte)(param_8 << 3) |
       param_9 << 4;
  iVar1 = iVar1 + iVar2 * 8;
  *(short *)(iVar1 + 2) = (short)param_5;
  if (0xd3 < param_6) {
    piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_6 * 4);
    *piVar3 = *piVar3 + 1;
  }
  *(int *)(iVar1 + 4) = param_6;
  return *(int *)(param_2 + 0x140) + -1;
}


