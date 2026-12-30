// FUN_0c1d349c @ 0xc1d349c  (thumb)

int FUN_0c1d349c(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_2 + 0x7c);
  if (iVar1 < 0x10000) {
    iVar3 = iVar1 + 1;
    if (*(int *)(param_2 + 0x78) < iVar3) {
      iVar1 = FUN_0c1d05bc(param_1,param_2 + 0x74,0x10,param_2 + 0x78,iVar3);
      if (iVar1 != 0) goto LAB_0c1d354e;
      iVar1 = *(int *)(param_2 + 0x7c);
      iVar3 = iVar1 + 1;
    }
    *(int *)(param_2 + 0x7c) = iVar3;
    iVar2 = *(int *)(param_2 + 0x74);
    iVar3 = iVar2 + iVar1 * 0x10;
    *(undefined4 *)(iVar2 + iVar1 * 0x10) = 0;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    if (0xd3 < param_3) {
      piVar4 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_3 * 4);
      *piVar4 = *piVar4 + 1;
    }
    *(int *)(iVar2 + iVar1 * 0x10) = param_3;
    *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) & 0x8000007f | 0x7fffff80;
    iVar1 = *(int *)(param_2 + 0x7c) + -1;
    if (-1 < iVar1) {
      iVar3 = *(int *)(param_2 + 0x74) + iVar1 * 0x10;
      *(byte *)(iVar3 + 0xc) = *(byte *)(iVar3 + 0xc) & 0x87 | (byte)((param_4 & 0xf) << 3);
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(param_2 + 0xbc);
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(param_2 + 0xc0);
      *(int *)(*(int *)(param_2 + 0xcc) + *(int *)(param_2 + 0xbc) * 8 + 4) = iVar1;
      *(int *)(param_2 + 0xc0) = iVar1;
    }
  }
  else {
    FUN_0c1cfd50(param_1,0x2cb3b1b4);
LAB_0c1d354e:
    iVar1 = -1;
  }
  return iVar1;
}


