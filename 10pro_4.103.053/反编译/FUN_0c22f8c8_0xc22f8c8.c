// FUN_0c22f8c8 @ 0xc22f8c8  (thumb)

int FUN_0c22f8c8(int param_1,int *param_2,uint *param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  undefined1 auStack_60 [64];
  
  iVar4 = 0;
  iVar3 = param_4;
  do {
    iVar2 = iVar3;
    iVar3 = *(int *)(*(int *)(iVar2 + 0xcc) + param_6 * 8 + 4);
    if (-1 < iVar3) {
      do {
        iVar7 = *(int *)(iVar2 + 0x74) + iVar3 * 0x10;
        if (param_5 == *(int *)(*(int *)(iVar2 + 0x74) + iVar3 * 0x10)) {
          uVar6 = ((uint)*(byte *)(iVar7 + 0xc) << 0x19) >> 0x1c;
          if ((iVar4 != 0) &&
             (iVar3 = FUN_0c22f7c4(param_1,param_4,iVar2,0,iVar3,param_5,1,1,0), iVar3 < 0)) {
            return -1;
          }
          goto LAB_0c22f916;
        }
        iVar3 = *(int *)(iVar7 + 8);
      } while (-1 < iVar3);
    }
    iVar4 = 1;
    param_6 = *(int *)(iVar2 + 0xc);
    iVar3 = *(int *)(iVar2 + 4);
  } while (*(int *)(iVar2 + 4) != 0);
  if ((*(int *)(iVar2 + 0x20) != 0) && (0 < *(int *)(iVar2 + 0x140))) {
    pbVar5 = *(byte **)(iVar2 + 0x148);
    iVar3 = 0;
    do {
      if (*(int *)(pbVar5 + 4) == param_5) {
        uVar6 = (uint)(*pbVar5 >> 4);
        if ((iVar2 != param_4) &&
           (iVar3 = FUN_0c22f6bc(param_1,param_4,iVar2,0,((uint)*pbVar5 << 0x1e) >> 0x1f,iVar3,
                                 param_5,((uint)*pbVar5 << 0x1d) >> 0x1f,
                                 ((uint)*pbVar5 << 0x1c) >> 0x1f,uVar6), iVar3 < 0)) {
          return -1;
        }
        iVar4 = 1;
LAB_0c22f916:
        *param_2 = iVar4;
        *param_3 = uVar6;
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      pbVar5 = pbVar5 + 8;
    } while (iVar3 != *(int *)(iVar2 + 0x140));
  }
  uVar1 = FUN_0c211018(*(undefined4 *)(param_1 + 0x10),auStack_60,param_5);
  FUN_0c2264f8(param_1,0x2cbe2654,uVar1);
  return -1;
}


