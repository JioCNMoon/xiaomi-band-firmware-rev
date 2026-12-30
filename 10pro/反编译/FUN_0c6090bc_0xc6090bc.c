// FUN_0c6090bc @ 0xc6090bc  (thumb)

void FUN_0c6090bc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (param_2 < 0) {
    param_2 = param_2 + 1;
  }
  else {
    iVar1 = (**(int **)(param_1 + 0x14) + (param_2 + 1) * 0x10) - iVar4;
    param_2 = iVar1 >> 4;
    if (0 < iVar1) {
      *(int *)(param_1 + 0xc) = iVar4 + 0x10;
      *(undefined1 *)(iVar4 + 8) = 0;
      while (param_2 = param_2 + -1, param_2 != 0) {
        iVar4 = *(int *)(param_1 + 0xc);
        *(int *)(param_1 + 0xc) = iVar4 + 0x10;
        *(undefined1 *)(iVar4 + 8) = 0;
      }
      iVar1 = 0;
      iVar4 = *(int *)(param_1 + 0xc);
      goto LAB_0c6090fc;
    }
  }
  iVar1 = param_2 * 0x10;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = (int)(short)(*(int **)(param_1 + 0x14))[8];
    iVar3 = iVar2 + 1;
    if (iVar3 < 0 != SCARRY4(iVar2,1)) {
      FUN_0c614648(param_1,iVar4 + iVar1,0,iVar3,param_4);
      *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar1;
      return;
    }
  }
LAB_0c6090fc:
  *(int *)(param_1 + 0xc) = iVar4 + iVar1;
  return;
}


