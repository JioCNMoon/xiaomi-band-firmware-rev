//  @ 0xc2fc4b8  (thumb)

int FUN_0c2fc4b8(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar3 = *(int *)(param_1 + 0x14);
  iVar4 = iVar3 + 8;
  iVar1 = func_0x0c069dfc(iVar4);
  if (-1 < iVar1) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + -1;
    func_0x0c069e8c(iVar4);
    if (*(int *)(iVar3 + 4) < 1) {
      func_0x0c069d9c(iVar4);
      for (iVar4 = *(int *)(iVar3 + 0x28); iVar4 != iVar3 + 0x24; iVar4 = *(int *)(iVar4 + 4)) {
        FUN_0c2fc144(*(undefined4 *)(iVar4 + 0x10),iVar4 + 0x10,0);
      }
      piVar2 = *(int **)(iVar3 + 0x48);
      piVar5 = (int *)(*(int **)(iVar3 + 0x48))[1];
      while (piVar2 != (int *)(iVar3 + 0x44)) {
        iVar4 = *piVar2;
        *(int *)piVar2[1] = iVar4;
        *(int *)(iVar4 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
        func_0x0c0707a4();
        piVar2 = piVar5;
        piVar5 = (int *)piVar5[1];
      }
      func_0x0c0707a4(iVar3);
    }
  }
  return iVar1;
}


