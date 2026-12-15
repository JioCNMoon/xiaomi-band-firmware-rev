// FUN_0c12088c @ 0xc12088c  (thumb)

void FUN_0c12088c(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 8);
  if (0 < iVar3) {
    iVar1 = 2;
    iVar4 = 0;
    piVar2 = (int *)(param_2 + -4);
    do {
      piVar2 = piVar2 + 1;
      *piVar2 = (int)(((int)*(short *)(*(int *)(param_1 + 0x18) + iVar1) -
                       (int)*(short *)(*(int *)(param_1 + 0x18) + iVar4 * 2) << (param_3 & 0xff)) *
                     param_4 * (*(byte *)(iVar3 * (param_4 + param_3 * 2 + -1) +
                                          *(int *)(param_1 + 0x60) + iVar4) + 0x40)) >> 2;
      iVar3 = *(int *)(param_1 + 8);
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + 2;
    } while (iVar4 < iVar3);
  }
  return;
}


