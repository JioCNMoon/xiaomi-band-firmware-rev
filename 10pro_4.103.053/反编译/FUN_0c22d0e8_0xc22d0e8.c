// FUN_0c22d0e8 @ 0xc22d0e8  (thumb)

int FUN_0c22d0e8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0xf4);
  iVar1 = iVar3 + 1;
  if (*(int *)(param_2 + 0xf8) < iVar1) {
    iVar1 = FUN_0c22cbf0(param_1,param_2 + 0xfc,0x10,param_2 + 0xf8,iVar1);
    if (iVar1 != 0) {
      return 0;
    }
    iVar3 = *(int *)(param_2 + 0xf4);
    iVar1 = iVar3 + 1;
  }
  *(int *)(param_2 + 0xf4) = iVar1;
  iVar1 = *(int *)(param_2 + 0xfc) + iVar3 * 0x10;
  *(undefined4 *)(*(int *)(param_2 + 0xfc) + iVar3 * 0x10) = 0xffffffff;
  *(byte *)(iVar1 + 4) = *(byte *)(iVar1 + 4) & 0xf8;
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(param_2 + 0xbc);
  if (0xd3 < param_3) {
    piVar2 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_3 * 4);
    *piVar2 = *piVar2 + 1;
  }
  *(int *)(iVar1 + 0xc) = param_3;
  return iVar1;
}


