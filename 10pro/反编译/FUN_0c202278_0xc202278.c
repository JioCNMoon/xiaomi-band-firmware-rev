// FUN_0c202278 @ 0xc202278  (thumb)

int FUN_0c202278(int param_1,int param_2,int param_3,int param_4,int param_5,undefined1 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_68 [68];
  
  iVar2 = *(int *)(param_3 + 0x20);
  if (0 < iVar2) {
    iVar5 = 0;
    iVar4 = *(int *)(param_3 + 0x1c);
    do {
      piVar3 = (int *)(iVar4 + 0x10);
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 0x14;
      if (param_5 == *piVar3) {
        if (param_2 != 0) {
          uVar1 = FUN_0c1b4970(*(undefined4 *)(param_1 + 0x10),auStack_68,param_5);
          FUN_0c202220(param_2,0x2cb3bd48,uVar1);
          return 0;
        }
        uVar1 = FUN_0c1b4970(*(undefined4 *)(param_1 + 0x10),auStack_68,param_5);
        FUN_0c1c9e88(param_1,0x2cb3bd48,uVar1);
        return 0;
      }
    } while (iVar5 != iVar2);
  }
  iVar4 = iVar2 + 1;
  if (*(int *)(param_3 + 0x24) < iVar4) {
    iVar2 = FUN_0c1d05bc(param_1,param_3 + 0x1c,0x14,param_3 + 0x24,iVar4);
    if (iVar2 != 0) {
      return 0;
    }
    iVar2 = *(int *)(param_3 + 0x20);
    iVar4 = iVar2 + 1;
  }
  *(int *)(param_3 + 0x20) = iVar4;
  iVar4 = *(int *)(param_3 + 0x1c) + iVar2 * 0x14;
  *(undefined4 *)(*(int *)(param_3 + 0x1c) + iVar2 * 0x14) = 0;
  *(undefined4 *)(iVar4 + 4) = 0;
  *(undefined4 *)(iVar4 + 8) = 0;
  *(undefined4 *)(iVar4 + 0xc) = 0;
  *(undefined4 *)(iVar4 + 0x10) = 0;
  if (0xd3 < param_4) {
    piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_4 * 4);
    *piVar3 = *piVar3 + 1;
  }
  *(int *)(iVar4 + 0xc) = param_4;
  if (0xd3 < param_5) {
    piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_5 * 4);
    *piVar3 = *piVar3 + 1;
  }
  *(int *)(iVar4 + 0x10) = param_5;
  *(undefined1 *)(iVar4 + 8) = param_6;
  return iVar4;
}


