// FUN_0c1d2a2c @ 0xc1d2a2c  (thumb)

int FUN_0c1d2a2c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if (param_4 < 0x10000) {
    iVar4 = param_4 + 1;
    if (*(int *)(param_2 + 0x84) < iVar4) {
      iVar4 = FUN_0c1d05bc(param_1,param_2 + 0x80,0x10,param_2 + 0x84);
      if (iVar4 != 0) goto LAB_0c1d2aae;
      param_4 = *(int *)(param_2 + 0x88);
      iVar4 = param_4 + 1;
    }
    iVar1 = *(int *)(param_2 + 0x80);
    iVar2 = iVar1 + param_4 * 0x10;
    *(int *)(param_2 + 0x88) = iVar4;
    *(undefined4 *)(iVar1 + param_4 * 0x10) = 0;
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    if (0xd3 < param_3) {
      piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + param_3 * 4);
      *piVar3 = *piVar3 + 1;
    }
    *(int *)(iVar1 + param_4 * 0x10) = param_3;
    *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0x8000007f | 0x7fffff80;
    iVar4 = *(int *)(param_2 + 0x88) + -1;
  }
  else {
    FUN_0c1cfd50(param_1,0x2cb3b1d0);
LAB_0c1d2aae:
    iVar4 = -1;
  }
  return iVar4;
}


